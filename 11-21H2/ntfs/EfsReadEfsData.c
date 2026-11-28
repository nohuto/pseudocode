/*
 * XREFs of EfsReadEfsData @ 0x1C029C074
 * Callers:
 *     EfsResetStreamTransition @ 0x1C0069DD0 (EfsResetStreamTransition.c)
 *     EfsFileControl @ 0x1C0296690 (EfsFileControl.c)
 *     EfsGetFileAndStreamTransition @ 0x1C0297218 (EfsGetFileAndStreamTransition.c)
 *     EfsOpenFile @ 0x1C0297980 (EfsOpenFile.c)
 *     EfsSetStreamTransition @ 0x1C0298170 (EfsSetStreamTransition.c)
 *     EfsDecryptFile @ 0x1C029AE64 (EfsDecryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C029B624 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x1C029BB8C (EfsModifyEfsState.c)
 *     EfsSetStreamEncryptionStatus @ 0x1C029CC64 (EfsSetStreamEncryptionStatus.c)
 *     SetEfsData @ 0x1C029E4D8 (SetEfsData.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtOfsQueryLength @ 0x1C0130FF4 (NtOfsQueryLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     EfsGetEfsStreamInfo @ 0x1C02970E0 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C0297F70 (EfsSetEfsStreamInfo.c)
 *     EfspGetHeaderType @ 0x1C029D4A0 (EfspGetHeaderType.c)
 *     EfspGetSetPFileInfo @ 0x1C029DB98 (EfspGetSetPFileInfo.c)
 *     EfspTraceLogAssert @ 0x1C029E1E4 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsReadEfsData(__int64 a1, __int64 a2, char a3, PVOID *a4, unsigned int *a5, _DWORD *a6)
{
  int v6; // r14d
  int v8; // esi
  __int64 v9; // rbx
  __int64 Length; // rax
  __int64 v11; // rcx
  unsigned int v12; // r12d
  unsigned int v13; // eax
  __int64 Pool2; // rax
  _OWORD *v15; // r14
  unsigned int v16; // ebx
  PVOID v17; // rcx
  size_t v18; // rdx
  char v20; // [rsp+40h] [rbp-108h] BYREF
  char v21; // [rsp+41h] [rbp-107h]
  int v22; // [rsp+44h] [rbp-104h] BYREF
  __int64 v23; // [rsp+48h] [rbp-100h] BYREF
  int v24; // [rsp+50h] [rbp-F8h]
  PVOID Src; // [rsp+58h] [rbp-F0h] BYREF
  __int128 v26; // [rsp+60h] [rbp-E8h]
  PVOID Bcb[2]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+80h] [rbp-C8h] BYREF
  _OWORD v29[2]; // [rsp+88h] [rbp-C0h] BYREF
  PVOID P[2]; // [rsp+A8h] [rbp-A0h]
  __int64 v31; // [rsp+B8h] [rbp-90h]
  LARGE_INTEGER FileOffset; // [rsp+C0h] [rbp-88h] BYREF
  _OWORD *v33; // [rsp+C8h] [rbp-80h]
  _DWORD *v34; // [rsp+D0h] [rbp-78h]
  __int64 v35; // [rsp+D8h] [rbp-70h]
  PVOID *v36; // [rsp+E0h] [rbp-68h]
  __int64 v37[2]; // [rsp+E8h] [rbp-60h] BYREF
  __int128 v38; // [rsp+F8h] [rbp-50h]

  v21 = a3;
  v8 = a2;
  v35 = a2;
  v36 = a4;
  v34 = a6;
  v28 = 0LL;
  Src = 0LL;
  v26 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v22 = 0;
  v20 = 0;
  LOBYTE(v6) = 0;
  v24 = v6;
  *(_OWORD *)v37 = 0LL;
  v38 = 0LL;
  v23 = 0LL;
  memset(v29, 0, sizeof(v29));
  *(_OWORD *)P = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( (int)NtOfsCreateAttributeEx(a2, a1, &DestinationString, 0x100u, 2, 1, (__int16 **)&v28) < 0 )
  {
    *a6 = 512;
    goto LABEL_41;
  }
  v31 = 0LL;
  v9 = v28;
  Length = NtOfsQueryLength(v28);
  v12 = Length;
  v31 = Length;
  if ( Length < 0 )
  {
    EfspTraceLogAssert(v11, 6LL, 292LL, 3221225473LL);
LABEL_6:
    NtfsDecrementCloseCounts(v8, v9, 0LL, 1, 0, 1, 0LL);
    *a6 = 4096;
LABEL_41:
    v16 = 0;
    goto LABEL_42;
  }
  if ( (unsigned __int64)Length <= 0x20 || Length > 0x40000 )
    goto LABEL_6;
  *a5 = Length;
  Bcb[1] = 0LL;
  FileOffset.QuadPart = 0LL;
  CcMapData(*(PFILE_OBJECT *)(v9 + 272), &FileOffset, Length, 1u, &Bcb[1], &Src);
  Bcb[0] = Src;
  if ( (int)EfspGetHeaderType(Src, v12, &v22, &v20) < 0 )
  {
LABEL_10:
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
      Bcb[1] = 0LL;
    }
    goto LABEL_6;
  }
  if ( !v20 )
  {
    LOBYTE(v6) = (unsigned int)(v22 - 2) <= 1;
    v24 = (unsigned __int8)v6;
  }
  if ( !a4 )
    goto LABEL_37;
  v13 = *a5;
  if ( (_BYTE)v6 )
  {
    v13 += 32;
    *a5 = v13;
  }
  Pool2 = ExAllocatePool2(256LL, v13, 1836279365LL);
  v15 = (_OWORD *)Pool2;
  *a4 = (PVOID)Pool2;
  if ( Pool2 )
  {
    v33 = (_OWORD *)Pool2;
    if ( (_BYTE)v24 )
    {
      if ( (int)EfspGetSetPFileInfo(Src, v12, (__int64)v37, 32) < 0 )
        goto LABEL_10;
      LODWORD(v37[0]) = *a5;
      *v15 = *(_OWORD *)v37;
      v15[1] = v38;
      v15 += 2;
      v33 = v15;
    }
    memmove(v15, Src, v12);
    v17 = *a4;
    v18 = *a5;
    if ( *(_DWORD *)*a4 > (unsigned int)v18 )
    {
      EfspTraceLogAssert(v17, 6LL, 464LL, 3221227787LL);
      goto LABEL_10;
    }
    if ( (unsigned int)(v22 - 1) <= 1 && v21 )
    {
      if ( (int)EfsGetEfsStreamInfo(v17, v18, 11, &v23, 8) < 0 )
        goto LABEL_29;
      if ( (_DWORD)v23 == 1 && (v23 & 0x300000000LL) != 0 )
      {
        LODWORD(v23) = 0;
        BYTE4(v23) = 0;
        if ( (int)EfsSetEfsStreamInfo(*a4, *a5, 11, (__int64)&v23, 8) < 0
          || (memset((char *)v29 + 8, 0, 20),
              LODWORD(v29[0]) |= 1u,
              (int)EfsSetEfsStreamInfo(*a4, *a5, 10, (__int64)v29, 48) < 0) )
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
        *a4 = P[0];
        P[0] = 0LL;
        *a5 = (unsigned int)P[1];
      }
    }
LABEL_37:
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
      Bcb[1] = 0LL;
    }
    NtfsDecrementCloseCounts(v8, v9, 0LL, 1, 0, 1, 0LL);
    *a6 = 0x10000;
    goto LABEL_41;
  }
  if ( Bcb[1] )
  {
    CcUnpinData(Bcb[1]);
    Bcb[1] = 0LL;
  }
  NtfsDecrementCloseCounts(v8, v9, 0LL, 1, 0, 1, 0LL);
  *a6 = 2048;
  v16 = -1073741670;
LABEL_42:
  if ( P[0] )
    ExFreePoolWithTag(P[0], 0);
  return v16;
}
