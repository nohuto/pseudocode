/*
 * XREFs of ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ
 *     ?HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callees:
 *     ??1?$unique_ptr@USSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_RetrieveHighQualityVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAXXZ
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z
 *     ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ
 *     ?GetOnecoreVoiceInformation@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rsi
  SystemSettings::DataModel::CNarratorVoicesSingleton *v3; // rcx
  struct SystemSettings::DataModel::OnecoreVoiceInformation *OnecoreVoiceInformation; // rax
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // r14
  _RTL_CRITICAL_SECTION_DEBUG *v6; // r15
  void *v7; // rax
  __int64 v8; // rdi
  int v9; // eax
  char *v10; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  int v12; // eax
  void *v13; // r8
  PVOID Ptr; // rdx
  PVOID v15; // rcx
  __int64 *v16; // rdx
  HRESULT v17; // eax
  unsigned __int32 v18; // ebx
  LPVOID v20; // rbx
  int (__fastcall *v21)(LPVOID, _QWORD, _QWORD, RTL_SRWLOCK **); // rdi
  unsigned int i; // r14d
  RTL_SRWLOCK *v23; // rbx
  int (__fastcall *v24)(RTL_SRWLOCK *, _QWORD, struct ISpObjectToken **); // rdi
  struct ISpObjectToken *v25; // rbx
  HRESULT (__stdcall *OpenKey)(ISpObjectToken *, LPCWSTR, ISpDataKey **); // rdi
  char *v27; // rbx
  int (__fastcall *v28)(char *, const WCHAR *, _RTL_CRITICAL_SECTION *); // rdi
  PRTL_CRITICAL_SECTION_DEBUG *v29; // rax
  LONG v30; // r9d
  PRTL_CRITICAL_SECTION_DEBUG *v31; // rbx
  PRTL_CRITICAL_SECTION_DEBUG v32; // rdi
  PRTL_CRITICAL_SECTION_DEBUG v33; // rcx
  void *v34; // r8
  PVOID v35; // rdx
  PVOID v36; // rcx
  PRTL_CRITICAL_SECTION_DEBUG **v37; // rdx
  struct ISpObjectToken *v38; // [rsp+30h] [rbp-2A8h] BYREF
  RTL_SRWLOCK *v39; // [rsp+38h] [rbp-2A0h] BYREF
  char *v40; // [rsp+40h] [rbp-298h] BYREF
  unsigned int v41; // [rsp+48h] [rbp-290h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-288h] BYREF
  _RTL_CRITICAL_SECTION v43; // [rsp+58h] [rbp-280h] BYREF
  RTL_SRWLOCK *v44[2]; // [rsp+80h] [rbp-258h] BYREF
  unsigned __int16 v45[264]; // [rsp+90h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v2 = this + 37;
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)&this[37]);
  SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveHighQualityVoiceList((SystemSettings::DataModel::CNarratorVoicesSetting *)this);
  v43.SpinCount = 0LL;
  OnecoreVoiceInformation = SystemSettings::DataModel::CNarratorVoicesSingleton::GetOnecoreVoiceInformation(v3);
  SystemSettings::DataModel::OnecoreVoiceInformation::GetCachedVoices((__int64)OnecoreVoiceInformation, &v43);
  DebugInfo = v43.DebugInfo;
  v6 = *(_RTL_CRITICAL_SECTION_DEBUG **)&v43.LockCount;
  while ( DebugInfo != v6 )
  {
    v7 = operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = (__int64)v7;
    v43.LockSemaphore = v7;
    if ( v7 )
    {
      memset_0(v7, 0, 0x50uLL);
      *(_QWORD *)v8 = 0LL;
      *(_QWORD *)(v8 + 8) = 0LL;
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = 0LL;
      *(_QWORD *)(v8 + 32) = 0LL;
      *(_QWORD *)(v8 + 40) = 0LL;
      *(_QWORD *)(v8 + 48) = 0LL;
      *(_QWORD *)(v8 + 56) = 0LL;
      *(_QWORD *)(v8 + 64) = 0LL;
    }
    else
    {
      v8 = 0LL;
    }
    v38 = (struct ISpObjectToken *)v8;
    if ( v8 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR *))(**(_QWORD **)&DebugInfo->Type + 72LL))(
             *(_QWORD *)&DebugInfo->Type,
             &v43.SpinCount);
      v10 = 0LL;
      v40 = 0LL;
      if ( v9 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)v43.SpinCount, 0LL);
        v12 = ATL::CComBSTR::Append((ATL::CComBSTR *)&v40, StringRawBuffer);
        v10 = v40;
        if ( v12 >= 0
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v8,
                    v40,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v8 + 24,
                    v10,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0 )
        {
          *(_BYTE *)(v8 + 72) = 0;
          Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v39, this + 41);
          v38 = 0LL;
          Ptr = v2[1].Ptr;
          if ( Ptr != v2[3].Ptr
            || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                      v2,
                      (unsigned __int64)Ptr + 1,
                      v13) >= 0 )
          {
            v15 = v2[1].Ptr;
            v2[1].Ptr = (char *)v15 + 1;
            v16 = (__int64 *)((char *)v2->Ptr + 8 * (_QWORD)v15);
            if ( v16 )
            {
              *v16 = v8;
            }
          }
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v39);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v39);
        }
      }
      SysFreeString((BSTR)v10);
    }
    std::unique_ptr<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice>((SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **)&v38);
    DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((char *)DebugInfo + 8);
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
      v39 = 0LL;
      v20 = ppv;
      v21 = *(int (__fastcall **)(LPVOID, _QWORD, _QWORD, RTL_SRWLOCK **))(*(_QWORD *)ppv + 144LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
      if ( v21(v20, 0LL, 0LL, &v39) >= 0 )
      {
        memset_0(v45, 0, 0x208uLL);
        if ( (*((int (__fastcall **)(RTL_SRWLOCK *, unsigned int *))v39->Ptr + 8))(v39, &v41) >= 0 )
        {
          for ( i = 0; i < v41; ++i )
          {
            v38 = 0LL;
            v23 = v39;
            v24 = (int (__fastcall *)(RTL_SRWLOCK *, _QWORD, struct ISpObjectToken **))*((_QWORD *)v39->Ptr + 7);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
            if ( v24(v23, i, &v38) >= 0 )
            {
              v40 = 0LL;
              v25 = v38;
              OpenKey = v38->lpVtbl->OpenKey;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
              if ( ((int (__fastcall *)(struct ISpObjectToken *, const wchar_t *, char **))OpenKey)(
                     v25,
                     L"Attributes",
                     &v40) >= 0 )
              {
                memset(&v43, 0, 24);
                v27 = v40;
                v28 = *(int (__fastcall **)(char *, const WCHAR *, _RTL_CRITICAL_SECTION *))(*(_QWORD *)v40 + 48LL);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
                *(_QWORD *)&v43.LockCount = -1LL;
                v43.OwningThread = (HANDLE)-1LL;
                if ( v28(v27, L"Name", &v43) >= 0 && v43.DebugInfo && v43.DebugInfo->Type )
                {
                  v29 = (PRTL_CRITICAL_SECTION_DEBUG *)operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
                  v31 = v29;
                  v43.LockSemaphore = v29;
                  if ( v29 )
                  {
                    memset_0(v29, 0, 0x50uLL);
                    *v31 = 0LL;
                    v31[1] = 0LL;
                    v31[2] = 0LL;
                    v31[3] = 0LL;
                    v31[4] = 0LL;
                    v31[5] = 0LL;
                    v31[6] = 0LL;
                    v31[7] = 0LL;
                    v31[8] = 0LL;
                  }
                  else
                  {
                    v31 = 0LL;
                  }
                  v43.LockSemaphore = v31;
                  if ( v31 )
                  {
                    v32 = v43.DebugInfo;
                    memset(&v43, 0, 24);
                    v33 = *v31;
                    if ( *v31 )
                    {
                      CoTaskMemFree(v33);
                    }
                    *v31 = v32;
                    v31[2] = (PRTL_CRITICAL_SECTION_DEBUG)-1LL;
                    v31[1] = (PRTL_CRITICAL_SECTION_DEBUG)-1LL;
                    SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
                      (SystemSettings::DataModel::CNarratorVoicesSetting *)v33,
                      v38,
                      v45,
                      v30);
                    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                (__int64)(v31 + 3),
                                (char *)v45,
                                0xFFFFFFFFFFFFFFFFuLL) >= 0 )
                    {
                      *((_BYTE *)v31 + 72) = 1;
                      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v44, this + 41);
                      v43.LockSemaphore = 0LL;
                      v35 = v2[1].Ptr;
                      if ( v35 != v2[3].Ptr
                        || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                  v2,
                                  (unsigned __int64)v35 + 1,
                                  v34) >= 0 )
                      {
                        v36 = v2[1].Ptr;
                        v2[1].Ptr = (char *)v36 + 1;
                        v37 = (PRTL_CRITICAL_SECTION_DEBUG **)((char *)v2->Ptr + 8 * (_QWORD)v36);
                        if ( v37 )
                        {
                          *v37 = v31;
                        }
                      }
                      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v44);
                      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v44);
                    }
                  }
                  std::unique_ptr<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice>((SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **)&v43.LockSemaphore);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      776LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v18;
  }
}
