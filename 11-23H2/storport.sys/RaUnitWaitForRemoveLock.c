/*
 * XREFs of RaUnitWaitForRemoveLock
 * Callers:
 *     RaidDeleteBusEnumerator
 *     RaUnitAdapterRemove
 *     RaUnitDeleteDeviceIrp
 *     RaUnitDisableDeviceIrp
 *     RaUnitSurpriseRemovalIrp
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall RaUnitWaitForRemoveLock(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  int v3; // r8d
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // r10
  __int32 v7; // eax
  unsigned __int32 v8; // esi
  __int64 v9; // r8
  __int64 v10; // rax

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = 0;
  v4 = MaximumProcessorCount;
  if ( MaximumProcessorCount )
  {
    v5 = 0LL;
    v6 = MaximumProcessorCount;
    do
    {
      v7 = _InterlockedExchange((volatile __int32 *)(v5 + *(_QWORD *)(a1 + 32)), 1);
      v5 += 64LL;
      v3 += v7 / 2;
      --v6;
    }
    while ( v6 );
  }
  if ( v3 + _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 968), v3 - 0x10000000) - 0x10000000 > 0 )
  {
    v8 = KeWaitForSingleObject((PVOID)(a1 + 464), Executive, 0, 0, 0LL);
    if ( v8 == 258
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_24938a26a07d3c9c8bc804d31f2a9bef_Traceguids);
    }
  }
  else
  {
    v8 = 0;
  }
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 968), 0x10000000u);
  if ( (_DWORD)v4 )
  {
    v9 = 0LL;
    v10 = v4;
    do
    {
      _InterlockedExchange((volatile __int32 *)(v9 + *(_QWORD *)(a1 + 32)), 0);
      v9 += 64LL;
      --v10;
    }
    while ( v10 );
  }
  return v8;
}
