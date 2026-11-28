/*
 * XREFs of ?GetIids@CFileOpenPickerUIInternal@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802FCAF0
 * Callers:
 *     ?GetIids@CFileOpenPickerUIInternal@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800ECAE0 (-GetIids@CFileOpenPickerUIInternal@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CFileOpenPickerUIInternal@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800ECB00 (-GetIids@CFileOpenPickerUIInternal@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CFileOpenPickerUIInternal@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800ECE00 (-GetIids@CFileOpenPickerUIInternal@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CFileOpenPickerUIInternal@@WDI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800ECE20 (-GetIids@CFileOpenPickerUIInternal@@WDI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerUIInternal::GetIids(
        CFileOpenPickerUIInternal *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
    v6[1] = GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d;
    v6[2] = GUID_00000038_0000_0000_c000_000000000046;
    v6[3] = GUID_6968c9cf_54cb_47e1_b986_e2080af8647c;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
