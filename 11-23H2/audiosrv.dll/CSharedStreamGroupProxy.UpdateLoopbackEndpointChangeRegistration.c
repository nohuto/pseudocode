/*
 * XREFs of ?UpdateLoopbackEndpointChangeRegistration@CSharedStreamGroupProxy@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValidAECLoopbackSelectionMode@@YA_NPEBG@Z
 *     ?RegisterForLoopbackEndpointChangeNotifications@CSharedStreamGroupProxy@@IEAAJXZ
 *     ?reset@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CSharedStreamGroupProxy::UpdateLoopbackEndpointChangeRegistration(CSharedStreamGroupProxy *this)
{
  if ( *((_BYTE *)this + 352) && !IsValidAECLoopbackSelectionMode(*((unsigned __int16 **)this + 36)) )
  {
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::reset((__int64 *)this + 43);
    *((_BYTE *)this + 352) = 0;
  }
  if ( IsValidAECLoopbackSelectionMode(*((unsigned __int16 **)this + 36)) )
  {
    if ( !*((_BYTE *)this + 352) )
    {
      CSharedStreamGroupProxy::RegisterForLoopbackEndpointChangeNotifications((CSharedStreamGroupProxy *)((char *)this - 8));
    }
  }
}
