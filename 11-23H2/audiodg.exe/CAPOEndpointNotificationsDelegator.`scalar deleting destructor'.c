/*
 * XREFs of ??_GCAPOEndpointNotificationsDelegator@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAPOEndpointNotificationsDelegator *__fastcall CAPOEndpointNotificationsDelegator::`scalar deleting destructor'(
        CAPOEndpointNotificationsDelegator *this,
        char a2)
{
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
