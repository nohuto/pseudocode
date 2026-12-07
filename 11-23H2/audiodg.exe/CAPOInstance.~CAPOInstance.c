/*
 * XREFs of ??1CAPOInstance@@QEAA@XZ
 * Callers:
 *     ??_GCAPOInstance@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall CAPOInstance::~CAPOInstance(CAPOInstance *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v2 )
  {
    CoTaskMemFree(v2);
  }
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)this + 5);
}
