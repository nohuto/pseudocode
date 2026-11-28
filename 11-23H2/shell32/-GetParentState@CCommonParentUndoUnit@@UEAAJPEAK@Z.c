/*
 * XREFs of ?GetParentState@CCommonParentUndoUnit@@UEAAJPEAK@Z @ 0x180387660
 * Callers:
 *     ?GetOpenParentState@CUndoManager@@UEAAJPEAK@Z @ 0x1803875E0 (-GetOpenParentState@CUndoManager@@UEAAJPEAK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommonParentUndoUnit::GetParentState(CCommonParentUndoUnit *this, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0;
    result = 0LL;
    v3 = *((_QWORD *)this + 4);
    if ( v3 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 88LL))(v3);
  }
  return result;
}
