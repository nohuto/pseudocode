/*
 * XREFs of _lambda_21606eb74f5d2ea88418dbfe02af0882_::_lambda_21606eb74f5d2ea88418dbfe02af0882_
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z
 *     ?_Reset@?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall lambda_21606eb74f5d2ea88418dbfe02af0882_::_lambda_21606eb74f5d2ea88418dbfe02af0882_(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v6; // r8

  *a1 = *a2;
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef(a1);
  std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(a1 + 1, v6);
  a1[6] = 0LL;
  std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
    (__int64)(a1 + 3),
    a4);
  return a1;
}
