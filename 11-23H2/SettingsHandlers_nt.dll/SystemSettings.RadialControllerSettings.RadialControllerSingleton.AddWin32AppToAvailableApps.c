/*
 * XREFs of ?AddWin32AppToAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG00@Z
 * Callers:
 *     ?InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z
 * Callees:
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddWin32AppToAvailableApps(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r8
  __int64 v10; // rbx
  const char *v11; // r9
  __int64 result; // rax
  _BYTE v13[24]; // [rsp+28h] [rbp-C0h] BYREF
  __int64 *v14[2]; // [rsp+40h] [rbp-A8h] BYREF
  __m128i si128; // [rsp+50h] [rbp-98h]
  char v16[16]; // [rsp+60h] [rbp-88h] BYREF
  __m128i v17; // [rsp+70h] [rbp-78h]
  _QWORD v18[2]; // [rsp+80h] [rbp-68h] BYREF
  __m128i v19; // [rsp+90h] [rbp-58h]
  int v20; // [rsp+A0h] [rbp-48h]
  char v21; // [rsp+A4h] [rbp-44h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v14[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_QWORD *)v16 = 0LL;
  v17 = si128;
  v18[0] = 0LL;
  v19 = si128;
  v20 = 0;
  v21 = 0;
  v7 = -1LL;
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( a2[v8] );
  try
  {
    std::wstring::assign((char *)v14, a2, v8);
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( a3[v9] );
    std::wstring::assign((char *)v18, a3, v9);
    do
    {
      ++v7;
    }
    while ( a4[v7] );
    std::wstring::assign(v16, a4, v7);
    v10 = *(_QWORD *)std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::_Try_emplace<std::wstring const &,>(
                       (__int64 *)this + 54,
                       (__int64)v13,
                       v14);
    std::wstring::operator=((char *)(v10 + 64), (char *)v14);
    std::wstring::operator=((char *)(v10 + 96), v16);
    std::wstring::operator=((char *)(v10 + 128), (char *)v18);
    *(_DWORD *)(v10 + 160) = v20;
    *(_BYTE *)(v10 + 164) = v21;
    wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v14);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E8,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                           v11);
  }
  return result;
}
