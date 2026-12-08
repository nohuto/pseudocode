/*
 * XREFs of _lambda_f85305330639c289329e0f73b8204bb6_::_lambda_f85305330639c289329e0f73b8204bb6_
 * Callers:
 *     ?publish_services@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@PEAUIProfferService@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@IEBAXXZ
 */

_QWORD *__fastcall lambda_f85305330639c289329e0f73b8204bb6_::_lambda_f85305330639c289329e0f73b8204bb6_(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rax
  _EVENT_DATA_DESCRIPTOR *v5; // rcx

  v3 = *a3;
  *a1 = a2;
  v5 = (_EVENT_DATA_DESCRIPTOR *)(a1 + 1);
  v5->Ptr = v3;
  Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::InternalAddRef(v5);
  return a1;
}
