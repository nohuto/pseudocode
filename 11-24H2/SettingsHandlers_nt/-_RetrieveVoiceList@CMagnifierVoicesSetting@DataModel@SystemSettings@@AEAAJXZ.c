/*
 * XREFs of ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800CDA3C
 * Callers:
 *     ?DoGetValueAsyncWork@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800C7620 (-DoGetValueAsyncWork@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800CA490 (-HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002AB80 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800421C4 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005A160 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??1?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ @ 0x18005AF98 (--1-$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V-$CSimpleArr.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800B217C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??1?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800C590C (--1-$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U-$default_delet.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1800C6498 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ @ 0x1800C92F0 (-GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreV.c)
 *     ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z @ 0x1800CD178 (-_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@.c)
 *     ?_RetrieveHighQualityVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800CD51C (-_RetrieveHighQualityVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800CE0B4 (-_Tidy@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ @ 0x1800E03EC (-GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA-AV-$vector@V-$ComPtr@UIV.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned int v8; // edx
  __int64 v9; // rdi
  int v10; // eax
  OLECHAR *v11; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  int v13; // eax
  unsigned __int64 v14; // r8
  PVOID Ptr; // rdx
  PVOID v16; // rcx
  __int64 *v17; // rdx
  HRESULT v18; // eax
  unsigned __int32 v19; // ebx
  LPVOID v21; // rbx
  int (__fastcall *v22)(LPVOID, _QWORD, _QWORD, RTL_SRWLOCK **); // rdi
  unsigned int i; // esi
  RTL_SRWLOCK *v24; // rbx
  int (__fastcall *v25)(RTL_SRWLOCK *, _QWORD, struct ISpObjectToken **); // rdi
  struct ISpObjectToken *v26; // rbx
  HRESULT (__stdcall *OpenKey)(ISpObjectToken *, LPCWSTR, ISpDataKey **); // rdi
  __int64 v28; // rbx
  int (__fastcall *v29)(__int64, const WCHAR *, _WORD **); // rdi
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *v30; // rax
  unsigned int v31; // edx
  LONG v32; // r9d
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *v33; // rbx
  _WORD *v34; // rdi
  void *v35; // rcx
  unsigned __int64 v36; // r8
  PVOID v37; // rdx
  PVOID v38; // rcx
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **v39; // rdx
  unsigned int v40; // [rsp+30h] [rbp-2A8h] BYREF
  struct ISpObjectToken *v41; // [rsp+38h] [rbp-2A0h] BYREF
  RTL_SRWLOCK *v42; // [rsp+40h] [rbp-298h] BYREF
  OLECHAR *v43; // [rsp+48h] [rbp-290h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-288h] BYREF
  _WORD *v45; // [rsp+58h] [rbp-280h] BYREF
  __int64 v46; // [rsp+60h] [rbp-278h]
  __int64 v47; // [rsp+68h] [rbp-270h]
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *v48; // [rsp+70h] [rbp-268h] BYREF
  HSTRING string; // [rsp+78h] [rbp-260h] BYREF
  RTL_SRWLOCK *v50[2]; // [rsp+80h] [rbp-258h] BYREF
  unsigned __int16 v51[264]; // [rsp+90h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v2 = this + 37;
  CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)&this[37]);
  SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveHighQualityVoiceList((SystemSettings::DataModel::CMagnifierVoicesSetting *)this);
  string = 0LL;
  OnecoreVoiceInformation = SystemSettings::DataModel::CMagnifierVoicesSingleton::GetOnecoreVoiceInformation(v3);
  SystemSettings::DataModel::OnecoreVoiceInformation::GetCachedVoices(OnecoreVoiceInformation, &v45);
  v5 = v45;
  v6 = (_QWORD *)v46;
  while ( v5 != v6 )
  {
    v7 = (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *)operator new(
                                                                               0x50uLL,
                                                                               (const struct std::nothrow_t *)&std::nothrow);
    v9 = (__int64)v7;
    v48 = v7;
    if ( v7 )
    {
      memset_0(v7, 0, 0x50uLL);
      *(_QWORD *)v9 = 0LL;
      *(_QWORD *)(v9 + 8) = 0LL;
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 24) = 0LL;
      *(_QWORD *)(v9 + 32) = 0LL;
      *(_QWORD *)(v9 + 40) = 0LL;
      *(_QWORD *)(v9 + 48) = 0LL;
      *(_QWORD *)(v9 + 56) = 0LL;
      *(_QWORD *)(v9 + 64) = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    v41 = (struct ISpObjectToken *)v9;
    if ( v9 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(*(_QWORD *)*v5 + 72LL))(*v5, &string);
      v11 = 0LL;
      v43 = 0LL;
      if ( v10 >= 0 )
      {
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v13 = ATL::CComBSTR::Append((ATL::CComBSTR *)&v43, StringRawBuffer);
        v11 = v43;
        if ( v13 >= 0
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v9,
                    (__int64)v43,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v9 + 24,
                    (__int64)v11,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0 )
        {
          *(_BYTE *)(v9 + 72) = 0;
          wil::AcquireSRWLockExclusive(&v42, this + 41);
          v41 = 0LL;
          Ptr = v2[1].Ptr;
          if ( Ptr != v2[3].Ptr
            || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                      v2,
                      (unsigned __int64)Ptr + 1,
                      v14) >= 0 )
          {
            v16 = v2[1].Ptr;
            v2[1].Ptr = (char *)v16 + 1;
            v17 = (__int64 *)((char *)v2->Ptr + 8 * (_QWORD)v16);
            if ( v17 )
              *v17 = v9;
          }
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v42);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v42);
        }
      }
      SysFreeString(v11);
    }
    std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>(
      (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **)&v41,
      v8);
    ++v5;
  }
  std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy(&v45);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v18 = CoCreateInstance(&CLSID_SpObjectTokenCategory, 0LL, 1u, &GUID_2d3d3845_39af_4850_bbf9_40b49780011d, &ppv);
  v19 = v18;
  if ( v18 >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, const wchar_t *, _QWORD))(*(_QWORD *)ppv + 120LL))(
           ppv,
           L"HKEY_LOCAL_MACHINE\\SOFTWARE\\Microsoft\\Speech\\Voices",
           0LL) >= 0 )
    {
      v42 = 0LL;
      v21 = ppv;
      v22 = *(int (__fastcall **)(LPVOID, _QWORD, _QWORD, RTL_SRWLOCK **))(*(_QWORD *)ppv + 144LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
      if ( v22(v21, 0LL, 0LL, &v42) >= 0 )
      {
        memset_0(v51, 0, 0x208uLL);
        v40 = 0;
        if ( (*((int (__fastcall **)(RTL_SRWLOCK *, unsigned int *))v42->Ptr + 8))(v42, &v40) >= 0 )
        {
          for ( i = 0; i < v40; ++i )
          {
            v41 = 0LL;
            v24 = v42;
            v25 = (int (__fastcall *)(RTL_SRWLOCK *, _QWORD, struct ISpObjectToken **))*((_QWORD *)v42->Ptr + 7);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
            if ( v25(v24, i, &v41) >= 0 )
            {
              v43 = 0LL;
              v26 = v41;
              OpenKey = v41->lpVtbl->OpenKey;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
              if ( ((int (__fastcall *)(struct ISpObjectToken *, const wchar_t *, OLECHAR **))OpenKey)(
                     v26,
                     L"Attributes",
                     &v43) >= 0 )
              {
                v45 = 0LL;
                v46 = 0LL;
                v47 = 0LL;
                v28 = (__int64)v43;
                v29 = *(int (__fastcall **)(__int64, const WCHAR *, _WORD **))(*(_QWORD *)v43 + 48LL);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
                v46 = -1LL;
                v47 = -1LL;
                if ( v29(v28, L"Name", &v45) >= 0 && v45 && *v45 )
                {
                  v30 = (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *)operator new(
                                                                                              0x50uLL,
                                                                                              (const struct std::nothrow_t *)&std::nothrow);
                  v33 = v30;
                  v48 = v30;
                  if ( v30 )
                  {
                    memset_0(v30, 0, 0x50uLL);
                    *(_QWORD *)v33 = 0LL;
                    *((_QWORD *)v33 + 1) = 0LL;
                    *((_QWORD *)v33 + 2) = 0LL;
                    *((_QWORD *)v33 + 3) = 0LL;
                    *((_QWORD *)v33 + 4) = 0LL;
                    *((_QWORD *)v33 + 5) = 0LL;
                    *((_QWORD *)v33 + 6) = 0LL;
                    *((_QWORD *)v33 + 7) = 0LL;
                    *((_QWORD *)v33 + 8) = 0LL;
                  }
                  else
                  {
                    v33 = 0LL;
                  }
                  v48 = v33;
                  if ( v33 )
                  {
                    v34 = v45;
                    v45 = 0LL;
                    v47 = 0LL;
                    v46 = 0LL;
                    v35 = *(void **)v33;
                    if ( *(_QWORD *)v33 )
                      CoTaskMemFree(v35);
                    *(_QWORD *)v33 = v34;
                    *((_QWORD *)v33 + 2) = -1LL;
                    *((_QWORD *)v33 + 1) = -1LL;
                    SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
                      (SystemSettings::DataModel::CNarratorVoicesSetting *)v35,
                      v41,
                      (WCHAR *)v51,
                      v32);
                    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                (__int64)v33 + 24,
                                (__int64)v51,
                                0xFFFFFFFFFFFFFFFFuLL) >= 0 )
                    {
                      *((_BYTE *)v33 + 72) = 1;
                      wil::AcquireSRWLockExclusive(v50, this + 41);
                      v48 = 0LL;
                      v37 = this[38].Ptr;
                      if ( v37 != this[40].Ptr
                        || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                  &this[37].Ptr,
                                  (unsigned __int64)v37 + 1,
                                  v36) >= 0 )
                      {
                        v38 = this[38].Ptr;
                        this[38].Ptr = (char *)v38 + 1;
                        v39 = (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **)((char *)this[37].Ptr
                                                                                                  + 8 * (_QWORD)v38);
                        if ( v39 )
                          *v39 = v33;
                      }
                      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v50);
                      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v50);
                    }
                  }
                  std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>(
                    &v48,
                    v31);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x248,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v19;
  }
}
