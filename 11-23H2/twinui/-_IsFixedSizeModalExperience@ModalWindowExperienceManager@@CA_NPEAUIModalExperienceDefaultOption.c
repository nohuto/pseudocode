/*
 * XREFs of ?_IsFixedSizeModalExperience@ModalWindowExperienceManager@@CA_NPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z @ 0x1802D6D84
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D7D04 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall ModalWindowExperienceManager::_IsFixedSizeModalExperience(
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a1)
{
  char v2; // bl
  float v4; // [rsp+30h] [rbp+8h] BYREF
  float v5; // [rsp+34h] [rbp+Ch]
  float v6; // [rsp+38h] [rbp+10h] BYREF
  float v7; // [rsp+3Ch] [rbp+14h]
  float v8; // [rsp+40h] [rbp+18h] BYREF
  float v9; // [rsp+44h] [rbp+1Ch]

  v2 = 0;
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, float *))(*(_QWORD *)a1 + 168LL))(
         a1,
         &v6) < 0
    || (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, float *))(*(_QWORD *)a1 + 56LL))(
         a1,
         &v4) < 0
    || (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, float *))(*(_QWORD *)a1 + 184LL))(
         a1,
         &v8) < 0 )
  {
    return 0;
  }
  if ( v6 == v4 && v7 == v5 && v4 == v8 )
    return v5 == v9;
  return v2;
}
