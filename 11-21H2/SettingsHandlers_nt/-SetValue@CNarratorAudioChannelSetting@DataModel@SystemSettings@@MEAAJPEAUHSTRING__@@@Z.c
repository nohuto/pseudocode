/*
 * XREFs of ?SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007B930
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180076030 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180076FA8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800789C0 (-DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x180079704 (-GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$bas.c)
 *     ?SetDesiredDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x18007B6BC (-SetDesiredDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?SetDisplayedDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x18007B7F0 (-SetDisplayedDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007E47C (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::SetValue(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        HSTRING string,
        __int64 a3,
        const char *a4)
{
  int v6; // eax
  PCWSTR StringRawBuffer; // rsi
  const char *v8; // r9
  const char *v9; // r9
  int v10; // eax
  int v11; // eax
  unsigned int i; // edi
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  unsigned __int64 v16; // r8
  char **v17; // rax
  signed __int64 v18; // r9
  int v19; // edx
  int v20; // ecx
  _QWORD *v21; // rcx
  int v22; // eax
  _QWORD *v23; // rcx
  int v24; // eax
  const char *v25; // r9
  __int64 v26; // rcx
  __int64 result; // rax
  int v28; // [rsp+20h] [rbp-98h]
  LPVOID pv; // [rsp+30h] [rbp-88h] BYREF
  _QWORD *v30; // [rsp+38h] [rbp-80h] BYREF
  unsigned int v31; // [rsp+40h] [rbp-78h] BYREF
  __int64 v32; // [rsp+48h] [rbp-70h] BYREF
  unsigned __int16 *v33; // [rsp+50h] [rbp-68h] BYREF
  char *v34[2]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v35; // [rsp+68h] [rbp-50h]
  unsigned __int64 v36; // [rsp+70h] [rbp-48h]
  char *v37[3]; // [rsp+78h] [rbp-40h] BYREF
  unsigned __int64 v38; // [rsp+90h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  LODWORD(pv) = 0;
  try
  {
    v6 = SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(this, (__int64)string, a3, a4);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        926LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v6,
        v28);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v33,
      (char *)&pszDefault,
      0xFFFFFFFFFFFFFFFFuLL,
      v8);
    LODWORD(pv) = 2;
    if ( !v33 )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0xD1B,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v9);
    v32 = 0LL;
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**((_QWORD **)this + 31) + 24LL))(
            *((_QWORD *)this + 31),
            0LL,
            1LL,
            &v32);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        933LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v10,
        v28);
    v31 = 0;
    v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v32 + 24LL))(v32, &v31);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        936LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v11,
        v28);
    for ( i = 0; i < v31; ++i )
    {
      v30 = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v32 + 32LL))(v32, i, &v30);
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          941LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)(unsigned int)v13,
          v28);
      pv = 0LL;
      v14 = *v30;
      pv = 0LL;
      v15 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID *))(v14 + 40))(v30, &pv);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          944LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)(unsigned int)v15,
          v28);
      v37[2] = 0LL;
      v38 = 7LL;
      LOWORD(v37[0]) = 0;
      v16 = -1LL;
      do
        ++v16;
      while ( *((_WORD *)pv + v16) );
      std::wstring::assign(v37, pv, v16);
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId(
        (__int64)this,
        (__int64)v34,
        v37);
      if ( v38 >= 8 )
        std::_Deallocate<16,0>(v37[0], 2 * v38 + 2);
      v17 = v34;
      if ( v36 >= 8 )
        v17 = (char **)v34[0];
      v18 = (char *)StringRawBuffer - (char *)v17;
      do
      {
        v19 = *(unsigned __int16 *)((char *)v17 + v18);
        v20 = *(unsigned __int16 *)v17 - v19;
        if ( v20 )
          break;
        v17 = (char **)((char *)v17 + 2);
      }
      while ( v19 );
      if ( !v20 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          (void **)&v33,
          &pv);
        if ( v36 >= 8 )
          std::_Deallocate<16,0>(v34[0], 2 * v36 + 2);
        v35 = 0LL;
        v36 = 7LL;
        LOWORD(v34[0]) = 0;
        if ( pv )
          CoTaskMemFree(pv);
        v21 = v30;
        if ( v30 )
        {
          v30 = 0LL;
          (*(void (__fastcall **)(_QWORD *))(*v21 + 16LL))(v21);
        }
        break;
      }
      if ( v36 >= 8 )
        std::_Deallocate<16,0>(v34[0], 2 * v36 + 2);
      v35 = 0LL;
      v36 = 7LL;
      LOWORD(v34[0]) = 0;
      if ( pv )
        CoTaskMemFree(pv);
      v23 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(_QWORD *))(*v23 + 16LL))(v23);
      }
    }
    v22 = SystemSettings::DataModel::CNarratorAudioChannelSetting::SetDesiredDeviceId(this, v33);
    if ( v22 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        956LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v22,
        v28);
    v24 = SystemSettings::DataModel::CNarratorAudioChannelSetting::SetDisplayedDeviceId(this, v33);
    if ( v24 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        960LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v24,
        v28);
    v26 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    if ( v33 )
      CoTaskMemFree(v33);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3C4,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v25);
  }
  return result;
}
