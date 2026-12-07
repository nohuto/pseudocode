/*
 * XREFs of ?CaptureBroadcastString@@YAHPEAU_LARGE_UNICODE_STRING@@PEAU_LARGE_STRING@@@Z
 * Callers:
 *     xxxBroadcastMessageEx
 *     xxxSendNotifyMessage
 * Callees:
 *     Feature_1679011131__private_IsEnabledDeviceUsage
 *     memmove
 *     UIntAdd
 *     UIntMult
 */

__int64 __fastcall CaptureBroadcastString(struct _LARGE_UNICODE_STRING *a1, struct _LARGE_STRING *a2)
{
  BOOL v4; // r8d
  int v5; // eax
  UINT v6; // ecx
  HRESULT v7; // eax
  unsigned int v8; // eax
  bool v9; // sf
  void *v10; // rax
  void **v11; // rdi
  UINT v12; // edx
  size_t BytesInMultiByteString; // rcx
  NTSTATUS v14; // edx
  UINT BytesInUnicodeString; // [rsp+70h] [rbp+18h] BYREF
  char *puResult; // [rsp+78h] [rbp+20h] BYREF

  BytesInUnicodeString = 0;
  v4 = Feature_1679011131__private_IsEnabledDeviceUsage() != 0;
  v5 = *((_DWORD *)a2 + 1);
  v6 = *(_DWORD *)a2;
  if ( v4 )
  {
    if ( v5 >= 0 )
    {
      v7 = UIntAdd(v6, 2u, &BytesInUnicodeString);
    }
    else
    {
      LODWORD(puResult) = 0;
      if ( UIntAdd(v6, 1u, (UINT *)&puResult) )
      {
        return 0LL;
      }
      v7 = UIntMult((UINT)puResult, 2u, &BytesInUnicodeString);
    }
    if ( !v7 )
    {
      v8 = BytesInUnicodeString;
      goto LABEL_11;
    }
    return 0LL;
  }
  v9 = v5 < 0;
  v8 = 2 * v6 + 2;
  if ( !v9 )
  {
    v8 = v6 + 2;
  }
  BytesInUnicodeString = v8;
LABEL_11:
  if ( !v8 )
  {
    return 0LL;
  }
  v10 = (void *)Win32AllocPoolWithQuotaZInit(v8, 1936946005LL);
  v11 = (void **)((char *)a1 + 8);
  puResult = (char *)a1 + 8;
  *((_QWORD *)a1 + 1) = v10;
  if ( !v10 )
  {
    return 0LL;
  }
  v12 = BytesInUnicodeString;
  *((_DWORD *)a1 + 1) = BytesInUnicodeString & 0x7FFFFFFF;
  BytesInMultiByteString = *(unsigned int *)a2;
  if ( *((int *)a2 + 1) >= 0 )
  {
    *(_DWORD *)a1 = BytesInMultiByteString;
    memmove(v10, *((const void **)a2 + 1), BytesInMultiByteString);
    v14 = 0;
  }
  else
  {
    v14 = RtlMultiByteToUnicodeN(
            (PWCH)v10,
            v12,
            &BytesInUnicodeString,
            *((const CHAR **)a2 + 1),
            BytesInMultiByteString);
    *(_DWORD *)a1 = BytesInUnicodeString;
  }
  *((_WORD *)*v11 + ((unsigned __int64)*(unsigned int *)a1 >> 1)) = 0;
  if ( v14 < 0 )
  {
    Win32FreePool(*v11);
    return 0LL;
  }
  return 1LL;
}
