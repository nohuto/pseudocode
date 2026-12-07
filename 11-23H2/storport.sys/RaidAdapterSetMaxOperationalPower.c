/*
 * XREFs of RaidAdapterSetMaxOperationalPower
 * Callers:
 *     RaidAdapterPassiveCoolingCallback
 *     RaidAdapterPowerCapIoctl
 *     RaidPowerSettingCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaidAdapterEffectiveMaxOperationalPower
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall RaidAdapterSetMaxOperationalPower(__int64 a1, unsigned __int64 *a2, char a3, unsigned int a4)
{
  _QWORD *v4; // rdi
  unsigned __int64 v6; // rbx
  __int64 v8; // r13
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  int v15; // r13d
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  char v21; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-CCh] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v32[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v33; // [rsp+88h] [rbp-78h]
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+90h] [rbp-70h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  int *v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  char *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  __int64 *v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  unsigned __int64 *v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]
  __int64 *v45; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+108h] [rbp+8h]
  __int64 *v47; // [rsp+110h] [rbp+10h]
  __int64 v48; // [rsp+118h] [rbp+18h]
  __int64 *v49; // [rsp+120h] [rbp+20h]
  __int64 v50; // [rsp+128h] [rbp+28h]
  unsigned int *v51; // [rsp+130h] [rbp+30h]
  __int64 v52; // [rsp+138h] [rbp+38h]
  unsigned __int64 *v53; // [rsp+140h] [rbp+40h]
  __int64 v54; // [rsp+148h] [rbp+48h]
  unsigned __int64 *v55; // [rsp+150h] [rbp+50h]
  __int64 v56; // [rsp+158h] [rbp+58h]
  __int64 *v57; // [rsp+160h] [rbp+60h]
  __int64 v58; // [rsp+168h] [rbp+68h]

  v4 = *(_QWORD **)(a1 + 4896);
  v6 = *a2;
  v8 = (int)a4;
  v22 = a4;
  if ( a4 > 2 )
  {
    return 3221225485LL;
  }
  if ( !(unsigned int)RaidIsAdapterControlSupported(a1, 14) )
  {
    return 3221225659LL;
  }
  if ( !v4 )
  {
    return 3221225659LL;
  }
  v10 = v4[4];
  if ( !v10 )
  {
    return 3221225659LL;
  }
  v11 = 100LL;
  if ( a3 )
  {
    if ( *a2 <= 0x64 )
    {
      v12 = v4[5];
      if ( v10 > v12 )
      {
        v6 = v12 + (v10 - v12) * v6 / 0x64;
        goto LABEL_11;
      }
      if ( *a2 >= 0x64 )
      {
        v6 = v4[4];
        goto LABEL_11;
      }
      return 3221225659LL;
    }
    return 3221225485LL;
  }
LABEL_11:
  v24 = v4[v8 + 6];
  v13 = RaidAdapterEffectiveMaxOperationalPower((__int64)v4);
  v4[v8 + 6] = v6;
  v25 = v13;
  v32[0] = 1;
  v32[1] = 16;
  v26 = RaidAdapterEffectiveMaxOperationalPower((__int64)v4);
  v33 = v26;
  v15 = RaCallMiniportAdapterControl(a1 + 336, 14LL, (__int64)v32);
  if ( v15 >= 0 )
  {
    if ( a3 )
    {
      v14 = v4[4];
      v16 = v4[5];
      if ( v14 > v16 && v33 >= v16 && v33 <= v14 )
      {
        v14 -= v16;
        v11 = 100 * (v33 - v16) / v14;
      }
      *a2 = v11;
    }
    else
    {
      *a2 = v33;
    }
  }
  if ( (unsigned int)dword_1C00930C8 > 5 )
  {
    if ( tlgKeywordOn(v14, 0x400000000000LL) )
    {
      v36 = 16LL;
      v35 = a1 + 5000;
      v23 = *(_DWORD *)(a1 + 56);
      v37 = &v23;
      v21 = v22;
      v39 = &v21;
      v41 = &v24;
      v43 = &v27;
      v28 = v4[6];
      v45 = &v28;
      v29 = v4[7];
      v47 = &v29;
      v30 = v4[8];
      v49 = &v30;
      v51 = &v22;
      v53 = &v25;
      v55 = &v26;
      v57 = &v31;
      v38 = 4LL;
      v40 = 1LL;
      v42 = 8LL;
      v27 = v6;
      v44 = 8LL;
      v46 = 8LL;
      v48 = 8LL;
      v50 = 8LL;
      v22 = v15;
      v52 = 4LL;
      v54 = 8LL;
      v56 = 8LL;
      v31 = v19;
      v58 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(v17, (unsigned __int8 *)dword_1C0084C50, v18, v19, 0xEu, &v34);
    }
  }
  return (unsigned int)v15;
}
