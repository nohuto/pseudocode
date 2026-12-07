/*
 * XREFs of PciRecoveryLogTelemetry
 * Callers:
 *     PciDevice_SurpriseRemoval
 *     PciUpdateRecoveryStateProperty
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     WPP_RECORDER_SF_DDDddd
 */

char __fastcall PciRecoveryLogTelemetry(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  _UNKNOWN **v7; // rax
  ULONG v9; // [rsp+20h] [rbp-E0h]
  int v10; // [rsp+60h] [rbp-A0h] BYREF
  int v11; // [rsp+64h] [rbp-9Ch] BYREF
  int v12; // [rsp+68h] [rbp-98h] BYREF
  int v13; // [rsp+6Ch] [rbp-94h] BYREF
  int v14; // [rsp+70h] [rbp-90h] BYREF
  int v15; // [rsp+74h] [rbp-8Ch] BYREF
  int v16; // [rsp+78h] [rbp-88h] BYREF
  int v17; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v18; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v20; // [rsp+B0h] [rbp-50h]
  int v21; // [rsp+B8h] [rbp-48h]
  int v22; // [rsp+BCh] [rbp-44h]
  int *v23; // [rsp+C0h] [rbp-40h]
  int v24; // [rsp+C8h] [rbp-38h]
  int v25; // [rsp+CCh] [rbp-34h]
  int *v26; // [rsp+D0h] [rbp-30h]
  int v27; // [rsp+D8h] [rbp-28h]
  int v28; // [rsp+DCh] [rbp-24h]
  int *v29; // [rsp+E0h] [rbp-20h]
  int v30; // [rsp+E8h] [rbp-18h]
  int v31; // [rsp+ECh] [rbp-14h]
  int *v32; // [rsp+F0h] [rbp-10h]
  int v33; // [rsp+F8h] [rbp-8h]
  int v34; // [rsp+FCh] [rbp-4h]
  int *v35; // [rsp+100h] [rbp+0h]
  int v36; // [rsp+108h] [rbp+8h]
  int v37; // [rsp+10Ch] [rbp+Ch]
  int *v38; // [rsp+110h] [rbp+10h]
  int v39; // [rsp+118h] [rbp+18h]
  int v40; // [rsp+11Ch] [rbp+1Ch]
  int *v41; // [rsp+120h] [rbp+20h]
  int v42; // [rsp+128h] [rbp+28h]
  int v43; // [rsp+12Ch] [rbp+2Ch]
  int *v44; // [rsp+130h] [rbp+30h]
  int v45; // [rsp+138h] [rbp+38h]
  int v46; // [rsp+13Ch] [rbp+3Ch]

  if ( (unsigned int)dword_1C003E0D8 > 5 && tlgKeywordOn() )
  {
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v31 = 0;
    v34 = 0;
    v37 = 0;
    v40 = 0;
    v43 = 0;
    v46 = 0;
    v20 = &v18;
    v10 = a2[263];
    v23 = &v10;
    v11 = a2[264];
    v26 = &v11;
    v12 = *(unsigned __int16 *)(a1 + 38);
    v29 = &v12;
    v13 = *(unsigned __int16 *)(a1 + 36);
    v32 = &v13;
    v14 = *(unsigned __int8 *)(a1 + 40);
    v35 = &v14;
    v15 = *(unsigned __int16 *)(a1 + 44);
    v38 = &v15;
    v16 = *(unsigned __int16 *)(a1 + 46);
    v41 = &v16;
    v17 = a2[4];
    v44 = &v17;
    v18 = 0x1000000LL;
    v21 = 8;
    v24 = 4;
    v27 = 4;
    v30 = 4;
    v33 = 4;
    v36 = 4;
    v39 = 4;
    v42 = 4;
    v45 = 4;
    tlgWriteTransfer_EtwWriteTransfer(4LL, (unsigned __int8 *)dword_1C0034B2F, v6, a4, 0xBu, &v19);
  }
  v7 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = PciSkipWppTracing[0];
    if ( !PciSkipWppTracing[0] )
    {
      LOBYTE(v7) = WPP_RECORDER_SF_DDDddd(
                     *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
                     (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
                     *(_DWORD *)(a1 + 32) & 0x1F,
                     a4,
                     v9,
                     *(_DWORD *)(a1 + 28),
                     *(_DWORD *)(a1 + 32) & 0x1F);
    }
  }
  return (char)v7;
}
