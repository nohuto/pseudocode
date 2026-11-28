/*
 * XREFs of ?RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007CA58
 * Callers:
 *     ?RetrieveDefaultVoice@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007C874 (-RetrieveDefaultVoice@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18004A9D8 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180073B3C (--$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@-$ComPtr@UIVoiceI.c)
 *     ??$_Emplace_reallocate@U?$pair@HVCComBSTR@ATL@@@std@@@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAPEAU?$pair@HVCComBSTR@ATL@@@1@QEAU21@$$QEAU21@@Z @ 0x1800754E4 (--$_Emplace_reallocate@U-$pair@HVCComBSTR@ATL@@@std@@@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$.c)
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z @ 0x180076544 (--0CComBSTR@ATL@@QEAA@AEBV01@@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x180078148 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?ComputeLocaleMatchScore@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x1800782D4 (-ComputeLocaleMatchScore@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAHPEBG0@Z.c)
 *     ?_Tidy@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@AEAAXXZ @ 0x18007F878 (-_Tidy@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@@std.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSingleton::RetrieveDefaultVoiceInternal(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  const unsigned __int16 *v5; // rsi
  int v7; // r12d
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  __int64 result; // rax
  __int64 (__fastcall ****v11)(_QWORD, GUID *, __int64 *); // r14
  __int64 (__fastcall ****v12)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  SystemSettings::DataModel::CNarratorVoicesSingleton *v16; // rcx
  int matched; // r15d
  __int64 v18; // rbx
  int (__fastcall *v19)(__int64, BSTR *); // rsi
  BSTR v20; // rbx
  int (__fastcall *v21)(BSTR, HSTRING, HSTRING *); // rsi
  PCWSTR v22; // rax
  int v23; // edx
  __int64 (__fastcall *v24)(_QWORD, GUID *, __int64 *); // rbx
  const unsigned __int16 *v25; // rax
  __int64 v26; // rdx
  _DWORD *v27; // rdx
  _DWORD *i; // r8
  _DWORD *v29; // rcx
  __int64 v30; // rax
  const char *v31; // r9
  BSTR v32; // [rsp+20h] [rbp-88h] BYREF
  HSTRING v33; // [rsp+28h] [rbp-80h] BYREF
  HSTRING v34; // [rsp+30h] [rbp-78h] BYREF
  HSTRING string; // [rsp+38h] [rbp-70h] BYREF
  __int64 v36; // [rsp+40h] [rbp-68h] BYREF
  __int128 v37; // [rsp+48h] [rbp-60h] BYREF
  __int64 v38; // [rsp+58h] [rbp-50h]
  __int64 (__fastcall ***v39)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-48h] BYREF
  int v40; // [rsp+68h] [rbp-40h] BYREF
  BSTR bstrString; // [rsp+70h] [rbp-38h] BYREF
  __int64 (__fastcall ****v42)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  HSTRING v44; // [rsp+B0h] [rbp+8h] BYREF
  const unsigned __int16 *v45; // [rsp+C0h] [rbp+18h]

  v45 = a3;
  HIDWORD(v44) = HIDWORD(a1);
  v5 = a3;
  v7 = 0;
  LODWORD(v44) = 0;
  string = 0LL;
  v8 = Microsoft::WRL::Wrappers::HString::Set(&string, (const WCHAR *)L"NarratorTuned", 0xDu);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *a4 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v44 = 0LL;
    v11 = *(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))a2;
    v12 = *(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))(a2 + 8);
    v42 = v12;
    try
    {
      while ( v11 != v12 )
      {
        v13 = *v11;
        v39 = v13;
        if ( v13 )
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[1])(v13);
        v34 = 0LL;
        v14 = (*v13)[8];
        WindowsDeleteString(0LL);
        v34 = 0LL;
        if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *))v14)(v13, &v34) >= 0 )
        {
          StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v34, 0LL);
          matched = SystemSettings::DataModel::CNarratorVoicesSingleton::ComputeLocaleMatchScore(
                      v16,
                      v5,
                      StringRawBuffer);
          v36 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>::As<Windows::Media::SpeechSynthesis::Internal::IVoiceInformationAllProperties>(
                      &v39,
                      &v36) >= 0 )
          {
            v32 = 0LL;
            v18 = v36;
            v19 = *(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v36 + 56LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
            if ( v19(v18, &v32) >= 0 )
            {
              v33 = 0LL;
              v20 = v32;
              v21 = *(int (__fastcall **)(BSTR, HSTRING, HSTRING *))(*(_QWORD *)v32 + 48LL);
              WindowsDeleteString(0LL);
              v33 = 0LL;
              if ( v21(v20, string, &v33) >= 0 )
              {
                v22 = WindowsGetStringRawBuffer(v33, 0LL);
                v23 = *(unsigned __int16 *)v22 - 49;
                if ( *v22 == 49 )
                  v23 = *((unsigned __int16 *)v22 + 1);
                if ( !v23 )
                  ++matched;
              }
              WindowsDeleteString(v33);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
            v5 = v45;
          }
          v24 = (*v13)[9];
          WindowsDeleteString(v44);
          v44 = 0LL;
          if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *))v24)(v13, &v44) >= 0 )
          {
            v32 = 0LL;
            v25 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v44, 0LL);
            if ( ATL::CComBSTR::Append((ATL::CComBSTR *)&v32, v25) >= 0 )
            {
              v40 = matched;
              ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)&bstrString, &v32);
              v7 |= 1u;
              v26 = *((_QWORD *)&v37 + 1);
              if ( *((_QWORD *)&v37 + 1) == v38 )
              {
                std::vector<std::pair<int,ATL::CComBSTR>>::_Emplace_reallocate<std::pair<int,ATL::CComBSTR>>(
                  &v37,
                  *((_DWORD **)&v37 + 1),
                  &v40);
              }
              else
              {
                **((_DWORD **)&v37 + 1) = v40;
                ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(v26 + 8), &bstrString);
                *((_QWORD *)&v37 + 1) += 16LL;
              }
              SysFreeString(bstrString);
            }
            SysFreeString(v32);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        }
        WindowsDeleteString(v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
        ++v11;
        v12 = v42;
      }
      v27 = (_DWORD *)v37;
      if ( (_QWORD)v37 != *((_QWORD *)&v37 + 1) )
      {
        for ( i = (_DWORD *)(v37 + 16); i != *((_DWORD **)&v37 + 1); i += 4 )
        {
          v29 = i;
          if ( *v27 >= *i )
            v29 = v27;
          v27 = v29;
        }
        if ( v27 != *((_DWORD **)&v37 + 1) && (int)*v27 > 0 )
        {
          v30 = *((_QWORD *)v27 + 1);
          *((_QWORD *)v27 + 1) = 0LL;
          *a4 = v30;
        }
      }
      WindowsDeleteString(v44);
      v44 = 0LL;
      std::vector<std::pair<int,ATL::CComBSTR>>::_Tidy(&v37);
      WindowsDeleteString(string);
      result = 0LL;
    }
    catch ( ... )
    {
      LODWORD(v44) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x282,
                       (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                       v31);
      return (unsigned int)v44;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v8);
    WindowsDeleteString(string);
    return v9;
  }
  return result;
}
