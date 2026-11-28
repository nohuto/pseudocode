/*
 * XREFs of TraceLoggingCollectionFileClose @ 0x1C0018D44
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0003020 (HidpIrpMajorClose.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010D8 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C000F8A0 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingCollectionFileClose(
        __int64 a1,
        __int64 a2,
        const CHAR *a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12)
{
  __int64 v13; // r10
  char v14; // r11
  __int16 v15; // ax
  __int16 v16; // ax
  __int64 v17; // r9
  __int64 v18; // r8
  char v19; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v20; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v22; // [rsp+3Ch] [rbp-C4h] BYREF
  __int16 v23; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v24; // [rsp+44h] [rbp-BCh] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+4Ch] [rbp-B4h] BYREF
  int v27; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+54h] [rbp-ACh] BYREF
  int v29; // [rsp+58h] [rbp-A8h] BYREF
  int v30; // [rsp+5Ch] [rbp-A4h] BYREF
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+60h] [rbp-A0h] BYREF
  __int16 *v32; // [rsp+80h] [rbp-80h]
  __int64 v33; // [rsp+88h] [rbp-78h]
  __int16 *v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  char *v36; // [rsp+A0h] [rbp-60h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  _BYTE v38[16]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 *v39; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+C8h] [rbp-38h]
  __int16 *v41; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  __int16 *v43; // [rsp+E0h] [rbp-20h]
  __int64 v44; // [rsp+E8h] [rbp-18h]
  int *v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]
  int *v47; // [rsp+100h] [rbp+0h]
  __int64 v48; // [rsp+108h] [rbp+8h]
  int *v49; // [rsp+110h] [rbp+10h]
  __int64 v50; // [rsp+118h] [rbp+18h]
  int *v51; // [rsp+120h] [rbp+20h]
  __int64 v52; // [rsp+128h] [rbp+28h]
  int *v53; // [rsp+130h] [rbp+30h]
  __int64 v54; // [rsp+138h] [rbp+38h]
  int *v55; // [rsp+140h] [rbp+40h]
  __int64 v56; // [rsp+148h] [rbp+48h]

  if ( (unsigned int)dword_1C002A058 > 5 && tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL) )
  {
    if ( v13 )
      v15 = *(_WORD *)(v13 + 108);
    else
      v15 = 0;
    v20 = v15;
    v32 = &v20;
    v33 = 2LL;
    if ( v13 )
      v16 = *(_WORD *)(v13 + 110);
    else
      v16 = 0;
    v21 = v16;
    v35 = 2LL;
    v34 = &v21;
    v19 = v14;
    v36 = &v19;
    v37 = 1LL;
    tlgCreate1Sz_char((__int64)v38, a3);
    v22 = v17;
    v39 = &v22;
    v23 = a5;
    v41 = &v23;
    v24 = a6;
    v43 = &v24;
    v25 = a7;
    v45 = &v25;
    v26 = a8;
    v47 = &v26;
    v27 = a9;
    v49 = &v27;
    v28 = a10;
    v51 = &v28;
    v29 = a11;
    v53 = &v29;
    v30 = a12;
    v55 = &v30;
    v40 = 2LL;
    v42 = 2LL;
    v44 = 2LL;
    v46 = 4LL;
    v48 = 4LL;
    v50 = 4LL;
    v52 = 4LL;
    v54 = 4LL;
    v56 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C002A058,
      (unsigned __int8 *)dword_1C00261C3,
      v18,
      v17,
      0xFu,
      &v31);
  }
}
