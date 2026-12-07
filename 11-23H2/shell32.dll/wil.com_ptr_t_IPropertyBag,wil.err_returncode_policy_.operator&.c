/*
 * XREFs of ??I?$com_ptr_t@UIPropertyBag@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIPropertyBag@@XZ
 * Callers:
 *     ?_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall wil::com_ptr_t<IPropertyBag,wil::err_returncode_policy>::operator&(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return a1;
}
