/*
 * XREFs of ?GetIids@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800B2800
 * Callers:
 *     ?GetIids@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800B28A0 (-GetIids@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@.c)
 *     ?GetIids@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800B28C0 (-GetIids@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUI.c)
 *     ?GetIids@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800B28E0 (-GetIids@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetMoveUpButton::GetIids(
        SystemSettings::Personalization::LockScreenWidgetMoveUpButton *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = GUID_40c037cc_d8bf_489e_8697_d66baa3221bf;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e;
    v6[3] = GUID_dff43ddc_7d1d_4899_94c5_a2a06e177712;
    v6[4] = GUID_32572999_399d_40ff_a423_3595b4dc993b;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
