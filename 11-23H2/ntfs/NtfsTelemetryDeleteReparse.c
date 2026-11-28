/*
 * XREFs of NtfsTelemetryDeleteReparse @ 0x1C027074C
 * Callers:
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     NtfsRepairDeleteAttribute @ 0x1C0261E84 (NtfsRepairDeleteAttribute.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryDeleteReparse(__int64 a1, int a2)
{
  char result; // al
  __int64 v3; // r9
  int v4; // r10d
  char v5; // r11
  char v6; // [rsp+30h] [rbp-D0h] BYREF
  int v7; // [rsp+34h] [rbp-CCh] BYREF
  int v8; // [rsp+38h] [rbp-C8h] BYREF
  int v9; // [rsp+3Ch] [rbp-C4h] BYREF
  int v10; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+44h] [rbp-BCh] BYREF
  int v12; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v14[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v15; // [rsp+80h] [rbp-80h]
  __int64 v16; // [rsp+88h] [rbp-78h]
  __int64 v17; // [rsp+90h] [rbp-70h]
  __int64 v18; // [rsp+98h] [rbp-68h]
  int *v19; // [rsp+A0h] [rbp-60h]
  __int64 v20; // [rsp+A8h] [rbp-58h]
  __int64 v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+B8h] [rbp-48h]
  __int64 v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  int *v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  int *v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  int *v29; // [rsp+F0h] [rbp-10h]
  __int64 v30; // [rsp+F8h] [rbp-8h]
  _DWORD *v31; // [rsp+100h] [rbp+0h]
  __int64 v32; // [rsp+108h] [rbp+8h]
  __int64 v33; // [rsp+110h] [rbp+10h]
  _DWORD v34[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v35; // [rsp+120h] [rbp+20h]
  __int64 v36; // [rsp+128h] [rbp+28h]
  __int64 v37; // [rsp+130h] [rbp+30h]
  _DWORD v38[2]; // [rsp+138h] [rbp+38h] BYREF
  int *v39; // [rsp+140h] [rbp+40h]
  __int64 v40; // [rsp+148h] [rbp+48h]
  char *v41; // [rsp+150h] [rbp+50h]
  __int64 v42; // [rsp+158h] [rbp+58h]
  int *v43; // [rsp+160h] [rbp+60h]
  __int64 v44; // [rsp+168h] [rbp+68h]

  result = a2;
  if ( (a2 & 0xFFFF0FFF) == 0x9000001A )
  {
    result = MEMORY[0xFFFFF78000000014];
    if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 9000) > (__int64)xmmword_1C00A7D48 )
    {
      *(_QWORD *)(a1 + 9000) = MEMORY[0xFFFFF78000000014];
      if ( (unsigned int)dword_1C00A70B8 > 4 )
      {
        result = tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL);
        if ( result )
        {
          v13 = 0x1000000LL;
          v15 = &v13;
          v16 = 8LL;
          v17 = v3 + 7904;
          v7 = *(_DWORD *)(v3 + 8616);
          v19 = &v7;
          v21 = v3 + 8592;
          v23 = v3 + 8608;
          v8 = *(_DWORD *)(v3 + 4);
          v25 = &v8;
          v9 = *(_DWORD *)(v3 + 24);
          v27 = &v9;
          v10 = *(_DWORD *)(v3 + 9032);
          v29 = &v10;
          v31 = v34;
          v33 = *(_QWORD *)(v3 + 6752);
          v34[0] = *(unsigned __int16 *)(v3 + 6744);
          v35 = v38;
          v37 = *(_QWORD *)(v3 + 6768);
          v38[0] = *(unsigned __int16 *)(v3 + 6760);
          v11 = *(_DWORD *)(v3 + 6740);
          v39 = &v11;
          v41 = &v6;
          v43 = &v12;
          v18 = 16LL;
          v20 = 4LL;
          v22 = 16LL;
          v24 = 8LL;
          v26 = 4LL;
          v28 = 4LL;
          v30 = 4LL;
          v32 = 2LL;
          v34[1] = 0;
          v36 = 2LL;
          v38[1] = 0;
          v40 = 4LL;
          v6 = v5;
          v42 = 1LL;
          v12 = v4;
          v44 = 4LL;
          return tlgWriteTransfer_EtwWriteTransfer(
                   (__int64)&dword_1C00A70B8,
                   (unsigned __int8 *)dword_1C007CF38,
                   0LL,
                   0LL,
                   0x11u,
                   (PEVENT_DATA_DESCRIPTOR)v14);
        }
      }
    }
  }
  return result;
}
