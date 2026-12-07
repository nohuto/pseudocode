/*
 * XREFs of ?SetResizingState@CImmersiveApp@@UEAAXW4WindowResizingState@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImmersiveApp::SetResizingState(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 352) )
  {
    return (*(__int64 (__fastcall **)(_QWORD))(***(_QWORD ***)(a1 + 344) + 248LL))(**(_QWORD **)(a1 + 344));
  }
  return result;
}
