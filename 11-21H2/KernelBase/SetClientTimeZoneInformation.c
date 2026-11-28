/*
 * XREFs of SetClientTimeZoneInformation @ 0x180148980
 * Callers:
 *     SetTimeZoneInformation @ 0x180148E60 (SetTimeZoneInformation.c)
 * Callees:
 *     RtlSetClientDynamicTimeZoneInformation @ 0x1800B586C (RtlSetClientDynamicTimeZoneInformation.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall SetClientTimeZoneInformation(int *a1)
{
  __int128 v1; // xmm0
  __int128 v2; // xmm1
  __int16 v3; // ax
  __int128 v4; // xmm0
  __int16 v5; // ax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  int MessageBuffer; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v13; // [rsp+24h] [rbp-DCh]
  __int128 v14; // [rsp+34h] [rbp-CCh]
  __int128 v15; // [rsp+44h] [rbp-BCh]
  __int128 v16; // [rsp+54h] [rbp-ACh]
  __int16 v17; // [rsp+64h] [rbp-9Ch]
  __int16 v18; // [rsp+66h] [rbp-9Ah]
  __int16 v19; // [rsp+68h] [rbp-98h]
  __int16 v20; // [rsp+6Ah] [rbp-96h]
  __int16 v21; // [rsp+6Ch] [rbp-94h]
  __int16 v22; // [rsp+6Eh] [rbp-92h]
  __int16 v23; // [rsp+70h] [rbp-90h]
  __int16 v24; // [rsp+72h] [rbp-8Eh]
  int v25; // [rsp+74h] [rbp-8Ch]
  __int128 v26; // [rsp+78h] [rbp-88h]
  __int128 v27; // [rsp+88h] [rbp-78h]
  __int128 v28; // [rsp+98h] [rbp-68h]
  __int128 v29; // [rsp+A8h] [rbp-58h]
  __int16 v30; // [rsp+B8h] [rbp-48h]
  __int16 v31; // [rsp+BAh] [rbp-46h]
  __int16 v32; // [rsp+BCh] [rbp-44h]
  __int16 v33; // [rsp+BEh] [rbp-42h]
  __int16 v34; // [rsp+C0h] [rbp-40h]
  __int16 v35; // [rsp+C2h] [rbp-3Eh]
  __int16 v36; // [rsp+C4h] [rbp-3Ch]
  __int16 v37; // [rsp+C6h] [rbp-3Ah]
  int v38; // [rsp+C8h] [rbp-38h]
  __int16 v39; // [rsp+CCh] [rbp-34h]
  char v40; // [rsp+1CCh] [rbp+CCh]

  v1 = *(_OWORD *)(a1 + 1);
  MessageBuffer = *a1;
  v2 = *(_OWORD *)(a1 + 5);
  v25 = a1[21];
  v38 = a1[42];
  v17 = *((_WORD *)a1 + 34);
  v18 = *((_WORD *)a1 + 35);
  v24 = *((_WORD *)a1 + 36);
  v19 = *((_WORD *)a1 + 37);
  v20 = *((_WORD *)a1 + 38);
  v21 = *((_WORD *)a1 + 39);
  v22 = *((_WORD *)a1 + 40);
  v23 = *((_WORD *)a1 + 41);
  v30 = *((_WORD *)a1 + 76);
  v31 = *((_WORD *)a1 + 77);
  v37 = *((_WORD *)a1 + 78);
  v32 = *((_WORD *)a1 + 79);
  v33 = *((_WORD *)a1 + 80);
  v3 = *((_WORD *)a1 + 81);
  v13 = v1;
  v34 = v3;
  v4 = *(_OWORD *)(a1 + 9);
  v35 = *((_WORD *)a1 + 82);
  v5 = *((_WORD *)a1 + 83);
  v14 = v2;
  v36 = v5;
  v6 = *(_OWORD *)(a1 + 13);
  v39 = 0;
  v15 = v4;
  v40 = 1;
  v7 = *(_OWORD *)(a1 + 22);
  v16 = v6;
  v8 = *(_OWORD *)(a1 + 26);
  v26 = v7;
  v9 = *(_OWORD *)(a1 + 30);
  v27 = v8;
  v10 = *(_OWORD *)(a1 + 34);
  v28 = v9;
  v29 = v10;
  return RtlSetClientDynamicTimeZoneInformation(&MessageBuffer);
}
