/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo @ 0x180078ECC
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180078800 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180074DFC (--$ActivateInstance@V-$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@.c)
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@0@@Z @ 0x180075660 (--$_Destroy_range@V-$allocator@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsFunctionalVoice @ 0x18007B0AC (SystemSettings--DataModel--_anonymous_namespace_--IsFunctionalVoice.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo(__int64 **a1)
{
  HRESULT v2; // eax
  int v3; // eax
  const char *v4; // r9
  wil::details::in1diag3 *v5; // rcx
  __int64 *v6; // r14
  __int64 *i; // rsi
  __int64 *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 result; // rax
  __int64 v16; // [rsp+20h] [rbp-58h] BYREF
  char v17; // [rsp+28h] [rbp-50h] BYREF
  HSTRING_HEADER v18; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v16 = 0LL;
  v19 = 0LL;
  v2 = WindowsCreateStringReference(L"Windows.Media.SpeechSynthesis.SpeechSynthesizer", 0x2Fu, &v18, (HSTRING *)&v19);
  try
  {
    if ( v2 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    }
    else
    {
      v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::ISpeechSynthesizer>>(
             v19,
             &v16);
      v5 = retaddr;
      if ( v3 >= 0 )
      {
        v6 = a1[1];
        for ( i = *a1; i != v6; ++i )
        {
          if ( !(unsigned __int8)SystemSettings::DataModel::_anonymous_namespace_::IsFunctionalVoice(v16, *i) )
          {
            v8 = i;
            while ( ++i != v6 )
            {
              if ( (unsigned __int8)SystemSettings::DataModel::_anonymous_namespace_::IsFunctionalVoice(v16, *i) )
              {
                if ( &v17 == (char *)i )
                {
                  v9 = 0LL;
                }
                else
                {
                  v9 = *i;
                  *i = 0LL;
                }
                v10 = *v8;
                *v8 = v9;
                if ( v10 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
                ++v8;
              }
            }
            if ( v8 != v6 )
            {
              v11 = a1[1];
              if ( v6 != v11 )
              {
                do
                {
                  v12 = 0LL;
                  if ( &v17 != (char *)v6 )
                  {
                    v12 = *v6;
                    *v6 = 0LL;
                  }
                  v13 = *v8;
                  *v8 = v12;
                  if ( v13 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
                  ++v8;
                  ++v6;
                }
                while ( v6 != v11 );
                v11 = a1[1];
              }
              std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
                v8,
                v11);
              a1[1] = v8;
            }
            break;
          }
        }
        v14 = v16;
        if ( v16 )
        {
          v16 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v5,
      132LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v3,
      v16);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8D,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v4);
  }
  return result;
}
