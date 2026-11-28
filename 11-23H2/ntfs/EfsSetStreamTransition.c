/*
 * XREFs of EfsSetStreamTransition @ 0x1C02A57B0
 * Callers:
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C02A8DEC (EfsEncryptOrDecryptStreamWithKeyblob.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     EfspIsStreamNameInStreamTransitionMetadata @ 0x1C006F270 (EfspIsStreamNameInStreamTransitionMetadata.c)
 *     NtOfsPutData @ 0x1C0115808 (NtOfsPutData.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C0119B90 (NtOfsFlushAttribute.c)
 *     NtOfsSetLength @ 0x1C0119F9C (NtOfsSetLength.c)
 *     NtOfsMarkFileModified @ 0x1C01E03C8 (NtOfsMarkFileModified.c)
 *     EfsGetEfsStreamInfo @ 0x1C02A4660 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C02A55B0 (EfsSetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C02A9754 (EfsReadEfsData.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C02AA760 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetEfsStreamForWrite @ 0x1C02AA8AC (EfspGetEfsStreamForWrite.c)
 *     EfspTraceLogAssert @ 0x1C02AB758 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsSetStreamTransition(__int64 a1, __int64 a2, const UNICODE_STRING *a3, char a4, __int64 a5)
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
  signed __int64 v20; // r9
  _WORD *v21; // rdi
  __int64 v22; // r8
  size_t Size; // [rsp+54h] [rbp-94h] BYREF
  PVOID P; // [rsp+60h] [rbp-88h] BYREF
  _WORD *v27; // [rsp+68h] [rbp-80h] BYREF
  int v28; // [rsp+70h] [rbp-78h] BYREF
  int v29; // [rsp+74h] [rbp-74h] BYREF
  PVOID v30; // [rsp+78h] [rbp-70h] BYREF
  __int64 v31; // [rsp+80h] [rbp-68h] BYREF
  __int64 v32; // [rsp+88h] [rbp-60h] BYREF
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
  EfsData = EfsReadEfsData(a2, a1, 0, (unsigned int)&P, (__int64)&Size, (__int64)&v28);
  if ( EfsData < 0 )
    goto LABEL_37;
  if ( v28 != 0x10000 )
  {
    EfsData = -1073739509;
    v11 = 3221227787LL;
    v12 = 4304LL;
LABEL_36:
    EfspTraceLogAssert(v9, 5LL, v12, v11);
    goto LABEL_37;
  }
  v13 = P;
  EfsData = EfsGetEfsStreamInfo(P, (unsigned int)Size, 11, &v31, 8);
  if ( EfsData < 0 )
    goto LABEL_37;
  if ( (_DWORD)v31 != 1 || (v31 & 0x300000000LL) == 0 )
  {
    v12 = 4332LL;
    goto LABEL_35;
  }
  EfsData = EfsGetEfsStreamInfo(v13, (unsigned int)Size, 10, &v34, 48);
  if ( EfsData < 0 )
    goto LABEL_37;
  v14 = *((_QWORD *)&v34 + 1);
  v15 = *(_BYTE *)(*((_QWORD *)&v34 + 1) + 12LL) & 1;
  if ( v15 )
  {
    if ( !EfspIsStreamNameInStreamTransitionMetadata(a3, *((__int64 *)&v34 + 1)) )
    {
      v12 = 4365LL;
LABEL_35:
      v11 = 3221225488LL;
      EfsData = -1073741808;
      goto LABEL_36;
    }
  }
  else if ( a4 )
  {
    v12 = 4378LL;
    goto LABEL_35;
  }
  if ( v15 && !a4 )
  {
    *(_QWORD *)(v14 + 16) = a5;
    v16 = (unsigned int)Size;
    v17 = P;
LABEL_23:
    EfsData = EfspGetEfsStreamForWrite(v17, v16, &v32, (char *)&Size + 4);
    if ( EfsData >= 0 )
    {
      EfsData = NtOfsCreateAttributeEx(a1, a2, &DestinationString, 0x100u, 2, 1, (__int64 *)&v27);
      if ( EfsData >= 0 )
      {
        v19 = HIDWORD(Size);
        if ( HIDWORD(Size) != (_DWORD)Size )
          NtOfsSetLength(a1, (__int64)v27, HIDWORD(Size));
        v20 = v19;
        v21 = v27;
        NtOfsPutData(a1, (__int64)v27, 0LL, v20, v32);
        if ( !v21 || (unsigned __int8)XboxCryptoSupported() || (unsigned __int16)(*v21 - 1795) > 2u )
          NtOfsFlushAttribute(a1, (__int64)v27, 0);
        NtOfsMarkFileModified(a1, a2, v22, 0x40000u);
      }
    }
    goto LABEL_37;
  }
  v18 = 0;
  if ( !a4 )
    v18 = (int)a3;
  EfsData = EfspCreateStreamTransitionMetadata(
              v18,
              *(_DWORD *)(v35 + 12),
              (unsigned int)&v30,
              (unsigned int)&v33,
              (__int64)&v29);
  if ( EfsData >= 0 )
  {
    if ( !v15 )
      *((_DWORD *)v30 + 3) |= 1u;
    *((_QWORD *)&v34 + 1) = v30;
    *(_QWORD *)&v35 = v33;
    DWORD2(v35) = v29;
    LODWORD(v34) = v34 | 1;
    EfsData = EfsSetEfsStreamInfo(P, (unsigned int)Size, 10, (__int64)&v34, 48);
    if ( EfsData >= 0 )
    {
      v16 = DWORD2(v36);
      v17 = (PVOID)v36;
      goto LABEL_23;
    }
  }
LABEL_37:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( (_QWORD)v36 )
    ExFreePoolWithTag((PVOID)v36, 0);
  if ( v30 )
    ExFreePoolWithTag(v30, 0);
  if ( v27 )
    NtfsDecrementCloseCounts(a1, (__int64)v27, 0LL, 1, 0, 1, 0LL);
  return (unsigned int)EfsData;
}
