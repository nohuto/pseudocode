/*
 * XREFs of ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z @ 0x180130C64
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x1800A7170 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?name@exception@detail@nlohmann@@KA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV45@H@Z @ 0x180130B40 (-name@exception@detail@nlohmann@@KA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18006A060 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z @ 0x18013109C (--$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

char **__fastcall std::to_string(char **a1, int a2)
{
  __int64 v3; // rax
  char *v4; // r10
  _BYTE v6[3]; // [rsp+45h] [rbp-13h] BYREF

  if ( a2 >= 0 )
  {
    v3 = std::_UIntegral_to_buff<char,unsigned int>(v6);
  }
  else
  {
    v3 = std::_UIntegral_to_buff<char,unsigned int>(v6) - 1;
    *(_BYTE *)v3 = 45;
  }
  *a1 = v4;
  a1[2] = v4;
  a1[3] = (char *)15;
  *(_BYTE *)a1 = (_BYTE)v4;
  if ( (_BYTE *)v3 != v6 )
    std::string::assign(a1, (void *)v3, (size_t)&v6[-v3]);
  return a1;
}
