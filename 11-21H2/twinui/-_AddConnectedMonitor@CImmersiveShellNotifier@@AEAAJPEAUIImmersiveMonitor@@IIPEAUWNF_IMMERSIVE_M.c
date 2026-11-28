/*
 * XREFs of ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x180068D24
 * Callers:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x1800672F0 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellNotifier::_AddConnectedMonitor(
        CImmersiveShellNotifier *this,
        struct IImmersiveMonitor *a2,
        unsigned int a3,
        unsigned int a4,
        struct WNF_IMMERSIVE_MONITOR_DATA *a5,
        bool *a6)
{
  bool *v6; // r14
  unsigned int v7; // ebx
  __int64 v8; // rsi
  int v11; // eax
  __int64 v12; // rsi
  struct WNF_IMMERSIVE_MONITOR_DATA *v13; // r14
  _DWORD v15[10]; // [rsp+20h] [rbp-28h] BYREF
  int v16; // [rsp+60h] [rbp+18h] BYREF
  int v17; // [rsp+68h] [rbp+20h] BYREF

  v6 = a6;
  v7 = 0;
  v8 = a3;
  *a6 = 0;
  if ( a3 >= a4 )
  {
    return (unsigned int)-2147024774;
  }
  else if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v16) >= 0 )
  {
    if ( v16 )
    {
      if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, _DWORD *))(*(_QWORD *)a2 + 40LL))(a2, v15) >= 0
        && (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 24LL))(a2, &v17) >= 0 )
      {
        v11 = v15[0];
        v12 = 3 * v8;
        *v6 = 1;
        v13 = a5;
        *((_DWORD *)a5 + v12 + 1) = v11;
        *((_DWORD *)v13 + v12) = v17;
        *((_DWORD *)v13 + v12 + 2) = 0;
        if ( (*(int (__fastcall **)(_QWORD, struct IImmersiveMonitor *, bool **))(**((_QWORD **)this + 15) + 24LL))(
               *((_QWORD *)this + 15),
               a2,
               &a6) >= 0
          && !(_DWORD)a6 )
        {
          *((_DWORD *)v13 + v12 + 2) = 1;
        }
      }
    }
  }
  return v7;
}
