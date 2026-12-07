/*
 * XREFs of KiSetSystemTimeDpc
 * Callers:
 *     <none>
 * Callees:
 *     KeAdjustInterruptTime
 *     KeYieldProcessorEx
 *     KiAdjustTimerDueTimes
 *     KiExitDispatcher
 *     KiSelectActiveTimerTable
 *     KiUpdateSystemTime
 */

__int64 __fastcall KiSetSystemTimeDpc(__int64 a1, __int64 a2, volatile signed __int32 *a3, __int64 a4)
{
  signed __int32 v7; // eax
  unsigned int v8; // edi
  struct _KPRCB *CurrentPrcb; // rbp
  __int64 active; // r14
  int v11; // eax
  __int64 v12; // r9
  _QWORD *v13; // rcx
  __int64 v14; // r9
  signed __int32 v15; // eax
  unsigned int v16; // edi
  signed __int32 v17; // eax
  unsigned int v18; // edi
  __int64 v20; // rax
  _DWORD v21[4]; // [rsp+30h] [rbp-38h] BYREF
  int v22; // [rsp+78h] [rbp+10h] BYREF
  int v23; // [rsp+88h] [rbp+20h] BYREF

  v7 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v8 = ~v7 & 0x80000000;
  if ( (v7 & 0x7FFFFFFF) != 0 )
  {
    v22 = 0;
    while ( (*(_DWORD *)a4 & 0x80000000) != v8 )
    {
      KeYieldProcessorEx(&v22);
    }
  }
  else
  {
    *(_DWORD *)a4 = *(_DWORD *)(a4 + 4) | v8;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  active = KiSelectActiveTimerTable((__int64)CurrentPrcb, 1);
  if ( CurrentPrcb->ClockOwner )
  {
    **(_QWORD **)(a2 + 16) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v11 = *(_DWORD *)(a2 + 4);
    v12 = **(_QWORD **)(a2 + 8);
    v13 = *(_QWORD **)(a2 + 16);
    *(_QWORD *)(a2 + 24) = v12;
    v14 = v12 - *v13;
    *(_QWORD *)(a2 + 24) = v14;
    if ( (v11 & 1) != 0 )
    {
      if ( KeAdjustInterruptTime(v14, (v11 & 2) != 0) )
      {
        v20 = -*(_QWORD *)(a2 + 24);
        *(_BYTE *)a2 = 1;
        *(_QWORD *)(a2 + 24) = v20;
      }
    }
    else
    {
      KiUpdateSystemTime(v14, 0LL, v11);
    }
  }
  v15 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v16 = ~v15 & 0x80000000;
  if ( (v15 & 0x7FFFFFFF) != 0 )
  {
    v23 = 0;
    while ( (*(_DWORD *)a4 & 0x80000000) != v16 )
    {
      KeYieldProcessorEx(&v23);
    }
  }
  else
  {
    *(_DWORD *)a4 = *(_DWORD *)(a4 + 4) | v16;
  }
  if ( *(_QWORD *)(a2 + 24) )
  {
    if ( active )
    {
      KiAdjustTimerDueTimes((__int64)CurrentPrcb, active, a2);
    }
    v17 = _InterlockedDecrement((volatile signed __int32 *)a4);
    v18 = ~v17 & 0x80000000;
    if ( (v17 & 0x7FFFFFFF) != 0 )
    {
      v21[0] = 0;
      while ( (*(_DWORD *)a4 & 0x80000000) != v18 )
      {
        KeYieldProcessorEx(v21);
      }
    }
    else
    {
      *(_DWORD *)a4 = *(_DWORD *)(a4 + 4) | v18;
    }
  }
  _InterlockedDecrement(a3);
  return KiExitDispatcher((__int64)CurrentPrcb, 0, (_PROCESSOR_NUMBER)1, 0, 2u);
}
