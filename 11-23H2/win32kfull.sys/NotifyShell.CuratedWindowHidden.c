/*
 * XREFs of ?CuratedWindowHidden@NotifyShell@@YAXPEAUtagWND@@W4HideSource@1@@Z
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@PEAPEAUHWND__@@@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     _anonymous_namespace_::NotifyShellSimplePayload
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall NotifyShell::CuratedWindowHidden(__int64 a1)
{
  int v1; // eax
  char v3; // dl

  v1 = *(_DWORD *)(a1 + 320);
  if ( (v1 & 2) != 0 )
  {
    v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v3 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v3,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        23,
        4u,
        0xCu,
        0x17u,
        (LPGUID)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
        a1);
    }
    *(_DWORD *)(a1 + 320) &= ~2u;
    LOBYTE(v1) = anonymous_namespace_::NotifyShellSimplePayload(*(_QWORD *)a1, 10, 0LL, 0LL, 0);
  }
  return v1;
}
