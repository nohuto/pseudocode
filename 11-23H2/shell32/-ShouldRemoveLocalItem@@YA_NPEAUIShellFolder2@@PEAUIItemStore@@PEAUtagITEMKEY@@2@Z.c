/*
 * XREFs of ?ShouldRemoveLocalItem@@YA_NPEAUIShellFolder2@@PEAUIItemStore@@PEAUtagITEMKEY@@2@Z @ 0x18057DA00
 * Callers:
 *     ?RemoveDuplicateItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@AEAV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@AEAV?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@6@@Z @ 0x18057D324 (-RemoveDuplicateItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetValueProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEAK@Z @ 0x18057B9B8 (-GetValueProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PE.c)
 */

bool __fastcall ShouldRemoveLocalItem(
        struct IShellFolder2 *a1,
        struct IItemStore *a2,
        struct tagITEMKEY *a3,
        struct _tagpropertykey *a4)
{
  int ValueProperty; // eax
  const struct _tagpropertykey *v8; // r9
  int v9; // eax
  unsigned int v10; // ecx
  unsigned int v12; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-34h] BYREF

  v12 = 0;
  ValueProperty = GetValueProperty(a2, a3, a1, a4, &v12);
  v8 = (const struct _tagpropertykey *)v12;
  if ( ValueProperty < 0 )
    v8 = 0LL;
  v12 = (unsigned int)v8;
  if ( (_DWORD)v8 == 2 )
    return 1;
  v13 = 0;
  v9 = GetValueProperty(a2, (struct tagITEMKEY *)a4, a1, v8, &v13);
  v10 = v13;
  if ( v9 < 0 )
    v10 = 0;
  return v10 != 2;
}
