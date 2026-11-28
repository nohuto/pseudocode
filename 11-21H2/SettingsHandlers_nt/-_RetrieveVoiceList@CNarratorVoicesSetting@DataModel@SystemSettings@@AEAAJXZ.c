/*
 * XREFs of ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007DE84
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180078800 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@0@@Z @ 0x180075660 (--$_Destroy_range@V-$allocator@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@.c)
 *     ??1SSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076F28 (--1SSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Add@?$CTSimpleArray@PEAUSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@@@@@QEAAJ$$QEAPEAUSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@PEA_K@Z @ 0x18007734C (-Add@-$CTSimpleArray@PEAUSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@$0PPPPPPP.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x180077450 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ @ 0x180079438 (-GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA-AV-$vector@V-$ComPtr@UIV.c)
 *     ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z @ 0x18007D3A4 (-_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList(struct ISpObjectToken *this)
{
  __int64 *v1; // r12
  __int64 *v2; // r14
  __int64 *v3; // r13
  struct ISpObjectToken *v4; // r12
  struct ISpObjectToken *v5; // rax
  struct ISpObjectToken *v6; // rsi
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v7; // rbx
  int v8; // eax
  OLECHAR *v9; // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  int v11; // eax
  void *v12; // r8
  HRESULT v13; // r14d
  unsigned int v14; // r15d
  struct ISpObjectToken *v15; // r13
  __int64 v16; // rax
  void *v17; // rcx
  struct ISpObjectToken *v18; // rax
  LONG v19; // r9d
  struct ISpObjectToken *v20; // rdi
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v21; // rbx
  struct ISpObjectTokenVtbl *v22; // rsi
  struct ISpObjectTokenVtbl *lpVtbl; // rcx
  void *v24; // r8
  BSTR v25; // rcx
  struct ISpObjectToken *v26; // rcx
  struct ISpObjectToken *v27; // rcx
  LPVOID v28; // rcx
  struct ISpObjectToken *v30; // [rsp+38h] [rbp-D0h] BYREF
  OLECHAR *v31; // [rsp+40h] [rbp-C8h] BYREF
  struct ISpObjectToken *v32; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A8h]
  __int64 v36; // [rsp+68h] [rbp-A0h]
  struct ISpObjectToken *v37; // [rsp+70h] [rbp-98h] BYREF
  struct ISpObjectToken *v38; // [rsp+78h] [rbp-90h] BYREF
  HSTRING string; // [rsp+80h] [rbp-88h] BYREF
  struct ISpObjectToken *v40; // [rsp+88h] [rbp-80h]
  struct ISpObjectToken *v41; // [rsp+90h] [rbp-78h]
  unsigned __int16 v42[264]; // [rsp+98h] [rbp-70h] BYREF

  v30 = this;
  string = 0LL;
  SystemSettings::DataModel::OnecoreVoiceInformation::GetCachedVoices((__int64)&this[38], (__int64 **)&pv);
  v1 = (__int64 *)pv;
  v2 = (__int64 *)pv;
  v3 = (__int64 *)v35;
  if ( pv != (LPVOID)v35 )
  {
    v4 = v30;
    do
    {
      v5 = (struct ISpObjectToken *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
      v6 = v5;
      v38 = v5;
      if ( v5 )
      {
        memset_0(v5, 0, 0x50uLL);
        v6->lpVtbl = 0LL;
        v6[1].lpVtbl = 0LL;
        v6[2].lpVtbl = 0LL;
        v6[3].lpVtbl = 0LL;
        v6[4].lpVtbl = 0LL;
        v6[5].lpVtbl = 0LL;
        v6[6].lpVtbl = 0LL;
        v6[7].lpVtbl = 0LL;
        v6[8].lpVtbl = 0LL;
      }
      else
      {
        v6 = 0LL;
      }
      v7 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *)v6;
      v32 = v6;
      if ( v6 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)*v2 + 72LL))(*v2, &string);
        v9 = 0LL;
        v31 = 0LL;
        if ( v8 >= 0 )
        {
          StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
          v11 = ATL::CComBSTR::Append(&v31, StringRawBuffer);
          v9 = v31;
          if ( v11 >= 0
            && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      v6,
                      (__int64)v31,
                      0xFFFFFFFFFFFFFFFFuLL) >= 0
            && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      &v6[3].lpVtbl,
                      (__int64)v9,
                      0xFFFFFFFFFFFFFFFFuLL) >= 0 )
          {
            LOBYTE(v6[9].lpVtbl) = 0;
            AcquireSRWLockExclusive((PSRWLOCK)&v4[37]);
            v38 = v4 + 37;
            v7 = 0LL;
            v32 = 0LL;
            v37 = v6;
            CTSimpleArray<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *>>::Add(
              (__int64)&v4[33],
              &v37,
              v12);
            if ( v4 != (struct ISpObjectToken *)-296LL )
              ReleaseSRWLockExclusive((PSRWLOCK)&v4[37]);
          }
        }
        SysFreeString(v9);
      }
      if ( v7 )
      {
        SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::~SSpeechVoice(v7);
        operator delete(v7);
      }
      ++v2;
    }
    while ( v2 != v3 );
    v1 = (__int64 *)pv;
  }
  if ( v1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
      v1,
      v3);
    std::_Deallocate<16,0>((char *)v1, (v36 - (_QWORD)v1) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  ppv = 0LL;
  v13 = CoCreateInstance(&CLSID_SpObjectTokenCategory, 0LL, 1u, &GUID_2d3d3845_39af_4850_bbf9_40b49780011d, &ppv);
  if ( v13 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD))(*(_QWORD *)ppv + 120LL))(
            ppv,
            L"HKEY_LOCAL_MACHINE\\SOFTWARE\\Microsoft\\Speech\\Voices",
            0LL);
    if ( v13 >= 0 )
    {
      v32 = 0LL;
      v13 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, struct ISpObjectToken **))(*(_QWORD *)ppv + 144LL))(
              ppv,
              0LL,
              0LL,
              &v32);
      if ( v13 >= 0 )
      {
        memset_0(v42, 0, 0x208uLL);
        v13 = ((__int64 (__fastcall *)(struct ISpObjectToken *, struct ISpObjectToken **))v32->lpVtbl->GetDWORD)(
                v32,
                &v37);
        if ( v13 >= 0 )
        {
          v14 = 0;
          if ( (_DWORD)v37 )
          {
            v15 = v30;
            while ( 1 )
            {
              v30 = 0LL;
              if ( ((int (__fastcall *)(struct ISpObjectToken *, _QWORD, struct ISpObjectToken **))v32->lpVtbl->SetDWORD)(
                     v32,
                     v14,
                     &v30) >= 0 )
                break;
LABEL_48:
              v26 = v30;
              if ( v30 )
              {
                v30 = 0LL;
                ((void (__fastcall *)(struct ISpObjectToken *))v26->lpVtbl->Release)(v26);
              }
              if ( ++v14 >= (unsigned int)v37 )
                goto LABEL_51;
            }
            v31 = 0LL;
            if ( ((int (__fastcall *)(struct ISpObjectToken *, const wchar_t *, OLECHAR **))v30->lpVtbl->OpenKey)(
                   v30,
                   L"Attributes",
                   &v31) < 0 )
            {
LABEL_46:
              v25 = v31;
              if ( v31 )
              {
                v31 = 0LL;
                (*(void (__fastcall **)(BSTR))(*(_QWORD *)v25 + 16LL))(v25);
              }
              goto LABEL_48;
            }
            pv = 0LL;
            v35 = 0LL;
            v36 = 0LL;
            v16 = *(_QWORD *)v31;
            v35 = -1LL;
            v36 = -1LL;
            if ( (*(int (__fastcall **)(OLECHAR *, const WCHAR *, LPVOID *))(v16 + 48))(v31, L"Name", &pv) >= 0 )
            {
              v17 = pv;
              if ( !pv || !*(_WORD *)pv )
              {
LABEL_44:
                if ( v17 )
                  CoTaskMemFree(v17);
                goto LABEL_46;
              }
              v18 = (struct ISpObjectToken *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
              v20 = v18;
              v38 = v18;
              if ( v18 )
              {
                memset_0(v18, 0, 0x50uLL);
                v20->lpVtbl = 0LL;
                v20[1].lpVtbl = 0LL;
                v20[2].lpVtbl = 0LL;
                v20[3].lpVtbl = 0LL;
                v20[4].lpVtbl = 0LL;
                v20[5].lpVtbl = 0LL;
                v20[6].lpVtbl = 0LL;
                v20[7].lpVtbl = 0LL;
                v20[8].lpVtbl = 0LL;
              }
              else
              {
                v20 = 0LL;
              }
              v21 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *)v20;
              v40 = v20;
              if ( v20 )
              {
                v22 = (struct ISpObjectTokenVtbl *)pv;
                pv = 0LL;
                v36 = 0LL;
                v35 = 0LL;
                lpVtbl = v20->lpVtbl;
                if ( v20->lpVtbl )
                  CoTaskMemFree(lpVtbl);
                v20->lpVtbl = v22;
                v20[2].lpVtbl = (struct ISpObjectTokenVtbl *)-1LL;
                v20[1].lpVtbl = (struct ISpObjectTokenVtbl *)-1LL;
                SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
                  (SystemSettings::DataModel::CNarratorVoicesSetting *)lpVtbl,
                  v30,
                  (WCHAR *)v42,
                  v19);
                if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                            &v20[3].lpVtbl,
                            (__int64)v42,
                            0xFFFFFFFFFFFFFFFFuLL) >= 0 )
                {
                  LOBYTE(v20[9].lpVtbl) = 1;
                  AcquireSRWLockExclusive((PSRWLOCK)&v15[37]);
                  v41 = v15 + 37;
                  v21 = 0LL;
                  v40 = 0LL;
                  v38 = v20;
                  CTSimpleArray<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *>>::Add(
                    (__int64)&v15[33],
                    &v38,
                    v24);
                  if ( v15 != (struct ISpObjectToken *)-296LL )
                    ReleaseSRWLockExclusive((PSRWLOCK)&v15[37]);
                  v20 = 0LL;
                }
              }
              if ( v20 )
              {
                SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::~SSpeechVoice(v21);
                operator delete(v21);
              }
            }
            v17 = pv;
            goto LABEL_44;
          }
        }
      }
LABEL_51:
      v27 = v32;
      if ( v32 )
      {
        v32 = 0LL;
        ((void (__fastcall *)(struct ISpObjectToken *))v27->lpVtbl->Release)(v27);
      }
    }
  }
  v28 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v28 + 16LL))(v28);
  }
  return (unsigned int)v13;
}
