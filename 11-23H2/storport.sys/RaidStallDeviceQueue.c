/*
 * XREFs of RaidStallDeviceQueue
 * Callers:
 *     RaidUnitProcessBusyRequest
 * Callees:
 *     DbgLogRequest
 *     RaidPauseDeviceQueue
 *     RaidSetUnitPauseTimer
 *     RiDisableDeviceQueueFastPath
 *     RiIsDeviceQueueBusy
 *     WPP_SF_d
 *     WPP_SF_DD
 */

void __fastcall RaidStallDeviceQueue(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  KIRQL v8; // r12
  int v9; // eax
  __int64 v10; // rax
  int v11; // edi
  unsigned int v12; // r9d
  __int64 v13; // [rsp+20h] [rbp-58h]
  __int64 retaddr; // [rsp+78h] [rbp+0h]
  unsigned __int8 v15; // [rsp+88h] [rbp+10h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_DD(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_4696d8e4a6e63693584f196800ba175c_Traceguids, a2, a3);
  }
  if ( a2 && a3 )
  {
    v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
    if ( *(int *)(a1 + 24) > 0 || (LOBYTE(v9) = RiIsDeviceQueueBusy((_DWORD *)a1), v9 == 1) )
    {
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72), v8);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        LODWORD(v13) = a3;
        WPP_SF_DD(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_4696d8e4a6e63693584f196800ba175c_Traceguids, a2, v13);
      }
    }
    else
    {
      if ( a2 == 1 )
      {
        v10 = *(_QWORD *)(a4 + 24);
        if ( v10 )
        {
          v15 = *(_BYTE *)(v10 + 56);
        }
        else
        {
          v15 = -1;
        }
        v11 = *(_DWORD *)(a4 + 96);
        RaidPauseDeviceQueue(a1);
        if ( (qword_1C0093468 & 0x200) != 0 )
        {
          DbgLogRequest(
            *(_QWORD *)(a4 + 24),
            4,
            retaddr,
            BYTE2(v11) | (unsigned __int64)((BYTE1(v11) | (((unsigned __int8)v11 | (v15 << 8)) << 8)) << 8),
            *(int *)(a4 + 680),
            0LL,
            0LL);
        }
      }
      else if ( a2 == 2 )
      {
        RiDisableDeviceQueueFastPath((_EX_RUNDOWN_REF *)a1);
        if ( (((__int64)*(unsigned int *)(a1 + 88) >> 1) & 0x7FFFFFFF) != 0 )
        {
          v12 = (unsigned __int64)(a3 * (((__int64)*(unsigned int *)(a1 + 88) >> 1) & 0x7FFFFFFF)) / 0x64;
          if ( !v12 )
          {
            v12 = 1;
          }
          *(_DWORD *)(a1 + 28) = v12;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
            && WPP_GLOBAL_Control->Level >= 3u )
          {
            WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_4696d8e4a6e63693584f196800ba175c_Traceguids, v12);
          }
        }
      }
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72), v8);
      if ( a2 == 1 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
          && WPP_GLOBAL_Control->Level >= 3u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_4696d8e4a6e63693584f196800ba175c_Traceguids, a3);
        }
        RaidSetUnitPauseTimer(a4, a3);
      }
    }
  }
}
