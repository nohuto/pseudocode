/*
 * XREFs of StorPortCompleteRequest
 * Callers:
 *     StorPortCompleteRequestVrfy
 * Callees:
 *     DbgLogRequest
 *     RaidAdapterFindUnit
 *     RaidPauseAdapterQueue
 *     RaidPauseUnitQueue
 *     RaidpPortGetAdapter
 *     RaidResumeAdapterQueue
 *     RaidResumeUnitQueue
 *     WPP_SF_DDD
 */

char __fastcall StorPortCompleteRequest(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        unsigned __int8 a5)
{
  __int64 v5; // r15
  __int64 v6; // rsi
  int v7; // ebp
  int v8; // r14d
  __int64 Adapter; // rax
  __int64 v10; // rdi
  _QWORD *Unit; // rax
  __int64 v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+28h] [rbp-30h]
  int v15; // [rsp+40h] [rbp-18h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v5 = 0LL;
  v6 = a4;
  HIBYTE(v15) = 0;
  v7 = a3;
  v8 = a2;
  Adapter = (__int64)RaidpPortGetAdapter(a1);
  v10 = Adapter;
  if ( !Adapter )
  {
    return Adapter;
  }
  if ( (qword_1C0093468 & 0x40) != 0 )
  {
    DbgLogRequest(
      Adapter,
      12,
      Adapter,
      v6 | (int)(*(_DWORD *)(Adapter + 56) << 24) | (unsigned __int64)((v7 | (unsigned int)(v8 << 8)) << 8),
      retaddr,
      0LL,
      0LL);
  }
  if ( (_BYTE)v8 == 0xFF || (_BYTE)v7 == 0xFF || (_BYTE)v6 == 0xFF )
  {
    RaidPauseAdapterQueue(v10);
  }
  else
  {
    LOBYTE(v15) = v8;
    BYTE1(v15) = v7;
    BYTE2(v15) = v6;
    Unit = RaidAdapterFindUnit(v10, v15);
    v5 = (__int64)Unit;
    if ( !Unit )
    {
      Adapter = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        LODWORD(Adapter) = WPP_GLOBAL_Control->Flags[0];
        if ( (Adapter & 8) != 0 && WPP_GLOBAL_Control->Level >= 3u )
        {
          LODWORD(v14) = v6;
          LODWORD(v13) = v7;
          LOBYTE(Adapter) = WPP_SF_DDD(
                              WPP_GLOBAL_Control->Logger,
                              0x19u,
                              (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids,
                              v8,
                              v13,
                              v14);
        }
      }
      return Adapter;
    }
    RaidPauseUnitQueue((__int64)Unit);
  }
  LOBYTE(Adapter) = KeInsertQueueDpc(
                      (PRKDPC)(v10 + 1784),
                      (PVOID)(v6 | ((v7 | (unsigned int)(v8 << 8)) << 8)),
                      (PVOID)a5);
  if ( !(_BYTE)Adapter )
  {
    if ( (_BYTE)v8 == 0xFF || (_BYTE)v7 == 0xFF || (_BYTE)v6 == 0xFF )
    {
      LOBYTE(Adapter) = RaidResumeAdapterQueue(v10, 0);
    }
    else
    {
      LOBYTE(Adapter) = RaidResumeUnitQueue(v5);
    }
  }
  return Adapter;
}
