/*
 * XREFs of EfsModifyEfsState @ 0x1C02A926C
 * Callers:
 *     EfsFileControl @ 0x1C02A3BE0 (EfsFileControl.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtOfsPutData @ 0x1C0115808 (NtOfsPutData.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C0119B90 (NtOfsFlushAttribute.c)
 *     NtOfsSetLength @ 0x1C0119F9C (NtOfsSetLength.c)
 *     NtOfsMarkFileModified @ 0x1C01E03C8 (NtOfsMarkFileModified.c)
 *     EfsGetEfsStreamInfo @ 0x1C02A4660 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C02A55B0 (EfsSetEfsStreamInfo.c)
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x1C02A852C (EfsCreateEmptyOrRemoveStreamTransitionMetadata.c)
 *     EfsReadEfsData @ 0x1C02A9754 (EfsReadEfsData.c)
 *     EfspGetEfsStreamForWrite @ 0x1C02AA8AC (EfspGetEfsStreamForWrite.c)
 *     EfspTraceLogAssert @ 0x1C02AB758 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsModifyEfsState(int a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // rcx
  int EfsData; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // r9
  char v13; // r8
  size_t v14; // rdx
  _OWORD *v15; // rcx
  _WORD *v16; // rdi
  __int64 v17; // r8
  unsigned int v19; // edi
  void *v20; // r15
  _DWORD Size[3]; // [rsp+44h] [rbp-A4h] BYREF
  __int64 v23; // [rsp+50h] [rbp-98h] BYREF
  void *Src; // [rsp+58h] [rbp-90h] BYREF
  PVOID v25; // [rsp+60h] [rbp-88h] BYREF
  _WORD *v26; // [rsp+68h] [rbp-80h] BYREF
  int v27; // [rsp+70h] [rbp-78h] BYREF
  unsigned int v28; // [rsp+74h] [rbp-74h] BYREF
  __int64 v29; // [rsp+78h] [rbp-70h] BYREF
  PVOID P; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v31[7]; // [rsp+88h] [rbp-60h] BYREF

  v26 = 0LL;
  P = 0LL;
  v28 = 0;
  v27 = 0;
  Src = 0LL;
  memset(Size, 0, sizeof(Size));
  v25 = 0LL;
  LODWORD(v23) = 0;
  v29 = 0LL;
  memset(v31, 0, 48);
  EfsData = EfsReadEfsData(a2, a3, 0, (unsigned int)&P, (__int64)&v28, (__int64)&v27);
  if ( EfsData < 0 )
    goto LABEL_46;
  if ( v27 != 0x10000 )
  {
    EfsData = -1073741595;
    v10 = 2659LL;
LABEL_4:
    v11 = (unsigned int)EfsData;
LABEL_5:
    EfspTraceLogAssert(v8, 6LL, v10, v11);
    goto LABEL_46;
  }
  EfsData = EfspGetEfsStreamForWrite(P, v28, &Src, Size);
  if ( EfsData < 0 )
    goto LABEL_46;
  if ( a1 == 5 )
  {
LABEL_27:
    Size[1] = 0;
    LOBYTE(Size[2]) = 0;
    if ( a1 == 9 )
    {
      if ( !a4 )
      {
        v11 = 3221225488LL;
        EfsData = -1073741808;
        v10 = 2799LL;
        goto LABEL_5;
      }
      v19 = Size[0];
      v20 = Src;
      EfsData = EfsGetEfsStreamInfo(Src, Size[0], 11, &v29, 8);
      if ( EfsData >= 0 && ((_DWORD)v29 || (v29 & 0x300000000LL) != 0) )
      {
        if ( (_DWORD)v29 != 1 || (v29 & 0x100000000LL) == 0 )
        {
          v11 = 3221225488LL;
          EfsData = -1073741808;
          v10 = 2830LL;
          goto LABEL_5;
        }
        EfsData = EfsGetEfsStreamInfo(v20, v19, (int)v29 + 9, v31, 48);
        if ( EfsData >= 0 )
        {
          if ( (*(_BYTE *)(v31[1] + 12LL) & 1) != 0 )
          {
            v11 = 3221225488LL;
            EfsData = -1073741808;
            v10 = 2849LL;
            goto LABEL_5;
          }
          v12 = 1;
          v13 = 0;
          v14 = v19;
          v15 = v20;
          goto LABEL_39;
        }
      }
      goto LABEL_46;
    }
LABEL_20:
    EfsData = EfsSetEfsStreamInfo(Src, Size[0], 11, (__int64)&Size[1], 8);
    if ( EfsData >= 0 )
    {
      EfsData = NtOfsCreateAttributeEx(a3, a2, &DestinationString, 0x100u, 2, 1, (__int64 *)&v26);
      if ( EfsData >= 0 )
      {
        if ( v25 )
          NtOfsSetLength(a3, (__int64)v26, Size[0]);
        v16 = v26;
        NtOfsPutData(a3, (__int64)v26, 0LL, Size[0], (__int64)Src);
        if ( !v16 || (unsigned __int8)XboxCryptoSupported() || (unsigned __int16)(*v16 - 1795) > 2u )
          NtOfsFlushAttribute(a3, (__int64)v26, 0);
        NtOfsMarkFileModified(a3, a2, v17, 0x40000u);
      }
    }
    goto LABEL_46;
  }
  if ( a1 == 6 )
  {
    Size[1] = 1;
    LOBYTE(Size[2]) = 0;
    goto LABEL_20;
  }
  if ( a1 != 8 )
  {
    if ( a1 != 9 )
    {
      EfsData = -1073741811;
      v10 = 2875LL;
      goto LABEL_4;
    }
    goto LABEL_27;
  }
  if ( !a4 )
  {
    v11 = 3221225488LL;
    EfsData = -1073741808;
    v10 = 2700LL;
    goto LABEL_5;
  }
  EfsData = EfsGetEfsStreamInfo(Src, Size[0], 11, &Size[1], 8);
  if ( EfsData >= 0 )
  {
    if ( Size[1] != 1 )
    {
      Size[1] = 1;
      LOBYTE(Size[2]) = 2;
      v12 = 0;
      v13 = 1;
      v14 = Size[0];
      v15 = Src;
LABEL_39:
      EfsData = EfsCreateEmptyOrRemoveStreamTransitionMetadata(v15, v14, v13, v12, &v25, &v23);
      if ( EfsData < 0 )
        goto LABEL_46;
      Src = v25;
      Size[0] = v23;
      goto LABEL_20;
    }
    if ( (Size[2] & 2) == 0 )
      EfsData = -1073741757;
  }
LABEL_46:
  if ( v26 )
    NtfsDecrementCloseCounts(a3, (__int64)v26, 0LL, 1, 0, 1, 0LL);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v25 )
    ExFreePoolWithTag(v25, 0);
  return (unsigned int)EfsData;
}
