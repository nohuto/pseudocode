/*
 * XREFs of ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?DoGetValueAsyncWork@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXXZ
 *     ?HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callees:
 *     ??1?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ
 *     ??1?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_RetrieveHighQualityVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z
 *     ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ
 *     ?GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveVoiceList(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rsi
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v3; // rcx
  struct SystemSettings::DataModel::OnecoreVoiceInformation *OnecoreVoiceInformation; // rax
  _QWORD *v5; // r14
  _QWORD *v6; // r15
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *v7; // rax
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *v8; // rdi
  int v9; // eax
  OLECHAR *v10; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  int v12; // eax
  unsigned __int64 v13; // r8
  PVOID Ptr; // rdx
  PVOID v15; // rcx
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **v16; // rdx
  HRESULT v17; // eax
  unsigned __int32 v18; // ebx
  LPVOID v20; // rbx
  int (__fastcall *v21)(LPVOID, _QWORD, _QWORD, RTL_SRWLOCK **); // rdi
  unsigned int i; // esi
  RTL_SRWLOCK *v23; // rbx
  int (__fastcall *v24)(RTL_SRWLOCK *, _QWORD, struct ISpObjectToken **); // rdi
  struct ISpObjectToken *v25; // rbx
  HRESULT (__stdcall *OpenKey)(ISpObjectToken *, LPCWSTR, ISpDataKey **); // rdi
  __int64 v27; // rbx
  int (__fastcall *v28)(__int64, const WCHAR *, _WORD **); // rdi
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *v29; // rax
  LONG v30; // r9d
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *v31; // rbx
  _WORD *v32; // rdi
  void *v33; // rcx
  unsigned __int64 v34; // r8
  PVOID v35; // rdx
  PVOID v36; // rcx
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **v37; // rdx
  unsigned int v38; // [rsp+30h] [rbp-2A8h] BYREF
  struct ISpObjectToken *v39; // [rsp+38h] [rbp-2A0h] BYREF
  RTL_SRWLOCK *v40; // [rsp+40h] [rbp-298h] BYREF
  OLECHAR *v41; // [rsp+48h] [rbp-290h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-288h] BYREF
  _WORD *v43; // [rsp+58h] [rbp-280h] BYREF
  __int64 v44; // [rsp+60h] [rbp-278h]
  __int64 v45; // [rsp+68h] [rbp-270h]
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *v46; // [rsp+70h] [rbp-268h] BYREF
  HSTRING string; // [rsp+78h] [rbp-260h] BYREF
  RTL_SRWLOCK *v48[2]; // [rsp+80h] [rbp-258h] BYREF
  unsigned __int16 v49[264]; // [rsp+90h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v2 = this + 37;
  CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)&this[37]);
  SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveHighQualityVoiceList((SystemSettings::DataModel::CMagnifierVoicesSetting *)this);
  string = 0LL;
  OnecoreVoiceInformation = SystemSettings::DataModel::CMagnifierVoicesSingleton::GetOnecoreVoiceInformation(v3);
  SystemSettings::DataModel::OnecoreVoiceInformation::GetCachedVoices((__int64)OnecoreVoiceInformation, (__int64)&v43);
  v5 = v43;
  v6 = (_QWORD *)v44;
  while ( v5 != v6 )
  {
    v7 = (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *)operator new(
                                                                               80LL,
                                                                               (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    v46 = v7;
    if ( v7 )
    {
      memset_0(v7, 0, 0x50uLL);
      *(_QWORD *)v8 = 0LL;
      *((_QWORD *)v8 + 1) = 0LL;
      *((_QWORD *)v8 + 2) = 0LL;
      *((_QWORD *)v8 + 3) = 0LL;
      *((_QWORD *)v8 + 4) = 0LL;
      *((_QWORD *)v8 + 5) = 0LL;
      *((_QWORD *)v8 + 6) = 0LL;
      *((_QWORD *)v8 + 7) = 0LL;
      *((_QWORD *)v8 + 8) = 0LL;
    }
    else
    {
      v8 = 0LL;
    }
    v39 = (struct ISpObjectToken *)v8;
    if ( v8 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(*(_QWORD *)*v5 + 72LL))(*v5, &string);
      v10 = 0LL;
      v41 = 0LL;
      if ( v9 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v12 = ATL::CComBSTR::Append((ATL::CComBSTR *)&v41, StringRawBuffer);
        v10 = v41;
        if ( v12 >= 0
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (LPVOID *)v8,
                    (__int64)v41,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (LPVOID *)v8 + 3,
                    (__int64)v10,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0 )
        {
          *((_BYTE *)v8 + 72) = 0;
          wil::AcquireSRWLockExclusive(&v40, this + 41);
          v39 = 0LL;
          Ptr = v2[1].Ptr;
          if ( Ptr != v2[3].Ptr
            || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                      v2,
                      (unsigned __int64)Ptr + 1,
                      v13) >= 0 )
          {
            v15 = v2[1].Ptr;
            v2[1].Ptr = (char *)v15 + 1;
            v16 = (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **)((char *)v2->Ptr + 8 * (_QWORD)v15);
            if ( v16 )
            {
              *v16 = v8;
            }
          }
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v40);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v40);
        }
      }
      SysFreeString(v10);
    }
    std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>((SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **)&v39);
    ++v5;
  }
  std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy((__int64)&v43);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v17 = CoCreateInstance(&CLSID_SpObjectTokenCategory, 0LL, 1u, &GUID_2d3d3845_39af_4850_bbf9_40b49780011d, &ppv);
  v18 = v17;
  if ( v17 >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, const wchar_t *, _QWORD))(*(_QWORD *)ppv + 120LL))(
           ppv,
           L"HKEY_LOCAL_MACHINE\\SOFTWARE\\Microsoft\\Speech\\Voices",
           0LL) >= 0 )
    {
      v40 = 0LL;
      v20 = ppv;
      v21 = *(int (__fastcall **)(LPVOID, _QWORD, _QWORD, RTL_SRWLOCK **))(*(_QWORD *)ppv + 144LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      if ( v21(v20, 0LL, 0LL, &v40) >= 0 )
      {
        memset_0(v49, 0, 0x208uLL);
        v38 = 0;
        if ( (*((int (__fastcall **)(RTL_SRWLOCK *, unsigned int *))v40->Ptr + 8))(v40, &v38) >= 0 )
        {
          for ( i = 0; i < v38; ++i )
          {
            v39 = 0LL;
            v23 = v40;
            v24 = (int (__fastcall *)(RTL_SRWLOCK *, _QWORD, struct ISpObjectToken **))*((_QWORD *)v40->Ptr + 7);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
            if ( v24(v23, i, &v39) >= 0 )
            {
              v41 = 0LL;
              v25 = v39;
              OpenKey = v39->lpVtbl->OpenKey;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
              if ( ((int (__fastcall *)(struct ISpObjectToken *, const wchar_t *, OLECHAR **))OpenKey)(
                     v25,
                     L"Attributes",
                     &v41) >= 0 )
              {
                v43 = 0LL;
                v44 = 0LL;
                v45 = 0LL;
                v27 = (__int64)v41;
                v28 = *(int (__fastcall **)(__int64, const WCHAR *, _WORD **))(*(_QWORD *)v41 + 48LL);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
                v44 = -1LL;
                v45 = -1LL;
                if ( v28(v27, L"Name", &v43) >= 0 && v43 && *v43 )
                {
                  v29 = (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *)operator new(
                                                                                              80LL,
                                                                                              (const struct std::nothrow_t *)&std::nothrow);
                  v31 = v29;
                  v46 = v29;
                  if ( v29 )
                  {
                    memset_0(v29, 0, 0x50uLL);
                    *(_QWORD *)v31 = 0LL;
                    *((_QWORD *)v31 + 1) = 0LL;
                    *((_QWORD *)v31 + 2) = 0LL;
                    *((_QWORD *)v31 + 3) = 0LL;
                    *((_QWORD *)v31 + 4) = 0LL;
                    *((_QWORD *)v31 + 5) = 0LL;
                    *((_QWORD *)v31 + 6) = 0LL;
                    *((_QWORD *)v31 + 7) = 0LL;
                    *((_QWORD *)v31 + 8) = 0LL;
                  }
                  else
                  {
                    v31 = 0LL;
                  }
                  v46 = v31;
                  if ( v31 )
                  {
                    v32 = v43;
                    v43 = 0LL;
                    v45 = 0LL;
                    v44 = 0LL;
                    v33 = *(void **)v31;
                    if ( *(_QWORD *)v31 )
                    {
                      CoTaskMemFree(v33);
                    }
                    *(_QWORD *)v31 = v32;
                    *((_QWORD *)v31 + 2) = -1LL;
                    *((_QWORD *)v31 + 1) = -1LL;
                    SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
                      (SystemSettings::DataModel::CNarratorVoicesSetting *)v33,
                      v39,
                      v49,
                      v30);
                    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                (LPVOID *)v31 + 3,
                                (__int64)v49,
                                0xFFFFFFFFFFFFFFFFuLL) >= 0 )
                    {
                      *((_BYTE *)v31 + 72) = 1;
                      wil::AcquireSRWLockExclusive(v48, this + 41);
                      v46 = 0LL;
                      v35 = this[38].Ptr;
                      if ( v35 != this[40].Ptr
                        || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                  &this[37].Ptr,
                                  (unsigned __int64)v35 + 1,
                                  v34) >= 0 )
                      {
                        v36 = this[38].Ptr;
                        this[38].Ptr = (char *)v36 + 1;
                        v37 = (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **)((char *)this[37].Ptr
                                                                                                  + 8 * (_QWORD)v36);
                        if ( v37 )
                        {
                          *v37 = v31;
                        }
                      }
                      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v48);
                      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v48);
                    }
                  }
                  std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>(&v46);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      584LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v18;
  }
}
