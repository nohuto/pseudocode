/*
 * XREFs of ?AddWin32AppToAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG00@Z @ 0x1801C44E8
 * Callers:
 *     ?InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801AE334 (-InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSett.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005CCC0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@QEAAAEAURadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801C3290 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppListI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddWin32AppToAvailableApps(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r8
  __int64 v10; // rbx
  void **v11; // rdx
  void **v12; // rdx
  void **v13; // rdx
  const char *v14; // r9
  __int64 result; // rax
  void *Src[2]; // [rsp+30h] [rbp-A8h] BYREF
  __m128i si128; // [rsp+40h] [rbp-98h]
  void *v18[2]; // [rsp+50h] [rbp-88h] BYREF
  __m128i v19; // [rsp+60h] [rbp-78h]
  void *v20[2]; // [rsp+70h] [rbp-68h] BYREF
  __m128i v21; // [rsp+80h] [rbp-58h]
  int v22; // [rsp+90h] [rbp-48h]
  char v23; // [rsp+94h] [rbp-44h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v19 = si128;
  LOWORD(v18[0]) = 0;
  v21 = si128;
  LOWORD(v20[0]) = 0;
  v22 = 0;
  v23 = 0;
  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( a2[v8] );
  try
  {
    std::wstring::assign((char **)Src, a2, v8);
    v9 = -1LL;
    do
      ++v9;
    while ( a3[v9] );
    std::wstring::assign((char **)v20, a3, v9);
    do
      ++v7;
    while ( a4[v7] );
    std::wstring::assign((char **)v18, a4, v7);
    v10 = std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator[](
            (__int64 *)this + 52,
            (char *)Src);
    if ( (void **)v10 != Src )
    {
      v11 = Src;
      if ( si128.m128i_i64[1] >= 8uLL )
        v11 = (void **)Src[0];
      std::wstring::assign((char **)v10, v11, si128.m128i_u64[0]);
    }
    if ( (void **)(v10 + 32) != v18 )
    {
      v12 = v18;
      if ( v19.m128i_i64[1] >= 8uLL )
        v12 = (void **)v18[0];
      std::wstring::assign((char **)(v10 + 32), v12, v19.m128i_u64[0]);
    }
    if ( (void **)(v10 + 64) != v20 )
    {
      v13 = v20;
      if ( v21.m128i_i64[1] >= 8uLL )
        v13 = (void **)v20[0];
      std::wstring::assign((char **)(v10 + 64), v13, v21.m128i_u64[0]);
    }
    *(_DWORD *)(v10 + 96) = v22;
    *(_BYTE *)(v10 + 100) = v23;
    wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)Src);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1C6,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                           v14);
  }
  return result;
}
