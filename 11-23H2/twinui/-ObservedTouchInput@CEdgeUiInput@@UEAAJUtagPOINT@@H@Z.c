/*
 * XREFs of ?ObservedTouchInput@CEdgeUiInput@@UEAAJUtagPOINT@@H@Z @ 0x18021B3D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::ObservedTouchInput(CEdgeUiInput *this, struct tagPOINT a2, int a3)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *((_QWORD *)this + 6);
  result = 0LL;
  if ( v3 )
  {
    if ( !a3 )
      return (*(__int64 (__fastcall **)(__int64, struct tagPOINT))(*(_QWORD *)v3 + 64LL))(v3, a2);
  }
  return result;
}
