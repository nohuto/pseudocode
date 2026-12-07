/*
 * XREFs of ?get_SelectionRect@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAURect@Foundation@4@@Z
 * Callers:
 *     ?get_SelectionRect@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAURect@Foundation@Windows@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::get_SelectionRect(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this,
        struct Windows::Foundation::Rect *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)((char *)this + 40);
  return result;
}
