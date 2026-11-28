/*
 * XREFs of ?ComputeLocaleMatchScore@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x1800782D4
 * Callers:
 *     ?RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007CA58 (-RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV-$vect.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18002F674 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800515E4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z @ 0x1800762E0 (--$transform@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSingleton::ComputeLocaleMatchScore(
        SystemSettings::DataModel::CNarratorVoicesSingleton *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  _WORD *v4; // r9
  unsigned __int16 *v5; // rcx
  unsigned __int16 *v6; // rdx
  _WORD *v7; // r9
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v9; // rdx
  _QWORD *v10; // r8
  _QWORD *v11; // rcx
  unsigned int v12; // ebx
  _QWORD *v13; // r8
  _QWORD *v14; // rcx
  _QWORD *v15; // r8
  _QWORD *v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-79h] BYREF
  _QWORD v19[2]; // [rsp+38h] [rbp-71h] BYREF
  __int64 v20; // [rsp+48h] [rbp-61h]
  unsigned __int64 v21; // [rsp+50h] [rbp-59h]
  _QWORD v22[2]; // [rsp+58h] [rbp-51h] BYREF
  __int64 v23; // [rsp+68h] [rbp-41h]
  unsigned __int64 v24; // [rsp+70h] [rbp-39h]
  _QWORD v25[4]; // [rsp+78h] [rbp-31h] BYREF
  _QWORD v26[4]; // [rsp+98h] [rbp-11h] BYREF
  _QWORD v27[4]; // [rsp+B8h] [rbp+Fh] BYREF
  _QWORD v28[4]; // [rsp+D8h] [rbp+2Fh] BYREF

  std::wstring::wstring(v22, (__int64)a2);
  std::wstring::wstring(v19, (__int64)a3);
  v4 = v22;
  if ( v24 >= 8 )
    v4 = (_WORD *)v22[0];
  v5 = (unsigned __int16 *)v22;
  if ( v24 >= 8 )
    v5 = (unsigned __int16 *)v22[0];
  v6 = (unsigned __int16 *)v22;
  if ( v24 >= 8 )
    v6 = (unsigned __int16 *)v22[0];
  std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
    &v18,
    v6,
    &v5[v23],
    v4,
    _o_towlower);
  v7 = v19;
  if ( v21 >= 8 )
    v7 = (_WORD *)v19[0];
  v8 = (unsigned __int16 *)v19;
  if ( v21 >= 8 )
    v8 = (unsigned __int16 *)v19[0];
  v9 = (unsigned __int16 *)v19;
  if ( v21 >= 8 )
    v9 = (unsigned __int16 *)v19[0];
  std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
    &v18,
    v9,
    &v8[v20],
    v7,
    _o_towlower);
  v10 = v19;
  if ( v21 >= 8 )
    v10 = (_QWORD *)v19[0];
  v11 = v22;
  if ( v24 >= 8 )
    v11 = (_QWORD *)v22[0];
  v12 = 0;
  if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v11, v23, (__int64)v10, v20) )
  {
    v12 = 100;
  }
  else
  {
    std::wstring::substr((__int64)v22, (__int64)v26, 0LL, 2uLL);
    std::wstring::substr((__int64)v19, (__int64)v25, 0LL, 2uLL);
    v13 = v25;
    if ( v25[3] >= 8uLL )
      v13 = (_QWORD *)v25[0];
    v14 = v26;
    if ( v26[3] >= 8uLL )
      v14 = (_QWORD *)v26[0];
    if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v14, v26[2], (__int64)v13, v25[2]) )
    {
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v26);
      v12 = 20;
    }
    else
    {
      std::wstring::substr((__int64)v22, (__int64)v28, 3uLL, 2uLL);
      std::wstring::substr((__int64)v19, (__int64)v27, 3uLL, 2uLL);
      v15 = v27;
      if ( v27[3] >= 8uLL )
        v15 = (_QWORD *)v27[0];
      v16 = v28;
      if ( v28[3] >= 8uLL )
        v16 = (_QWORD *)v28[0];
      if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v16, v28[2], (__int64)v15, v27[2]) )
      {
        std::wstring::_Tidy_deallocate((__int64)v27);
        std::wstring::_Tidy_deallocate((__int64)v28);
        std::wstring::_Tidy_deallocate((__int64)v25);
        std::wstring::_Tidy_deallocate((__int64)v26);
        v12 = 10;
      }
      else
      {
        std::wstring::_Tidy_deallocate((__int64)v27);
        std::wstring::_Tidy_deallocate((__int64)v28);
        std::wstring::_Tidy_deallocate((__int64)v25);
        std::wstring::_Tidy_deallocate((__int64)v26);
      }
    }
  }
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::wstring::_Tidy_deallocate((__int64)v22);
  return v12;
}
