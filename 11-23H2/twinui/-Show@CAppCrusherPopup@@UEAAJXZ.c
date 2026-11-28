/*
 * XREFs of ?Show@CAppCrusherPopup@@UEAAJXZ @ 0x1801768D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusherPopup::Show(CAppCrusherPopup *this)
{
  int v2; // ebx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 272LL))(*((_QWORD *)this + 3));
  if ( v2 < 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 168LL))(*((_QWORD *)this + 3), 0LL);
  return (unsigned int)v2;
}
