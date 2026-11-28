/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x180025918
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x18004284C (_anonymous_namespace_--ListCompatibleDrivers.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x180049624 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?ConvertFromCOLORREFToString@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18015AB00 (-ConvertFromCOLORREFToString@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits.c)
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ @ 0x18015DC6C (-GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSe.c)
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@K@Z @ 0x18015EF38 (-GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEA.c)
 *     ?ValidateRegistrySubKey@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG1J@Z @ 0x18022E3D0 (-ValidateRegistrySubKey@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x180024618 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

__int64 *__fastcall std::operator+<unsigned short>(__int64 *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  _QWORD *v5; // rdi
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rcx
  __int64 v9; // r13
  __int64 *v10; // rax
  size_t v11; // r8
  const void *v12; // rdx
  char *v13; // rcx
  __int64 v14; // r15
  char *v15; // rdi
  __int64 v16; // rbp
  __int64 v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // r12
  size_t v20; // r15

  v3 = a2;
  v5 = a3;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v6 = a2[2];
  v7 = a3[2];
  v8 = a3[3];
  v9 = v7 + v6;
  if ( v7 <= a2[3] - v6 && v8 <= a2[3] )
  {
    v10 = a1;
    *(_OWORD *)a1 = *(_OWORD *)a2;
    *((_OWORD *)a1 + 1) = *((_OWORD *)a2 + 1);
    a2[2] = 0LL;
    a2[3] = 7LL;
    *(_WORD *)a2 = 0;
    if ( (unsigned __int64)a1[3] >= 8 )
      v10 = (__int64 *)*a1;
    if ( a3[3] >= 8uLL )
      v5 = (_QWORD *)*a3;
    v11 = 2 * v7 + 2;
    v12 = v5;
    v13 = (char *)v10 + 2 * v6;
LABEL_8:
    memcpy_0(v13, v12, v11);
    a1[2] = v9;
    return a1;
  }
  if ( v6 <= v8 - v7 )
  {
    v14 = 2 * v6;
    *(_OWORD *)a1 = *(_OWORD *)a3;
    *((_OWORD *)a1 + 1) = *((_OWORD *)a3 + 1);
    a3[2] = 0LL;
    *(_WORD *)a3 = 0;
    a3[3] = 7LL;
    v15 = (char *)*a1;
    memmove_0((void *)(v14 + *a1), (const void *)*a1, 2 * v7 + 2);
    if ( v3[3] >= 8uLL )
      v3 = (_QWORD *)*v3;
    v11 = v14;
    v12 = v3;
    v13 = v15;
    goto LABEL_8;
  }
  v16 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - v6 < v7 )
    std::_Xlen_string();
  if ( (v9 | 7uLL) <= 0x7FFFFFFFFFFFFFFELL )
  {
    v16 = v9 | 7;
    if ( (v9 | 7uLL) < 0xA )
      v16 = 10LL;
    v17 = v16 + 1;
    if ( (unsigned __int64)(v16 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_array_new_length();
  }
  else
  {
    v17 = 0x7FFFFFFFFFFFFFFFLL;
  }
  v18 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v17);
  *a1 = (__int64)v18;
  v19 = v18;
  a1[2] = v9;
  a1[3] = v16;
  if ( v3[3] >= 8uLL )
    v3 = (_QWORD *)*v3;
  v20 = 2 * v6;
  memcpy_0(v18, v3, v20);
  if ( v5[3] >= 8uLL )
    v5 = (_QWORD *)*v5;
  memcpy_0((char *)v19 + v20, v5, 2 * v7 + 2);
  return a1;
}
