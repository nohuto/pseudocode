/*
 * XREFs of ?IsPinnedFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x1801350B4
 * Callers:
 *     ?RemoveDuplicateIfNecessary@@YAXPEAUIShellFolder2@@PEAUIItemStore@@HPEAUtagITEMKEY@@H2AEAV?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@@Z @ 0x1801350F0 (-RemoveDuplicateIfNecessary@@YAXPEAUIShellFolder2@@PEAUIItemStore@@HPEAUtagITEMKEY@@H2AEAV-$vect.c)
 * Callees:
 *     ?GetBooleanProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEA_N@Z @ 0x18057BB24 (-GetBooleanProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@.c)
 */

bool __fastcall IsPinnedFile(struct IItemStore *a1, struct tagITEMKEY *a2, struct IShellFolder2 *a3)
{
  char v3; // bl
  bool v5; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  v5 = 0;
  if ( GetBooleanProperty(a1, a2, a3, &PKEY_Home_IsPinned, &v5) >= 0 )
    return v5;
  return v3;
}
