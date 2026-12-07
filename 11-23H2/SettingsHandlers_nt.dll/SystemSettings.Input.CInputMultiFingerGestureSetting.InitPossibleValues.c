/*
 * XREFs of ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ??$?0PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@$0A@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAA@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@0AEBV?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@1@@Z
 *     ??$_Emplace_reallocate@AEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAAPEAUTouchpadResourceMappingEntry@Input@SystemSettings@@QEAU234@AEBU234@@Z
 *     ??$_Emplace_reallocate@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAV234@$$QEAV234@@Z
 *     ??4?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Tidy@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@AEAAXXZ
 *     ?clear@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAXXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this)
{
  __int64 v2; // r14
  void **v3; // rax
  char *v4; // rbx
  SystemSettings::Input::CInputTouchPadSingleton *v5; // rcx
  const char *v6; // r9
  int ShouldAddCustomEntry; // eax
  unsigned int v8; // esi
  __int64 result; // rax
  _OWORD *v10; // r8
  _BYTE *v11; // rdx
  const char *v12; // r9
  WCHAR **v13; // rsi
  WCHAR **v14; // r15
  unsigned __int16 **v15; // r8
  int ResourceStringById; // eax
  unsigned int v17; // ebx
  _QWORD *v18; // rdx
  __int64 v19; // rax
  unsigned __int16 v20[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v21; // [rsp+28h] [rbp-30h]
  __int64 v22; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v24; // [rsp+60h] [rbp+8h] BYREF

  try
  {
    *((_BYTE *)this + 296) = 0;
    v2 = *((_QWORD *)this + 11);
    v3 = std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::vector<SystemSettings::Input::TouchpadResourceMappingEntry>(
           (void **)v20,
           *(const void **)(v2 + 40),
           *(_QWORD *)(v2 + 40) + 16LL * *(unsigned int *)(v2 + 48));
    v4 = (char *)this + 240;
    std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::operator=((_QWORD *)this + 30, v3);
    std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Tidy((__int64)v20);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x34,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
                           v6);
  }
  ShouldAddCustomEntry = SystemSettings::Input::CInputTouchPadSingleton::GetShouldAddCustomEntry(
                           v5,
                           *(_DWORD *)(v2 + 24),
                           (char *)&v24);
  v8 = ShouldAddCustomEntry;
  if ( ShouldAddCustomEntry >= 0 )
  {
    try
    {
      if ( (_BYTE)v24 )
      {
        v10 = (_OWORD *)(v2 + 56);
        v11 = (_BYTE *)*((_QWORD *)v4 + 1);
        if ( v11 == *((_BYTE **)v4 + 2) )
        {
          std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Emplace_reallocate<SystemSettings::Input::TouchpadResourceMappingEntry const &>(
            (const void **)v4,
            v11,
            v10);
        }
        else
        {
          *(_OWORD *)v11 = *v10;
          *((_QWORD *)v4 + 1) += 16LL;
        }
      }
      std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::clear((__int64 *)this + 33);
      v13 = *(WCHAR ***)v4;
      v14 = (WCHAR **)*((_QWORD *)v4 + 1);
      while ( v13 != v14 )
      {
        *(_QWORD *)v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
        v21 = -1LL;
        v22 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v13, (char **)v20, v15);
        v17 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            70LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
            (const char *)(unsigned int)ResourceStringById);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
          result = v17;
          goto LABEL_28;
        }
        v18 = (_QWORD *)*((_QWORD *)this + 34);
        if ( v18 == *((_QWORD **)this + 35) )
        {
          std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Emplace_reallocate<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            (_QWORD *)this + 33,
            v18,
            (__int64 *)v20);
        }
        else
        {
          v18[1] = v21;
          v18[2] = v22;
          v19 = *(_QWORD *)v20;
          *(_QWORD *)v20 = 0LL;
          v22 = 0LL;
          v21 = 0LL;
          *v18 = v19;
          *((_QWORD *)this + 34) += 24LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
        v13 += 2;
      }
      *((_BYTE *)this + 296) = 1;
      result = 0LL;
    }
    catch ( ... )
    {
      v24 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x4A,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
              v12);
      result = v24;
    }
LABEL_28:
    ;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      55LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)(unsigned int)ShouldAddCustomEntry);
    return v8;
  }
  return result;
}
