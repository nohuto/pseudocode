/*
 * XREFs of EfsSetStreamTransition @ 0x1C0298170
 * Callers:
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C029B624 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     EfspIsStreamNameInStreamTransitionMetadata @ 0x1C006C1E8 (EfspIsStreamNameInStreamTransitionMetadata.c)
 *     NtOfsSetLength @ 0x1C0132678 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C013F120 (NtOfsPutData.c)
 *     NtOfsFlushAttribute @ 0x1C018D3EC (NtOfsFlushAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     NtOfsMarkFileModified @ 0x1C02934C8 (NtOfsMarkFileModified.c)
 *     EfsGetEfsStreamInfo @ 0x1C02970E0 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C0297F70 (EfsSetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C029C074 (EfsReadEfsData.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C029D1F0 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetEfsStreamForWrite @ 0x1C029D338 (EfspGetEfsStreamForWrite.c)
 *     EfspTraceLogAssert @ 0x1C029E1E4 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsSetStreamTransition(_QWORD *a1, __int64 a2, PCUNICODE_STRING String2, char a4, __int64 a5)
{
  __int64 v9; // rcx
  int EfsData; // ebx
  __int64 v11; // r9
  __int64 v12; // r8
  PVOID v13; // rdi
  __int64 v14; // rbx
  char v15; // di
  __int64 v16; // rdx
  PVOID v17; // rcx
  int v18; // ecx
  unsigned int v19; // edi
  unsigned int v20; // r9d
  _WORD *v21; // rdi
  __int64 v22; // r8
  int v23; // eax
  size_t Size; // [rsp+54h] [rbp-94h] BYREF
  PVOID P; // [rsp+60h] [rbp-88h]
  __int64 v27; // [rsp+68h] [rbp-80h] BYREF
  int v28; // [rsp+70h] [rbp-78h] BYREF
  int v29; // [rsp+74h] [rbp-74h] BYREF
  PVOID v30; // [rsp+78h] [rbp-70h] BYREF
  __int64 v31; // [rsp+80h] [rbp-68h] BYREF
  __int64 *v32; // [rsp+88h] [rbp-60h] BYREF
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
  EfsData = EfsReadEfsData(a2, (int)a1, (__int64)&Size, (__int64)&v28);
  if ( EfsData < 0 )
    goto LABEL_38;
  if ( v28 != 0x10000 )
  {
    EfsData = -1073739509;
    v11 = 3221227787LL;
    v12 = 4266LL;
LABEL_37:
    EfspTraceLogAssert(v9, 5LL, v12, v11);
    goto LABEL_38;
  }
  v13 = P;
  EfsData = EfsGetEfsStreamInfo(P, (unsigned int)Size, 11, &v31, 8);
  if ( EfsData < 0 )
    goto LABEL_38;
  if ( (_DWORD)v31 != 1 || (v31 & 0x300000000LL) == 0 )
  {
    v12 = 4294LL;
    goto LABEL_36;
  }
  EfsData = EfsGetEfsStreamInfo(v13, (unsigned int)Size, 10, &v34, 48);
  if ( EfsData < 0 )
    goto LABEL_38;
  v14 = *((_QWORD *)&v34 + 1);
  v15 = *(_BYTE *)(*((_QWORD *)&v34 + 1) + 12LL) & 1;
  if ( v15 )
  {
    if ( !EfspIsStreamNameInStreamTransitionMetadata(String2, *((__int64 *)&v34 + 1)) )
    {
      v12 = 4327LL;
LABEL_36:
      v11 = 3221225488LL;
      EfsData = -1073741808;
      goto LABEL_37;
    }
  }
  else if ( a4 )
  {
    v12 = 4340LL;
    goto LABEL_36;
  }
  if ( !v15 || a4 )
  {
    v18 = 0;
    if ( !a4 )
      v18 = (int)String2;
    EfsData = EfspCreateStreamTransitionMetadata(
                v18,
                *(_DWORD *)(v35 + 12),
                (unsigned int)&v30,
                (unsigned int)&v33,
                (__int64)&v29);
    if ( EfsData < 0 )
      goto LABEL_38;
    if ( !v15 )
      *((_DWORD *)v30 + 3) |= 1u;
    *((_QWORD *)&v34 + 1) = v30;
    *(_QWORD *)&v35 = v33;
    DWORD2(v35) = v29;
    LODWORD(v34) = v34 | 1;
    EfsData = EfsSetEfsStreamInfo(P, (unsigned int)Size, 10, (__int64)&v34, 48);
    if ( EfsData < 0 )
      goto LABEL_38;
    v16 = DWORD2(v36);
    v17 = (PVOID)v36;
  }
  else
  {
    *(_QWORD *)(v14 + 16) = a5;
    v16 = (unsigned int)Size;
    v17 = P;
  }
  EfsData = EfspGetEfsStreamForWrite(v17, v16, &v32, (char *)&Size + 4);
  if ( EfsData >= 0 )
  {
    EfsData = NtOfsCreateAttributeEx((__int64)a1, a2, &DestinationString, 0x100u, 2, 1, (__int16 **)&v27);
    if ( EfsData >= 0 )
    {
      v19 = HIDWORD(Size);
      if ( HIDWORD(Size) != (_DWORD)Size )
        NtOfsSetLength((__int64)a1, v27, HIDWORD(Size));
      v20 = v19;
      v21 = (_WORD *)v27;
      NtOfsPutData((__int64)a1, v27, 0LL, v20, v32);
      if ( !v21 || (unsigned __int8)XboxCryptoSupported() )
      {
        v23 = 1;
      }
      else
      {
        if ( (unsigned __int16)(*v21 - 1795) > 2u )
          goto LABEL_33;
        v23 = 0;
      }
      if ( !v23 )
      {
LABEL_34:
        NtOfsMarkFileModified((__int64)a1, a2, v22, 0x40000);
        goto LABEL_38;
      }
LABEL_33:
      NtOfsFlushAttribute(a1, v27, 0);
      goto LABEL_34;
    }
  }
LABEL_38:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( (_QWORD)v36 )
    ExFreePoolWithTag((PVOID)v36, 0);
  if ( v30 )
    ExFreePoolWithTag(v30, 0);
  if ( v27 )
    NtfsDecrementCloseCounts((int)a1, v27, 0LL, 1, 0, 1, 0LL);
  return (unsigned int)EfsData;
}
