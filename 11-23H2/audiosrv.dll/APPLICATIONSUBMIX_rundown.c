/*
 * XREFs of APPLICATIONSUBMIX_rundown
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICrossProcessMemory@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall APPLICATIONSUBMIX_rundown(__int64 *a1)
{
  if ( a1 )
  {
    wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::~com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>(a1);
    operator delete(a1);
  }
}
