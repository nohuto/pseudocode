/*
 * XREFs of ?UnregisterFromUserWatcherNotifications@AtmosCheck@@AEAAXXZ
 * Callers:
 *     ?Uninitialize@AtmosCheck@@QEAAXXZ
 * Callees:
 *     ?IsRunningOnXbox@AtmosCheck@@AEBA_NXZ
 *     ?reset@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall AtmosCheck::UnregisterFromUserWatcherNotifications(AtmosCheck *this)
{
  __int64 v2; // rcx

  if ( AtmosCheck::IsRunningOnXbox(this) )
  {
    v2 = *((_QWORD *)this + 31);
    if ( v2 )
    {
      if ( *((_QWORD *)this + 32) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 31) + 80LL))(
          *((_QWORD *)this + 31),
          *((_QWORD *)this + 32));
        *((_QWORD *)this + 32) = 0LL;
      }
    }
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::reset((__int64 *)this + 31);
  }
}
