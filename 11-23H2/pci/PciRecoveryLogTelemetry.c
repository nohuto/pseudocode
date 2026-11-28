/*
 * XREFs of PciRecoveryLogTelemetry @ 0x1C001C290
 * Callers:
 *     PciDevice_SurpriseRemoval @ 0x1C001BF20 (PciDevice_SurpriseRemoval.c)
 *     PciUpdateRecoveryStateProperty @ 0x1C004C4E8 (PciUpdateRecoveryStateProperty.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000B760 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C000B808 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_DDDddd @ 0x1C001C9C0 (WPP_RECORDER_SF_DDDddd_ea_1C001C9C0.c)
 */

char __fastcall PciRecoveryLogTelemetry(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  _UNKNOWN **v7; // rax
  int v8; // edx
  ULONG v10; // [rsp+20h] [rbp-E0h]
  int v11; // [rsp+60h] [rbp-A0h] BYREF
  int v12; // [rsp+64h] [rbp-9Ch] BYREF
  int v13; // [rsp+68h] [rbp-98h] BYREF
  int v14; // [rsp+6Ch] [rbp-94h] BYREF
  int v15; // [rsp+70h] [rbp-90h] BYREF
  int v16; // [rsp+74h] [rbp-8Ch] BYREF
  int v17; // [rsp+78h] [rbp-88h] BYREF
  int v18; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v19; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v21; // [rsp+B0h] [rbp-50h]
  int v22; // [rsp+B8h] [rbp-48h]
  int v23; // [rsp+BCh] [rbp-44h]
  int *v24; // [rsp+C0h] [rbp-40h]
  int v25; // [rsp+C8h] [rbp-38h]
  int v26; // [rsp+CCh] [rbp-34h]
  int *v27; // [rsp+D0h] [rbp-30h]
  int v28; // [rsp+D8h] [rbp-28h]
  int v29; // [rsp+DCh] [rbp-24h]
  int *v30; // [rsp+E0h] [rbp-20h]
  int v31; // [rsp+E8h] [rbp-18h]
  int v32; // [rsp+ECh] [rbp-14h]
  int *v33; // [rsp+F0h] [rbp-10h]
  int v34; // [rsp+F8h] [rbp-8h]
  int v35; // [rsp+FCh] [rbp-4h]
  int *v36; // [rsp+100h] [rbp+0h]
  int v37; // [rsp+108h] [rbp+8h]
  int v38; // [rsp+10Ch] [rbp+Ch]
  int *v39; // [rsp+110h] [rbp+10h]
  int v40; // [rsp+118h] [rbp+18h]
  int v41; // [rsp+11Ch] [rbp+1Ch]
  int *v42; // [rsp+120h] [rbp+20h]
  int v43; // [rsp+128h] [rbp+28h]
  int v44; // [rsp+12Ch] [rbp+2Ch]
  int *v45; // [rsp+130h] [rbp+30h]
  int v46; // [rsp+138h] [rbp+38h]
  int v47; // [rsp+13Ch] [rbp+3Ch]

  if ( (unsigned int)dword_1C003E0D8 > 5 && tlgKeywordOn() )
  {
    v23 = 0;
    v26 = 0;
    v29 = 0;
    v32 = 0;
    v35 = 0;
    v38 = 0;
    v41 = 0;
    v44 = 0;
    v47 = 0;
    v21 = &v19;
    v11 = a2[263];
    v24 = &v11;
    v12 = a2[264];
    v27 = &v12;
    v13 = *(unsigned __int16 *)(a1 + 38);
    v30 = &v13;
    v14 = *(unsigned __int16 *)(a1 + 36);
    v33 = &v14;
    v15 = *(unsigned __int8 *)(a1 + 40);
    v36 = &v15;
    v16 = *(unsigned __int16 *)(a1 + 44);
    v39 = &v16;
    v17 = *(unsigned __int16 *)(a1 + 46);
    v42 = &v17;
    v18 = a2[4];
    v45 = &v18;
    v19 = 0x1000000LL;
    v22 = 8;
    v25 = 4;
    v28 = 4;
    v31 = 4;
    v34 = 4;
    v37 = 4;
    v40 = 4;
    v43 = 4;
    v46 = 4;
    tlgWriteTransfer_EtwWriteTransfer(4LL, (unsigned __int8 *)dword_1C0034B2F, v6, a4, 0xBu, &v20);
  }
  v7 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
    if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      v8 = *(_DWORD *)(a1 + 32);
      LOBYTE(v7) = WPP_RECORDER_SF_DDDddd(
                     *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
                     (unsigned __int8)v8 >> 5,
                     v8 & 0x1F,
                     a4,
                     v10,
                     *(_DWORD *)(a1 + 28),
                     v8 & 0x1F,
                     (unsigned __int8)v8 >> 5,
                     a2[263],
                     a2[4],
                     a2[264]);
    }
  }
  return (char)v7;
}
