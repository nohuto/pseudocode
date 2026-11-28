/*
 * XREFs of ?IsGraphFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18057D1EC
 * Callers:
 *     ?RemoveDuplicateIfNecessary@@YAXPEAUIShellFolder2@@PEAUIItemStore@@HPEAUtagITEMKEY@@H2AEAV?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@@Z @ 0x1801350F0 (-RemoveDuplicateIfNecessary@@YAXPEAUIShellFolder2@@PEAUIItemStore@@HPEAUtagITEMKEY@@H2AEAV-$vect.c)
 *     ?RemoveCloudItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@AEAV?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@@Z @ 0x18057DB14 (-RemoveCloudItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@A.c)
 *     ?RemoveDuplicateItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@AEAV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@AEAV?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@6@@Z @ 0x18057DC04 (-RemoveDuplicateItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetValueProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEAK@Z @ 0x18057C298 (-GetValueProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PE.c)
 */

bool __fastcall IsGraphFile(
        struct IItemStore *a1,
        struct tagITEMKEY *a2,
        struct IShellFolder2 *a3,
        const struct _tagpropertykey *a4)
{
  int ValueProperty; // eax
  unsigned int v5; // ecx
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0;
  ValueProperty = GetValueProperty(a1, a2, a3, a4, &v7);
  v5 = v7;
  if ( ValueProperty < 0 )
    v5 = 0;
  return v5 - 1 <= 1;
}
