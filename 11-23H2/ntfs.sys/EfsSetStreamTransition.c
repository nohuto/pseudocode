/*
 * XREFs of EfsSetStreamTransition
 * Callers:
 *     EfsEncryptOrDecryptStreamWithKeyblob
 * Callees:
 *     EfsGetEfsStreamInfo
 *     EfspCreateStreamTransitionMetadata
 *     EfspGetEfsStreamForWrite
 *     EfspIsStreamNameInStreamTransitionMetadata
 *     EfspTraceLogAssert
 *     EfsReadEfsData
 *     EfsSetEfsStreamInfo
 *     NtfsDecrementCloseCounts
 *     NtOfsCreateAttributeEx
 *     NtOfsFlushAttribute
 *     NtOfsMarkFileModified
 *     NtOfsPutData
 *     NtOfsSetLength
 */

__int64 __fastcall EfsSetStreamTransition(_LIST_ENTRY *a1, __int64 a2, const UNICODE_STRING *a3, char a4, __int64 a5)
{
  __int64 v9; // rcx
  int EfsStreamInfo; // ebx
  int v11; // r9d
  int v12; // r8d
  unsigned __int16 *v13; // rdi
  __int64 v14; // rbx
  char v15; // di
  unsigned int v16; // edx
  _DWORD *v17; // rcx
  UNICODE_STRING *v18; // rcx
  unsigned int v19; // edi
  unsigned int v20; // r9d
  __int16 *v21; // rdi
  __int64 v22; // r8
  _BOOL8 v23; // rcx
  size_t Size; // [rsp+54h] [rbp-94h] BYREF
  PVOID P; // [rsp+60h] [rbp-88h] BYREF
  __int16 *v27; // [rsp+68h] [rbp-80h] BYREF
  int v28; // [rsp+70h] [rbp-78h] BYREF
  unsigned int v29; // [rsp+74h] [rbp-74h] BYREF
  PVOID v30; // [rsp+78h] [rbp-70h] BYREF
  __int64 v31; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int64 *v32; // [rsp+88h] [rbp-60h] BYREF
  __int64 v33; // [rsp+90h] [rbp-58h] BYREF
  __int128 v34; // [rsp+98h] [rbp-50h] BYREF
  __int128 v35; // [rsp+A8h] [rbp-40h]
  __int128 v36; // [rsp+B8h] [rbp-30h]

  P = 0LL;
  Size = 0LL;
  v28 = 0;
  v31 = 0LL;
  v27 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v30 = 0LL;
  v33 = 0LL;
  v29 = 0;
  EfsStreamInfo = EfsReadEfsData(a2, (__int64)a1, 0, (unsigned __int16 **)&P, &Size, &v28);
  if ( EfsStreamInfo < 0 )
  {
    goto LABEL_37;
  }
  if ( v28 != 0x10000 )
  {
    EfsStreamInfo = -1073739509;
    v11 = -1073739509;
    v12 = 4304;
LABEL_36:
    EfspTraceLogAssert(v9, 5, v12, v11);
    goto LABEL_37;
  }
  v13 = (unsigned __int16 *)P;
  EfsStreamInfo = EfsGetEfsStreamInfo((unsigned __int16 *)P, (unsigned int)Size, 11, &v31, 8);
  if ( EfsStreamInfo < 0 )
  {
    goto LABEL_37;
  }
  if ( (_DWORD)v31 != 1 || (v31 & 0x300000000LL) == 0 )
  {
    v12 = 4332;
    goto LABEL_35;
  }
  EfsStreamInfo = EfsGetEfsStreamInfo(v13, (unsigned int)Size, 10, &v34, 48);
  if ( EfsStreamInfo < 0 )
  {
    goto LABEL_37;
  }
  v14 = *((_QWORD *)&v34 + 1);
  v15 = *(_BYTE *)(*((_QWORD *)&v34 + 1) + 12LL) & 1;
  if ( v15 )
  {
    if ( !EfspIsStreamNameInStreamTransitionMetadata(a3, *((__int64 *)&v34 + 1)) )
    {
      v12 = 4365;
LABEL_35:
      v11 = -1073741808;
      EfsStreamInfo = -1073741808;
      goto LABEL_36;
    }
  }
  else if ( a4 )
  {
    v12 = 4378;
    goto LABEL_35;
  }
  if ( v15 && !a4 )
  {
    *(_QWORD *)(v14 + 16) = a5;
    v16 = Size;
    v17 = P;
LABEL_23:
    EfsStreamInfo = EfspGetEfsStreamForWrite(v17, v16, &v32, (unsigned int *)&Size + 1);
    if ( EfsStreamInfo >= 0 )
    {
      EfsStreamInfo = NtOfsCreateAttributeEx((__int64)a1, a2, &DestinationString, 0x100u, 2, 1, &v27);
      if ( EfsStreamInfo >= 0 )
      {
        v19 = HIDWORD(Size);
        if ( HIDWORD(Size) != (_DWORD)Size )
        {
          NtOfsSetLength(a1, (__int64)v27, HIDWORD(Size));
        }
        v20 = v19;
        v21 = v27;
        NtOfsPutData((__int64)a1, (__int64)v27, 0LL, v20, v32);
        if ( !v21 || (unsigned __int8)XboxCryptoSupported() )
        {
          LODWORD(v23) = 1;
        }
        else
        {
          v23 = (unsigned __int16)(*v21 - 1795) > 2u;
        }
        if ( v23 )
        {
          NtOfsFlushAttribute(a1, (__int64)v27, 0);
        }
        NtOfsMarkFileModified((__int64)a1, a2, v22, 0x40000);
      }
    }
    goto LABEL_37;
  }
  v18 = 0LL;
  if ( !a4 )
  {
    v18 = (UNICODE_STRING *)a3;
  }
  EfsStreamInfo = EfspCreateStreamTransitionMetadata(v18, *(_DWORD *)(v35 + 12), &v30, &v33, &v29);
  if ( EfsStreamInfo >= 0 )
  {
    if ( !v15 )
    {
      *((_DWORD *)v30 + 3) |= 1u;
    }
    *((_QWORD *)&v34 + 1) = v30;
    *(_QWORD *)&v35 = v33;
    DWORD2(v35) = v29;
    LODWORD(v34) = v34 | 1;
    EfsStreamInfo = EfsSetEfsStreamInfo((unsigned __int16 *)P, (unsigned int)Size, 10, (__int64)&v34, 48);
    if ( EfsStreamInfo >= 0 )
    {
      v16 = DWORD2(v36);
      v17 = (_DWORD *)v36;
      goto LABEL_23;
    }
  }
LABEL_37:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( (_QWORD)v36 )
  {
    ExFreePoolWithTag((PVOID)v36, 0);
  }
  if ( v30 )
  {
    ExFreePoolWithTag(v30, 0);
  }
  if ( v27 )
  {
    NtfsDecrementCloseCounts((__int64)a1, (__int64)v27, 0LL, 1, 0, 1, 0LL);
  }
  return (unsigned int)EfsStreamInfo;
}
