/*
 * XREFs of ?get_ActivationInfo@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUIActionActivationInfo@234@@Z @ 0x180161940
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18011EB6C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::get_ActivationInfo(
        Windows::ApplicationModel::Actions::CActionArgsImpl *this,
        struct IUnknown **a2)
{
  __int64 result; // rax
  Microsoft::WRL::AgileRef *v3; // rcx

  result = 0LL;
  v3 = (Windows::ApplicationModel::Actions::CActionArgsImpl *)((char *)this + 80);
  *a2 = 0LL;
  if ( *(_QWORD *)v3 )
    return Microsoft::WRL::AgileRef::CopyTo(v3, &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd, a2);
  return result;
}
