/*
 * XREFs of EfsResetStreamTransition @ 0x1C0069DD0
 * Callers:
 *     <none>
 * Callees:
 *     NtOfsSetLength @ 0x1C0132678 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C013F120 (NtOfsPutData.c)
 *     NtOfsCloseAttribute @ 0x1C018D3C0 (NtOfsCloseAttribute.c)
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

__int64 __fastcall EfsResetStreamTransition(__int64 a1, int a2)
{
  _WORD *v4; // rdi
  __int64 v5; // rcx
  int EfsData; // ebx
  PVOID v7; // r14
  int v8; // r15d
  __int64 v10; // [rsp+44h] [rbp-94h] BYREF
  PVOID P; // [rsp+50h] [rbp-88h]
  PVOID v12; // [rsp+58h] [rbp-80h] BYREF
  __int64 v13; // [rsp+60h] [rbp-78h] BYREF
  __int64 v14; // [rsp+68h] [rbp-70h]
  __int64 v15; // [rsp+70h] [rbp-68h] BYREF
  __int64 v16; // [rsp+78h] [rbp-60h] BYREF
  __int128 v17; // [rsp+80h] [rbp-58h]
  __int128 v18; // [rsp+90h] [rbp-48h]
  __int128 v19; // [rsp+A0h] [rbp-38h]
  size_t Size; // [rsp+F0h] [rbp+18h] BYREF
  int v21; // [rsp+F8h] [rbp+20h] BYREF

  P = 0LL;
  LODWORD(Size) = 0;
  v10 = 0LL;
  v14 = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  v16 = 0LL;
  v21 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v12 = 0LL;
  v15 = 0LL;
  EfsData = EfsReadEfsData(a2, a1, (__int64)&Size, (__int64)&v10);
  if ( EfsData < 0 )
    goto LABEL_21;
  if ( (_DWORD)v10 == 0x10000 )
  {
    v7 = P;
    EfsData = EfsGetEfsStreamInfo(P, (unsigned int)Size, 8);
    if ( EfsData < 0 )
      goto LABEL_21;
    v8 = 1;
    if ( (_DWORD)v14 != 1 )
      goto LABEL_21;
    if ( (v14 & 0x300000000LL) == 0 )
      goto LABEL_21;
    EfsData = EfsGetEfsStreamInfo(v7, (unsigned int)Size, 48);
    if ( EfsData < 0 )
      goto LABEL_21;
    if ( (*(_BYTE *)(*((_QWORD *)&v17 + 1) + 12LL) & 1) == 0 )
      goto LABEL_21;
    EfsData = EfspCreateStreamTransitionMetadata(
                0,
                *(_DWORD *)(v18 + 12),
                (unsigned int)&v12,
                (unsigned int)&v15,
                (__int64)&v10 + 4);
    if ( EfsData < 0 )
      goto LABEL_21;
    *((_QWORD *)&v17 + 1) = v12;
    *(_QWORD *)&v18 = v15;
    DWORD2(v18) = HIDWORD(v10);
    LODWORD(v17) = v17 | 1;
    EfsData = EfsSetEfsStreamInfo(v7, (unsigned int)Size, 48);
    if ( EfsData < 0 )
      goto LABEL_21;
    EfsData = EfspGetEfsStreamForWrite(v19, DWORD2(v19), &v16, &v21);
    if ( EfsData < 0 )
      goto LABEL_21;
    EfsData = NtOfsCreateAttributeEx(a1, a2, (int)&DestinationString, 256, 2, 1, (__int64)&v13);
    v4 = (_WORD *)v13;
    if ( EfsData < 0 )
      goto LABEL_21;
    NtOfsSetLength(a1);
    NtOfsPutData(a1, (_DWORD)v4, 0, v21, v16);
    if ( v4 && !(unsigned __int8)XboxCryptoSupported() )
    {
      if ( (unsigned __int16)(*v4 - 1795) > 2u )
        goto LABEL_19;
      v8 = 0;
    }
    if ( !v8 )
    {
LABEL_20:
      NtOfsMarkFileModified(a1, a2);
      goto LABEL_21;
    }
LABEL_19:
    NtOfsFlushAttribute(a1, v4, 0LL);
    goto LABEL_20;
  }
  if ( (_DWORD)v10 != 512 )
  {
    EfsData = -1073741808;
    EfspTraceLogAssert(v5, 5LL, 4548LL, 3221225488LL);
  }
LABEL_21:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( (_QWORD)v19 )
    ExFreePoolWithTag((PVOID)v19, 0);
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
  if ( v4 )
    NtOfsCloseAttribute(a1, v4);
  return (unsigned int)EfsData;
}
