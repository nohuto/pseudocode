/*
 * XREFs of ??$_Resetp@UViewInfoAuto@@@?$shared_ptr@UViewInfoAuto@@@std@@AEAAXPEAUViewInfoAuto@@@Z
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Reset0@?$_Ptr_base@UViewInfoAuto@@@std@@QEAAXPEAUViewInfoAuto@@PEAV_Ref_count_base@2@@Z
 */

void __fastcall std::shared_ptr<ViewInfoAuto>::_Resetp<ViewInfoAuto>(_QWORD *a1, ViewInfoAuto *a2)
{
  _DWORD *v4; // rax
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF

  try
  {
    v4 = operator new(0x18uLL);
    if ( v4 )
    {
      v4[2] = 1;
      v4[3] = 1;
      *(_QWORD *)v4 = &std::_Ref_count<ViewInfoAuto>::`vftable';
      *((_QWORD *)v4 + 2) = a2;
    }
    std::_Ptr_base<ViewInfoAuto>::_Reset0(a1, (__int64)a2, (__int64)v4);
  }
  catch ( ... )
  {
    if ( a2 )
    {
      ViewInfoAuto::`scalar deleting destructor'(a2, (unsigned int)&v5);
    }
    throw;
  }
}
