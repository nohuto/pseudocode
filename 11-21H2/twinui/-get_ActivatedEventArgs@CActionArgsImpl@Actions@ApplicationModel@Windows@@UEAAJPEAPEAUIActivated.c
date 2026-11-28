/*
 * XREFs of ?get_ActivatedEventArgs@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUIActivatedEventArgs@Activation@34@@Z @ 0x180161910
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18011EB6C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::get_ActivatedEventArgs(
        Windows::ApplicationModel::Actions::CActionArgsImpl *this,
        struct IUnknown **a2)
{
  __int64 result; // rax
  Microsoft::WRL::AgileRef *v3; // rcx

  result = 0LL;
  v3 = (Windows::ApplicationModel::Actions::CActionArgsImpl *)((char *)this + 72);
  *a2 = 0LL;
  if ( *(_QWORD *)v3 )
    return Microsoft::WRL::AgileRef::CopyTo(v3, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, a2);
  return result;
}
