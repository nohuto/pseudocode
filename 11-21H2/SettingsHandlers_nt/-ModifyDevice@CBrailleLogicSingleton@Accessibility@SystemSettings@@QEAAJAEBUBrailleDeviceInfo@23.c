/*
 * XREFs of ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180043790
 * Callers:
 *     ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180041F90 (-Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180025844 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180025AEC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025AEC.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180025C50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025C50.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18002864C (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     _anonymous_namespace_::SetStringKey @ 0x1800486AC (_anonymous_namespace_--SetStringKey.c)
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180049D88 (-UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::ModifyDevice(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  __int64 i; // rsi
  void *v5; // rdx
  char **v6; // rcx
  _QWORD *v7; // rdi
  int v8; // eax
  unsigned int v9; // r14d
  __int64 v10; // rcx
  int updated; // eax
  unsigned int v12; // edi
  int *v13; // [rsp+20h] [rbp-98h] BYREF
  char *v14[3]; // [rsp+28h] [rbp-90h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-78h]
  char *v16[3]; // [rsp+48h] [rbp-70h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp-58h]
  int v18; // [rsp+68h] [rbp-50h] BYREF
  char *v19; // [rsp+70h] [rbp-48h] BYREF
  __m128i si128; // [rsp+80h] [rbp-38h]
  __int64 v21; // [rsp+90h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( *((_QWORD *)a2 + 2) )
  {
    for ( i = xmmword_18033B7B0; ; i += 128LL )
    {
      if ( i == *((_QWORD *)&xmmword_18033B7B0 + 1) )
        return 2147549183LL;
      if ( std::operator==<unsigned short>((char *)a2, (_QWORD *)i) )
        break;
    }
    v5 = std::operator+<unsigned short>(v16, (__int64)&pwzPath, L"\\");
    std::operator+<unsigned short>((__int64)v14, v5);
    if ( v17 >= 8 )
      std::_Deallocate<16,0>(v16[0], 2 * v17 + 2);
    v16[2] = 0LL;
    v17 = 7LL;
    LOWORD(v16[0]) = 0;
    v6 = v14;
    if ( v15 >= 8 )
      v6 = (char **)v14[0];
    v7 = (_QWORD *)((char *)a2 + 96);
    v8 = anonymous_namespace_::SetStringKey(v6, L"SerialPort", (char *)a2 + 96);
    v9 = v8;
    if ( v8 >= 0 )
    {
      if ( (_QWORD *)(i + 96) != v7 )
      {
        if ( *((_QWORD *)a2 + 15) >= 8uLL )
          v7 = (_QWORD *)*v7;
        std::wstring::assign((char **)(i + 96), v7, *((_QWORD *)a2 + 14));
      }
      if ( std::operator==<unsigned short>((char *)a2, &word_18033B790)
        && (updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(v10, a2),
            v12 = updated,
            updated < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)updated);
        if ( v15 >= 8 )
          std::_Deallocate<16,0>(v14[0], 2 * v15 + 2);
        return v12;
      }
      else
      {
        v18 = 8;
        std::wstring::wstring(&v19, (__int64)a2);
        v21 = 0LL;
        v13 = &v18;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
          (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
          &v13);
        if ( si128.m128i_i64[1] >= 8uLL )
          std::_Deallocate<16,0>(v19, 2 * si128.m128i_i64[1] + 2);
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v19) = 0;
        if ( v15 >= 8 )
          std::_Deallocate<16,0>(v14[0], 2 * v15 + 2);
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x524,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v8);
      if ( v15 >= 8 )
        std::_Deallocate<16,0>(v14[0], 2 * v15 + 2);
      return v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
