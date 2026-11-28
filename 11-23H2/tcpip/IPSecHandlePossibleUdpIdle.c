/*
 * XREFs of IPSecHandlePossibleUdpIdle @ 0x1C025932C
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0258D5C (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpGetTickCount @ 0x1C008582C (WfpGetTickCount.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     IPSecSetSaAcquireNLBOnConnectionFailure @ 0x1C01A676C (IPSecSetSaAcquireNLBOnConnectionFailure.c)
 *     IPSecRekeySa @ 0x1C026B898 (IPSecRekeySa.c)
 */

__int64 __fastcall IPSecHandlePossibleUdpIdle(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int64 v4; // rsi
  bool v5; // zf
  __int64 v9; // rdi
  unsigned __int64 TickCount; // r9
  __int64 v11; // r8
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r9
  __int64 v15; // rcx
  struct _LOCK_STATE_EX v16; // [rsp+50h] [rbp+18h] BYREF

  result = 0LL;
  v4 = 0LL;
  v5 = *(_BYTE *)(a3 + 64) == 17;
  *(_WORD *)&v16.OldIrql = 0;
  v16.Flags = 0;
  if ( v5 && (!*(_QWORD *)(a1 + 360) || !*(_DWORD *)(a1 + 352)) )
  {
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v16);
    v9 = a1;
    if ( (*(_DWORD *)(a1 + 504) & 2) == 0 )
      v9 = *(_QWORD *)(a1 + 8);
    if ( v9 )
      v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 408), 0LL);
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v16);
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 432), 0LL);
    TickCount = WfpGetTickCount();
    result = 0x624DD2F1A9FBE77LL * (TickCount - v11);
    if ( (unsigned int)((TickCount - v11) / 0x3E8) <= 0x3C && v9 && TickCount > v4 )
    {
      v12 = TickCount - v4;
      result = 0x624DD2F1A9FBE77LL * v12;
      v13 = v12 / 0x3E8;
      if ( !((*(_DWORD *)(a1 + 504) & 0x10000) != 0 ? (unsigned int)v13 <= 0x14 : (unsigned int)v13 <= 0x1E) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids);
        }
        IPSecSetSaAcquireNLBOnConnectionFailure(a1);
        result = IPSecRekeySa(v15, a2);
      }
    }
  }
  if ( *(_BYTE *)(a3 + 64) == 17 )
    return _InterlockedExchange64((volatile __int64 *)(a1 + 432), WfpGetTickCount());
  return result;
}
