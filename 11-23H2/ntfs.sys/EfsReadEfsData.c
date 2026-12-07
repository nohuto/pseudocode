/*
 * XREFs of EfsReadEfsData
 * Callers:
 *     EfsDecryptFile
 *     EfsEncryptOrDecryptStreamWithKeyblob
 *     EfsFileControl
 *     EfsGetFileAndStreamTransition
 *     EfsModifyEfsState
 *     EfsOpenFile
 *     EfsResetStreamTransition
 *     EfsSetStreamEncryptionStatus
 *     EfsSetStreamTransition
 *     SetEfsData
 * Callees:
 *     __security_check_cookie
 *     EfsGetEfsStreamInfo
 *     EfspGetHeaderType
 *     EfspGetSetPFileInfo
 *     EfspTraceLogAssert
 *     EfsSetEfsStreamInfo
 *     memmove
 *     NtfsDecrementCloseCounts
 *     NtOfsCreateAttributeEx
 *     NtOfsQueryLength
 */

__int64 __fastcall EfsReadEfsData(__int64 a1, __int64 a2, char a3, unsigned __int16 **a4, _DWORD *a5, _DWORD *a6)
{
  int v6; // r15d
  __int16 *v9; // rbx
  __int64 Length; // rax
  __int64 v11; // rcx
  unsigned int v12; // r12d
  _OWORD *Pool2; // rax
  _OWORD *v14; // r15
  unsigned int v15; // ebx
  unsigned __int16 *v16; // rcx
  size_t v17; // rdx
  char v19; // [rsp+40h] [rbp-108h] BYREF
  char v20; // [rsp+41h] [rbp-107h]
  int v21; // [rsp+44h] [rbp-104h] BYREF
  __int64 v22; // [rsp+48h] [rbp-100h] BYREF
  int v23; // [rsp+50h] [rbp-F8h]
  PVOID Src; // [rsp+58h] [rbp-F0h] BYREF
  __int128 v25; // [rsp+60h] [rbp-E8h]
  PVOID Bcb[2]; // [rsp+70h] [rbp-D8h] BYREF
  __int16 *v27; // [rsp+80h] [rbp-C8h] BYREF
  _OWORD v28[2]; // [rsp+88h] [rbp-C0h] BYREF
  PVOID P[2]; // [rsp+A8h] [rbp-A0h]
  __int64 v30; // [rsp+B8h] [rbp-90h]
  LARGE_INTEGER FileOffset; // [rsp+C0h] [rbp-88h] BYREF
  _OWORD *v32; // [rsp+C8h] [rbp-80h]
  _DWORD *v33; // [rsp+D0h] [rbp-78h]
  __int64 v34; // [rsp+D8h] [rbp-70h]
  unsigned __int16 **v35; // [rsp+E0h] [rbp-68h]
  __int64 v36[2]; // [rsp+E8h] [rbp-60h] BYREF
  __int128 v37; // [rsp+F8h] [rbp-50h]

  v20 = a3;
  v34 = a2;
  v35 = a4;
  v33 = a6;
  v27 = 0LL;
  Src = 0LL;
  v25 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v21 = 0;
  v19 = 0;
  LOBYTE(v6) = 0;
  v23 = v6;
  *(_OWORD *)v36 = 0LL;
  v37 = 0LL;
  v22 = 0LL;
  memset(v28, 0, sizeof(v28));
  *(_OWORD *)P = 0LL;
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( (int)NtOfsCreateAttributeEx(a2, a1, &DestinationString, 0x100u, 2, 1, &v27) < 0 )
  {
    *a6 = 512;
    goto LABEL_41;
  }
  v30 = 0LL;
  v9 = v27;
  Length = NtOfsQueryLength((__int64)v27);
  v12 = Length;
  v30 = Length;
  if ( Length < 0 )
  {
    EfspTraceLogAssert(v11, 6, 292, -1073741823);
LABEL_6:
    NtfsDecrementCloseCounts(a2, (__int64)v9, 0LL, 1, 0, 1, 0LL);
    *a6 = 4096;
LABEL_41:
    v15 = 0;
    goto LABEL_42;
  }
  if ( (unsigned __int64)Length <= 0x20 || Length > 0x40000 )
  {
    goto LABEL_6;
  }
  *a5 = Length;
  Bcb[1] = 0LL;
  FileOffset.QuadPart = 0LL;
  CcMapData(*((PFILE_OBJECT *)v9 + 34), &FileOffset, Length, 1u, &Bcb[1], &Src);
  Bcb[0] = Src;
  if ( (int)EfspGetHeaderType(Src, v12, &v21, &v19) < 0 )
  {
LABEL_10:
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
      Bcb[1] = 0LL;
    }
    goto LABEL_6;
  }
  if ( !v19 )
  {
    LOBYTE(v6) = (unsigned int)(v21 - 2) <= 1;
    v23 = (unsigned __int8)v6;
  }
  if ( !a4 )
  {
    goto LABEL_37;
  }
  if ( (_BYTE)v6 )
  {
    *a5 += 32;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)*a5, 'msfE');
  v14 = Pool2;
  *a4 = (unsigned __int16 *)Pool2;
  if ( Pool2 )
  {
    v32 = Pool2;
    if ( (_BYTE)v23 )
    {
      if ( (int)EfspGetSetPFileInfo((char *)Src, v12, 6, 1, v36, 32) < 0 )
      {
        goto LABEL_10;
      }
      LODWORD(v36[0]) = *a5;
      *v14 = *(_OWORD *)v36;
      v14[1] = v37;
      v14 += 2;
      v32 = v14;
    }
    memmove(v14, Src, v12);
    v16 = *a4;
    v17 = (unsigned int)*a5;
    if ( *(_DWORD *)*a4 > (unsigned int)v17 )
    {
      EfspTraceLogAssert((__int64)v16, 6, 464, -1073739509);
      goto LABEL_10;
    }
    if ( (unsigned int)(v21 - 1) <= 1 && v20 )
    {
      if ( (int)EfsGetEfsStreamInfo(v16, v17, 11, &v22, 8) < 0 )
      {
        goto LABEL_29;
      }
      if ( (_DWORD)v22 == 1 && (v22 & 0x300000000LL) != 0 )
      {
        LODWORD(v22) = 0;
        BYTE4(v22) = 0;
        if ( (int)EfsSetEfsStreamInfo(*a4, (unsigned int)*a5, 11, (__int64)&v22, 8) < 0
          || (memset((char *)v28 + 8, 0, 20),
              LODWORD(v28[0]) |= 1u,
              (int)EfsSetEfsStreamInfo(*a4, (unsigned int)*a5, 10, (__int64)v28, 48) < 0) )
        {
LABEL_29:
          if ( Bcb[1] )
          {
            CcUnpinData(Bcb[1]);
            Bcb[1] = 0LL;
          }
          goto LABEL_6;
        }
        ExFreePoolWithTag(*a4, 0);
        *a4 = (unsigned __int16 *)P[0];
        P[0] = 0LL;
        *a5 = P[1];
      }
    }
LABEL_37:
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
      Bcb[1] = 0LL;
    }
    NtfsDecrementCloseCounts(a2, (__int64)v9, 0LL, 1, 0, 1, 0LL);
    *a6 = 0x10000;
    goto LABEL_41;
  }
  if ( Bcb[1] )
  {
    CcUnpinData(Bcb[1]);
    Bcb[1] = 0LL;
  }
  NtfsDecrementCloseCounts(a2, (__int64)v9, 0LL, 1, 0, 1, 0LL);
  *a6 = 2048;
  v15 = -1073741670;
LABEL_42:
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 0);
  }
  return v15;
}
