/*
 * XREFs of ?DismissUI@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ
 * Callers:
 *     ?DismissUI@CAddAppointmentOperation@@UEAAJXZ
 *     ?DismissUI@CRemoveAppointmentOperation@@UEAAJXZ
 *     ?DismissUI@CReplaceAppointmentOperation@@UEAAJXZ
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::DismissUI(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this)
{
  AgileGitPtr *v1; // rdi
  int v2; // ebx
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v1 = (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)((char *)this + 128);
  v2 = 0;
  if ( *((_QWORD *)this + 16) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
    v2 = AgileGitPtr::CopyLocal(v1, &GUID_51e25ffb_b912_486a_a461_9d25cf6b8b4a, &v4);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v4 + 48LL))(v4);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
  return (unsigned int)v2;
}
