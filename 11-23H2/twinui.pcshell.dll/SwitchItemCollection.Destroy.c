/*
 * XREFs of ?Destroy@SwitchItemCollection@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SwitchItemCollection::Destroy(SwitchItemCollection *this)
{
  if ( *((_DWORD *)this + 52) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 32LL))(*((_QWORD *)this + 24));
    *((_DWORD *)this + 52) = 0;
  }
}
