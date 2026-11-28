/*
 * XREFs of TraceLoggingPreparsedDataLengthTruncated @ 0x1C001EA00
 * Callers:
 *     HidpFdoAllocDeviceResources @ 0x1C00321B4 (HidpFdoAllocDeviceResources.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000F8D0 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingPreparsedDataLengthTruncated(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        __int16 a7,
        __int16 a8,
        __int16 a9)
{
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  int v13; // r11d
  __int16 v14; // ax
  __int16 v15; // ax
  __int16 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v17; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v18; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v19; // [rsp+3Ch] [rbp-C4h] BYREF
  __int16 v20; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v21; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v22; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v23; // [rsp+4Ch] [rbp-B4h] BYREF
  __int16 v24; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+54h] [rbp-ACh] BYREF
  _EVENT_DATA_DESCRIPTOR v26; // [rsp+60h] [rbp-A0h] BYREF
  __int16 *v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  __int16 *v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  __int16 *v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  int *v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  __int16 *v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  __int16 *v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  __int16 *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  __int16 *v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  __int16 *v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  __int16 *v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+118h] [rbp+18h]

  if ( (unsigned int)dword_1C002A058 > 5 && tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL) )
  {
    if ( v12 )
      v14 = *(_WORD *)(v12 + 108);
    else
      v14 = 0;
    v16 = v14;
    v27 = &v16;
    v28 = 2LL;
    if ( v12 )
      v15 = *(_WORD *)(v12 + 110);
    else
      v15 = 0;
    v17 = v15;
    v30 = 2LL;
    v29 = &v17;
    v18 = a2;
    v31 = &v18;
    v33 = &v25;
    v35 = &v19;
    v20 = a5;
    v37 = &v20;
    v21 = a6;
    v39 = &v21;
    v22 = a7;
    v41 = &v22;
    v23 = a8;
    v43 = &v23;
    v24 = a9;
    v45 = &v24;
    v32 = 2LL;
    v25 = v13;
    v34 = 4LL;
    v19 = v11;
    v36 = 2LL;
    v38 = 2LL;
    v40 = 2LL;
    v42 = 2LL;
    v44 = 2LL;
    v46 = 2LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C002A058,
      (unsigned __int8 *)dword_1C002659C,
      v10,
      v11,
      0xCu,
      &v26);
  }
}
