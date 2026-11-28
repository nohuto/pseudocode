/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIApplicationFrameEventHandler@@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800B4930
 * Callers:
 *     ?GetIids@CSharePickerExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180241DB0 (-GetIids@CSharePickerExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IApplicationFrameEventHandler>::GetIids(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  unsigned int v3; // ebx
  GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (GUID *)CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = GUID_0a57aff4_7ba4_49bf_88f0_b60d42d40a78;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_727f9e97_76ee_497b_a942_b6371328485c;
    v6[3] = GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0;
    v6[4] = GUID_ea5d0de4_770d_4da0_a9f8_d7f9a140ff79;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
