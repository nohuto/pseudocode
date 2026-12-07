/*
 * XREFs of ?VidSchiLogAggregatedTelemetry@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 * Callers:
 *     VidSchiScheduleCommandToRun
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapperByVal@$03@@U3@U3@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U?$_tlgWrapSz@D@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapperByVal@$03@@553333333333333AEBU?$_tlgWrapSz@D@@5@Z
 *     ?GetVSyncStatsNumMonitorPowerTransitions@DXGADAPTER@@QEAAII@Z
 *     ?GetVSyncTimeCounters@DXGADAPTER@@QEAAXIW4VSYNC_TIME_STATS_TYPE@@PEAUVSYNC_TIME_COUNTERS@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset
 */

void __fastcall VidSchiLogAggregatedTelemetry(struct _VIDSCH_GLOBAL *a1)
{
  unsigned int v2; // r15d
  _DWORD *i; // rbx
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned int v7; // esi
  __int64 *v8; // rax
  DXGADAPTER *v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // r14
  __int64 v12; // r12
  __int64 v13; // r13
  __int64 v14; // r10
  __int64 v15; // r11
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int16 v23[2]; // [rsp+D0h] [rbp-80h] BYREF
  int VSyncStatsNumMonitorPowerTransitions; // [rsp+D4h] [rbp-7Ch] BYREF
  unsigned int v25; // [rsp+D8h] [rbp-78h]
  __int64 v26; // [rsp+E0h] [rbp-70h]
  unsigned int v27; // [rsp+E8h] [rbp-68h] BYREF
  unsigned int v28; // [rsp+ECh] [rbp-64h] BYREF
  int v29; // [rsp+F0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+F8h] [rbp-58h] BYREF
  __int64 v31; // [rsp+100h] [rbp-50h]
  __int64 v32; // [rsp+108h] [rbp-48h]
  __int64 v33; // [rsp+110h] [rbp-40h] BYREF
  __int64 v34; // [rsp+118h] [rbp-38h]
  __int64 v35; // [rsp+120h] [rbp-30h]
  __int64 v36; // [rsp+128h] [rbp-28h]
  __int64 v37; // [rsp+130h] [rbp-20h]
  char *v38; // [rsp+138h] [rbp-18h]
  char *v39; // [rsp+140h] [rbp-10h] BYREF
  __int64 v40; // [rsp+148h] [rbp-8h] BYREF
  __int64 v41; // [rsp+150h] [rbp+0h] BYREF
  __int64 v42; // [rsp+158h] [rbp+8h] BYREF
  __int64 v43; // [rsp+160h] [rbp+10h] BYREF
  __int64 v44; // [rsp+168h] [rbp+18h] BYREF
  __int64 v45; // [rsp+170h] [rbp+20h] BYREF
  __int64 v46; // [rsp+178h] [rbp+28h] BYREF
  __int64 v47; // [rsp+180h] [rbp+30h] BYREF
  __int64 v48; // [rsp+188h] [rbp+38h] BYREF
  __int64 v49; // [rsp+190h] [rbp+40h] BYREF
  __int64 v50; // [rsp+198h] [rbp+48h] BYREF
  __int64 v51; // [rsp+1A0h] [rbp+50h] BYREF
  __int64 v52; // [rsp+1A8h] [rbp+58h] BYREF
  __int64 v53; // [rsp+1B0h] [rbp+60h] BYREF
  __int64 v54; // [rsp+1B8h] [rbp+68h] BYREF
  char v55[272]; // [rsp+1C0h] [rbp+70h] BYREF

  if ( KeQueryTimeIncrement() * (SharedUserData.TickCountQuad - *((_QWORD *)a1 + 301)) >= 0x19254D3800LL )
  {
    v2 = 0;
    *((_QWORD *)a1 + 301) = SharedUserData.TickCountQuad;
    memset(v55, 0, 0x104uLL);
    for ( i = (_DWORD *)*((_QWORD *)a1 + 37); i != (_DWORD *)((char *)a1 + 296); i = *(_DWORD **)i )
    {
      if ( !i[398] )
      {
        v4 = *((_QWORD *)i - 8);
        v5 = *(_QWORD *)(v4 + 2816);
        v6 = *(_QWORD *)(v4 + 2824);
        if ( v5 - v6 > (unsigned __int64)v2 )
        {
          v2 = v5 - v6;
          strcpy_s(v55, 0x104uLL, *(const char **)(v4 + 2648));
        }
        *(_QWORD *)(v4 + 2824) = *(_QWORD *)(v4 + 2816);
      }
    }
    v7 = 0;
    if ( *((_BYTE *)a1 + 2212) )
    {
      v25 = *((_DWORD *)a1 + 10);
      if ( !v25 )
      {
        return;
      }
    }
    else
    {
      v25 = 1;
    }
    v8 = (__int64 *)((char *)a1 + 3200);
    v38 = (char *)a1 + 3200;
    do
    {
      v9 = (DXGADAPTER *)*((_QWORD *)a1 + 2);
      v10 = *v8;
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      VSyncStatsNumMonitorPowerTransitions = DXGADAPTER::GetVSyncStatsNumMonitorPowerTransitions(v9, v7);
      if ( VSyncStatsNumMonitorPowerTransitions || *(_QWORD *)(v10 + 44192) )
      {
        DXGADAPTER::GetVSyncTimeCounters(*((_QWORD *)a1 + 2), v7, 1, (__int64)&v30);
        DXGADAPTER::GetVSyncTimeCounters(*((_QWORD *)a1 + 2), v7, 2, (__int64)&v33);
        v11 = v30;
        if ( !v30 )
        {
          DXGADAPTER::GetVSyncTimeCounters(*((_QWORD *)a1 + 2), v7, 0, (__int64)&v30);
          v11 = v30;
        }
        v12 = v31;
        v13 = v32;
        v14 = v33;
        v15 = v34;
        v16 = v35;
        if ( *((_BYTE *)a1 + 59) )
        {
          v11 += *(_QWORD *)(v10 + 78536);
          v12 = *(_QWORD *)(v10 + 78544) + v31;
          v13 = *(_QWORD *)(v10 + 78552) + v32;
          v14 = *(_QWORD *)(v10 + 78560) + v33;
          v15 = *(_QWORD *)(v10 + 78568) + v34;
          v16 = *(_QWORD *)(v10 + 78576) + v35;
        }
        v36 = v14;
        v37 = v15;
        v26 = v16;
        if ( (unsigned int)dword_1C0076048 > 5 )
        {
          if ( tlgKeywordOn((__int64)&dword_1C0076048, 0x400000000010LL) )
          {
            v19 = *(_QWORD *)(v10 + 78776) - *(_QWORD *)(v10 + 78712);
            v39 = v55;
            v47 = v26 - *(_QWORD *)(v10 + 78648);
            v48 = v15 - *(_QWORD *)(v10 + 78640);
            v49 = v14 - *(_QWORD *)(v10 + 78632);
            v50 = v13 - *(_QWORD *)(v10 + 78624);
            v51 = v12 - *(_QWORD *)(v10 + 78616);
            v40 = v19;
            v41 = *(_QWORD *)(v10 + 78760) - *(_QWORD *)(v10 + 78696);
            v43 = *(_QWORD *)(v10 + 78744) - *(_QWORD *)(v10 + 78680);
            v44 = *(_QWORD *)(v10 + 78728) - *(_QWORD *)(v10 + 78664);
            v45 = *(_QWORD *)(v10 + 78720) - *(_QWORD *)(v10 + 78656);
            v20 = *(_QWORD *)(v10 + 78736) - *(_QWORD *)(v10 + 78672);
            v52 = v11 - *(_QWORD *)(v10 + 78608);
            v29 = *((unsigned __int8 *)a1 + 2212);
            v21 = *((_QWORD *)a1 + 2);
            v27 = v2;
            v42 = v18;
            v46 = v20;
            v28 = v7;
            v22 = *(_QWORD *)(v21 + 404);
            v23[0] = 4;
            v53 = v22;
            v54 = 0x1000000LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
              v22,
              byte_1C0057901,
              v17,
              v18,
              (__int64)&v54,
              (__int64)v23,
              (__int64)&v53,
              (__int64)&v29,
              (__int64)&v28,
              (__int64)&VSyncStatsNumMonitorPowerTransitions,
              (__int64)&v52,
              (__int64)&v51,
              (__int64)&v50,
              (__int64)&v49,
              (__int64)&v48,
              (__int64)&v47,
              (__int64)&v46,
              (__int64)&v45,
              (__int64)&v44,
              (__int64)&v43,
              (__int64)&v42,
              (__int64)&v41,
              (__int64)&v40,
              (void **)&v39,
              (__int64)&v27);
            v14 = v36;
            v15 = v37;
          }
          v16 = v26;
        }
        *(_QWORD *)(v10 + 78616) = v12;
        *(_QWORD *)(v10 + 78608) = v11;
        *(_QWORD *)(v10 + 78624) = v13;
        *(_QWORD *)(v10 + 78632) = v14;
        *(_QWORD *)(v10 + 78640) = v15;
        *(_QWORD *)(v10 + 78648) = v16;
        *(_OWORD *)(v10 + 78656) = *(_OWORD *)(v10 + 78720);
        *(_OWORD *)(v10 + 78672) = *(_OWORD *)(v10 + 78736);
        *(_OWORD *)(v10 + 78688) = *(_OWORD *)(v10 + 78752);
        *(_OWORD *)(v10 + 78704) = *(_OWORD *)(v10 + 78768);
      }
      ++v7;
      v8 = (__int64 *)(v38 + 8);
      v38 += 8;
    }
    while ( v7 < v25 );
  }
}
