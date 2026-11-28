/*
 * XREFs of ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x18020533C
 * Callers:
 *     ?GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180205010 (-GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectabl.c)
 *     ?GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180205190 (-GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180205580 (-SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundati.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800980EC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Tidy@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@AEAAXXZ @ 0x180125FB4 (-_Tidy@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types.c)
 *     ??$_Destroy_range@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@YAXPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAV123@AEAV?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@0@@Z @ 0x1801F7FA8 (--$_Destroy_range@V-$allocator@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 *     ??$_Construct_n@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@PEBU123@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@AEAAX_K$$QEAPEBUTouchpadResourceMappingEntry@Input@SystemSettings@@1@Z @ 0x1802049B0 (--$_Construct_n@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@PEBU123@@-$vector@UTouchp.c)
 *     ??$_Emplace_reallocate@AEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@AEAAPEAUTouchpadResourceMappingEntry@Input@SystemSettings@@QEAU234@AEBU234@@Z @ 0x180204A6C (--$_Emplace_reallocate@AEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@-$vector@UTouchpa.c)
 *     ??$_Emplace_reallocate@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@AEAAPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAV234@$$QEAV234@@Z @ 0x180204BA0 (--$_Emplace_reallocate@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x180205B10 (-GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this)
{
  __int64 v2; // r14
  unsigned __int64 v3; // rdx
  char *v4; // r8
  char *v5; // rdi
  __int64 v6; // rcx
  const char *v7; // r9
  int ShouldAddCustomEntry; // eax
  const char *v9; // r9
  unsigned int v10; // esi
  __int64 result; // rax
  _OWORD *v12; // r8
  char *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  SystemSettings::DataModel **v16; // rdi
  SystemSettings::DataModel **v17; // r14
  unsigned __int16 **v18; // r8
  int ResourceStringById; // eax
  unsigned int v20; // esi
  _QWORD *v21; // rdx
  __int64 v22; // rax
  unsigned __int16 v23[4]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v24; // [rsp+28h] [rbp-40h]
  __int64 v25; // [rsp+30h] [rbp-38h]
  __int128 v26; // [rsp+38h] [rbp-30h] BYREF
  __int64 v27; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char *v29; // [rsp+70h] [rbp+8h] BYREF
  const void *v30; // [rsp+78h] [rbp+10h] BYREF

  try
  {
    *((_BYTE *)this + 296) = 0;
    v2 = *((_QWORD *)this + 11);
    v3 = *(unsigned int *)(v2 + 48);
    v4 = *(char **)(v2 + 40);
    v26 = 0LL;
    v27 = 0LL;
    v30 = v4;
    v29 = &v4[16 * v3];
    std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Construct_n<SystemSettings::Input::TouchpadResourceMappingEntry const *,SystemSettings::Input::TouchpadResourceMappingEntry const *>(
      &v26,
      v3,
      &v30,
      &v29);
    v5 = (char *)this + 240;
    if ( (__int128 *)((char *)this + 240) != &v26 )
    {
      std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Tidy((__int64)this + 240);
      *(_OWORD *)v5 = v26;
      *((_QWORD *)this + 32) = v27;
      v26 = 0LL;
      v27 = 0LL;
    }
    std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Tidy((__int64)&v26);
  }
  catch ( ... )
  {
    LODWORD(v29) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x35,
                     (int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
                     v7);
    return (unsigned int)v29;
  }
  LOBYTE(v29) = 0;
  ShouldAddCustomEntry = SystemSettings::Input::CInputTouchPadSingleton::GetShouldAddCustomEntry(
                           v6,
                           *(unsigned int *)(v2 + 24),
                           &v29);
  v10 = ShouldAddCustomEntry;
  if ( ShouldAddCustomEntry >= 0 )
  {
    try
    {
      if ( (_BYTE)v29 )
      {
        v12 = (_OWORD *)(v2 + 56);
        v13 = (char *)*((_QWORD *)v5 + 1);
        if ( v13 == *((char **)v5 + 2) )
        {
          std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Emplace_reallocate<SystemSettings::Input::TouchpadResourceMappingEntry const &>(
            (__int64)v5,
            v13,
            v12);
        }
        else
        {
          *(_OWORD *)v13 = *v12;
          *((_QWORD *)v5 + 1) += 16LL;
        }
      }
      v14 = *((_QWORD *)this + 33);
      v15 = *((_QWORD *)this + 34);
      if ( v14 != v15 )
      {
        std::_Destroy_range<std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>(
          v14,
          v15);
        *((_QWORD *)this + 34) = *((_QWORD *)this + 33);
      }
      v16 = (SystemSettings::DataModel **)*((_QWORD *)this + 30);
      v17 = (SystemSettings::DataModel **)*((_QWORD *)this + 31);
      while ( v16 != v17 )
      {
        *(_QWORD *)v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
        v24 = -1LL;
        v25 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v16, v23, v18);
        v20 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x47,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
            (const char *)(unsigned int)ResourceStringById);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
          result = v20;
          goto LABEL_33;
        }
        v21 = (_QWORD *)*((_QWORD *)this + 34);
        if ( v21 == *((_QWORD **)this + 35) )
        {
          std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Emplace_reallocate<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            (__int64 *)this + 33,
            (__int64)v21,
            (__int64 *)v23);
        }
        else
        {
          v21[1] = v24;
          v21[2] = v25;
          v22 = *(_QWORD *)v23;
          *(_QWORD *)v23 = 0LL;
          v25 = 0LL;
          v24 = 0LL;
          *v21 = v22;
          *((_QWORD *)this + 34) += 24LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
        v16 += 2;
      }
      *((_BYTE *)this + 296) = 1;
      result = 0LL;
    }
    catch ( ... )
    {
      LODWORD(v29) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x4B,
                       (int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
                       v9);
      result = (unsigned int)v29;
    }
LABEL_33:
    ;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)(unsigned int)ShouldAddCustomEntry);
    return v10;
  }
  return result;
}
