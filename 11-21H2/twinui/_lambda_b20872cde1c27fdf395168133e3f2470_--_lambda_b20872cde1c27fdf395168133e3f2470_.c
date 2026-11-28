/*
 * XREFs of _lambda_b20872cde1c27fdf395168133e3f2470_::_lambda_b20872cde1c27fdf395168133e3f2470_ @ 0x1802B3730
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802BFC08 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_Reset@?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z @ 0x18022856C (-_Reset@-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z.c)
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z @ 0x1802B3CA8 (--0-$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall lambda_b20872cde1c27fdf395168133e3f2470_::_lambda_b20872cde1c27fdf395168133e3f2470_(
        _QWORD *a1,
        volatile int *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // r9
  __int64 v7; // r10
  signed __int64 v8; // rax
  signed __int64 v9; // rtt

  v5 = a3;
  v7 = *(_QWORD *)a2;
  *a1 = *(_QWORD *)a2;
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 232);
    while ( v8 >= 0 )
    {
      if ( (_DWORD)v8 != 0x7FFFFFFF )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 232), v8 + 1, v8);
        if ( v9 != v8 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v8 + 16), a2);
  }
LABEL_8:
  std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(a1 + 1, v5);
  a1[6] = 0LL;
  std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
    (__int64)(a1 + 3),
    a4);
  return a1;
}
