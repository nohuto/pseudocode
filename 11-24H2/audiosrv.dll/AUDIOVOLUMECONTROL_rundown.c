/*
 * XREFs of AUDIOVOLUMECONTROL_rundown
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_q
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AUDIOVOLUMECONTROL_rundown(__int64 a1)
{
  __int64 result; // rax

  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    result = WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_bbb24c6b5f6c3274d81551a3019720d9_Traceguids, a1);
  }
  if ( a1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  }
  return result;
}
