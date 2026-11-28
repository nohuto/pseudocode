/*
 * XREFs of TraceLoggingIdleConfiguration @ 0x1C00139CC
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0036200 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000F8A0 (__security_check_cookie.c)
 */

void TraceLoggingIdleConfiguration()
{
  __int64 v0; // r8
  __int64 v1; // r9
  __int16 v2; // ax
  __int16 v3; // ax
  int v4; // ecx
  char v5; // [rsp+30h] [rbp-D0h] BYREF
  bool v6; // [rsp+31h] [rbp-CFh] BYREF
  bool v7; // [rsp+32h] [rbp-CEh] BYREF
  bool v8; // [rsp+33h] [rbp-CDh] BYREF
  char v9; // [rsp+34h] [rbp-CCh] BYREF
  bool v10; // [rsp+35h] [rbp-CBh] BYREF
  bool v11; // [rsp+36h] [rbp-CAh] BYREF
  bool v12; // [rsp+37h] [rbp-C9h] BYREF
  char v13; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v14; // [rsp+3Ch] [rbp-C4h] BYREF
  __int16 v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+44h] [rbp-BCh] BYREF
  int v17; // [rsp+48h] [rbp-B8h] BYREF
  int v18; // [rsp+4Ch] [rbp-B4h] BYREF
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+54h] [rbp-ACh] BYREF
  int v21; // [rsp+58h] [rbp-A8h] BYREF
  int v22; // [rsp+5Ch] [rbp-A4h] BYREF
  int v23; // [rsp+60h] [rbp-A0h] BYREF
  int v24; // [rsp+64h] [rbp-9Ch] BYREF
  int v25; // [rsp+68h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR v26; // [rsp+70h] [rbp-90h] BYREF
  __int16 *v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  __int16 *v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  int *v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  int *v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+C8h] [rbp-38h]
  char *v35; // [rsp+D0h] [rbp-30h]
  __int64 v36; // [rsp+D8h] [rbp-28h]
  bool *v37; // [rsp+E0h] [rbp-20h]
  __int64 v38; // [rsp+E8h] [rbp-18h]
  bool *v39; // [rsp+F0h] [rbp-10h]
  __int64 v40; // [rsp+F8h] [rbp-8h]
  bool *v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+108h] [rbp+8h]
  char *v43; // [rsp+110h] [rbp+10h]
  __int64 v44; // [rsp+118h] [rbp+18h]
  bool *v45; // [rsp+120h] [rbp+20h]
  __int64 v46; // [rsp+128h] [rbp+28h]
  bool *v47; // [rsp+130h] [rbp+30h]
  __int64 v48; // [rsp+138h] [rbp+38h]
  bool *v49; // [rsp+140h] [rbp+40h]
  __int64 v50; // [rsp+148h] [rbp+48h]
  char *v51; // [rsp+150h] [rbp+50h]
  __int64 v52; // [rsp+158h] [rbp+58h]
  int *v53; // [rsp+160h] [rbp+60h]
  __int64 v54; // [rsp+168h] [rbp+68h]
  int *v55; // [rsp+170h] [rbp+70h]
  __int64 v56; // [rsp+178h] [rbp+78h]
  int *v57; // [rsp+180h] [rbp+80h]
  __int64 v58; // [rsp+188h] [rbp+88h]
  int *v59; // [rsp+190h] [rbp+90h]
  __int64 v60; // [rsp+198h] [rbp+98h]
  int *v61; // [rsp+1A0h] [rbp+A0h]
  __int64 v62; // [rsp+1A8h] [rbp+A8h]
  int *v63; // [rsp+1B0h] [rbp+B0h]
  __int64 v64; // [rsp+1B8h] [rbp+B8h]
  int *v65; // [rsp+1C0h] [rbp+C0h]
  __int64 v66; // [rsp+1C8h] [rbp+C8h]
  int *v67; // [rsp+1D0h] [rbp+D0h]
  __int64 v68; // [rsp+1D8h] [rbp+D8h]

  if ( (unsigned int)dword_1C002A058 > 5 && tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL) )
  {
    if ( v1 )
      v2 = *(_WORD *)(v1 + 108);
    else
      v2 = 0;
    v14 = v2;
    v27 = &v14;
    v28 = 2LL;
    if ( v1 )
      v3 = *(_WORD *)(v1 + 110);
    else
      v3 = 0;
    v4 = *(_DWORD *)(v1 + 1756);
    v15 = v3;
    v29 = &v15;
    v16 = *(_DWORD *)(v1 + 340);
    v31 = &v16;
    v17 = *(_DWORD *)(v1 + 344);
    v33 = &v17;
    v5 = *(_BYTE *)(v1 + 2048);
    v35 = &v5;
    v30 = 2LL;
    v6 = (v4 & 2) != 0;
    v32 = 4LL;
    v37 = &v6;
    v7 = (v4 & 0x30) != 0;
    v34 = 4LL;
    v39 = &v7;
    v36 = 1LL;
    v8 = (v4 & 0x40) != 0;
    v41 = &v8;
    v38 = 1LL;
    v9 = v4 & 1;
    v43 = &v9;
    v40 = 1LL;
    v10 = (v4 & 4) != 0;
    v45 = &v10;
    v42 = 1LL;
    v11 = (v4 & 8) != 0;
    v47 = &v11;
    v12 = (v4 & 0x80) != 0;
    v44 = 1LL;
    v49 = &v12;
    v51 = &v13;
    v18 = *(_DWORD *)(v1 + 1760);
    v53 = &v18;
    v19 = *(_DWORD *)(v1 + 1764);
    v46 = 1LL;
    v48 = 1LL;
    v50 = 1LL;
    v13 = BYTE1(v4) & 1;
    v52 = 1LL;
    v54 = 4LL;
    v55 = &v19;
    v20 = *(_DWORD *)(v1 + 1728);
    v57 = &v20;
    v21 = *(_DWORD *)(v1 + 1740);
    v59 = &v21;
    v22 = *(_DWORD *)(v1 + 1736);
    v61 = &v22;
    v23 = *(_DWORD *)(v1 + 1732);
    v63 = &v23;
    v24 = *(_DWORD *)(v1 + 1744);
    v65 = &v24;
    v25 = *(_DWORD *)(v1 + 1748);
    v67 = &v25;
    v56 = 4LL;
    v58 = 4LL;
    v60 = 4LL;
    v62 = 4LL;
    v64 = 4LL;
    v66 = 4LL;
    v68 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C002A058,
      (unsigned __int8 *)dword_1C00269F9,
      v0,
      v1,
      0x17u,
      &v26);
  }
}
