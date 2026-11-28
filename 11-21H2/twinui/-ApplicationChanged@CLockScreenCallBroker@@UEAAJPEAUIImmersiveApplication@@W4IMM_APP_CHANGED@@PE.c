/*
 * XREFs of ?ApplicationChanged@CLockScreenCallBroker@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1802B0560
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802B0EA0 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 */

__int64 __fastcall CLockScreenCallBroker::ApplicationChanged(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rdx
  _DWORD v8[6]; // [rsp+20h] [rbp-18h] BYREF

  v5 = *(_QWORD *)(a1 + 280);
  if ( v5 )
  {
    v8[0] = 0;
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)a2 + 104LL))(a2, v5, v8);
      if ( v8[0] )
      {
        if ( a3 == 6 )
          CLockScreenCallBroker::_ResetCallState(a1 - 40, 3LL);
      }
    }
  }
  return 0LL;
}
