/*
 * XREFs of _lambda_21606eb74f5d2ea88418dbfe02af0882_::__lambda_21606eb74f5d2ea88418dbfe02af0882_
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$33
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___::_CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___
 * Callees:
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_21606eb74f5d2ea88418dbfe02af0882_::__lambda_21606eb74f5d2ea88418dbfe02af0882_(
        __int64 *a1,
        __int64 a2)
{
  std::_Ref_count_base *v3; // rcx

  std::function<void (void)>::~function<void (void)>((__int64)(a1 + 3), a2);
  v3 = (std::_Ref_count_base *)a1[2];
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  return Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1);
}
