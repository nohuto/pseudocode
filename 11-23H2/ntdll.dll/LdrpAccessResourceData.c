/*
 * XREFs of LdrpAccessResourceData
 * Callers:
 *     LdrAccessResource
 *     RtlFindMessage
 *     RtlLoadString
 * Callees:
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpGetImageSize
 *     LdrpTraceLoadMUIDll
 *     RtlGetCurrentServiceSessionId
 *     RtlpImageDirectoryEntryToDataEx
 */

__int64 __fastcall LdrpAccessResourceData(__int64 BaseOfImage, ULONG *a2, unsigned __int64 *a3, _DWORD *a4)
{
  _BYTE *v8; // r14
  _DWORD *SharedData; // rcx
  _BYTE *v10; // rcx
  unsigned __int8 *v11; // rdi
  unsigned int ImageSize; // ebp
  _DWORD *v13; // rcx
  unsigned __int64 v15; // r15
  NTSTATUS v16; // eax
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  unsigned __int8 *v19; // rcx
  char *AlternateResourceModuleHandle; // rax
  __int64 v21; // [rsp+30h] [rbp-48h] BYREF
  __int64 v22; // [rsp+38h] [rbp-40h] BYREF
  __int64 v23; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v24; // [rsp+80h] [rbp+8h] BYREF

  v23 = 0LL;
  v21 = 0LL;
  v8 = (_BYTE *)(&SharedUserData + 901);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v10 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 901);
  }
  v11 = (_BYTE *)(&SharedUserData + 900);
  if ( (*v10 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v19 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v19 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll(L",.", *v19);
  }
  if ( !BaseOfImage || !a2 )
  {
    return 3221225485LL;
  }
  if ( NtCurrentTeb()->ResourceRetValue
    && *(_QWORD *)NtCurrentTeb()->ResourceRetValue == BaseOfImage
    && *((ULONG **)NtCurrentTeb()->ResourceRetValue + 1) == a2 )
  {
    BaseOfImage = *((_QWORD *)NtCurrentTeb()->ResourceRetValue + 2);
LABEL_10:
    ImageSize = LdrpAccessResourceDataNoMultipleLanguage(BaseOfImage, a2, a3, a4);
    goto LABEL_11;
  }
  v15 = BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL;
  v16 = RtlpImageDirectoryEntryToDataEx(BaseOfImage, 1, 2u, &v24, &v22);
  v18 = v22;
  if ( v16 < 0 )
  {
    v18 = 0LL;
  }
  if ( v18 )
  {
    if ( (unsigned __int64)a2 < v18 )
    {
      goto LABEL_30;
    }
    ImageSize = LdrpGetImageSize(BaseOfImage, &v21);
    if ( ImageSize != -1073741701 )
    {
      if ( !v21 || (unsigned __int64)a2 >= v15 && (unsigned __int64)a2 < v15 + v21 )
      {
        goto LABEL_10;
      }
LABEL_30:
      AlternateResourceModuleHandle = (char *)LdrpGetAlternateResourceModuleHandleEx(
                                                BaseOfImage,
                                                v17,
                                                (unsigned __int64)a2,
                                                &v23);
      if ( (unsigned __int64)(AlternateResourceModuleHandle - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        BaseOfImage = (__int64)AlternateResourceModuleHandle;
      }
      goto LABEL_10;
    }
  }
  else
  {
    ImageSize = -1073741687;
  }
LABEL_11:
  v13 = NtCurrentPeb()->SharedData;
  if ( v13 && *v13 )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  if ( (*v8 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v11 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    LdrpTraceLoadMUIDll(L"*,", *v11);
  }
  return ImageSize;
}
