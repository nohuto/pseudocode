/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z
 * Callers:
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ
 *     ?_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ
 *     ?GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z
 *     ?GetVoicePackageLanguages@AddVoicesSingleton@Speech@SystemSettings@@QEAA?BV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@_N@Z
 *     ?InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ
 *     ?InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 *     ?InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 *     ?splitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z
 *     ?splitDelimitedString@DataModel@SystemSettings@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@G@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Calculate_growth@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K1@Z
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ
 */

_QWORD *__fastcall std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r15
  unsigned __int64 size_of; // rax
  _QWORD *v10; // rdi
  _QWORD *v11; // rsi
  _QWORD *v12; // rdx
  __int64 v13; // r8
  _QWORD *v14; // rcx
  __int64 v16; // [rsp+70h] [rbp+8h]
  __int64 v17; // [rsp+78h] [rbp+10h]

  v6 = (unsigned __int64)a2 - *a1;
  v7 = (__int64)(a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
  }
  v17 = v7 + 1;
  v8 = std::vector<std::wstring>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<32>(v8);
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v11 = (_QWORD *)((char *)v10 + (v6 & 0xFFFFFFFFFFFFFFE0uLL));
  try
  {
    std::wstring::wstring(v11, a3);
    v16 = (__int64)v11;
    v12 = (_QWORD *)a1[1];
    v13 = (__int64)v10;
    v14 = (_QWORD *)*a1;
    if ( a2 != v12 )
    {
      std::_Uninitialized_move<std::wstring *>(v14, a2, (__int64)v10);
      v16 = (__int64)v10;
      v13 = (__int64)(v11 + 4);
      v12 = (_QWORD *)a1[1];
      v14 = a2;
    }
    std::_Uninitialized_move<std::wstring *>(v14, v12, v13);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v16, (__int64)(v11 + 4));
    std::_Deallocate<16,0>(v10, 32 * v8);
    throw;
  }
  std::vector<std::wstring>::_Change_array((__int64)a1, (__int64)v10, v17, v8);
  return v11;
}
