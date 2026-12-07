/*
 * XREFs of ?ObservedKeyDown@CEdgeUiInput@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CEdgeUiInput::ObservedKeyDown(CEdgeUiInput *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 7);
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  }
  return 0LL;
}
