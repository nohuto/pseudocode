/*
 * XREFs of ?GetHistory@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180118410
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18002A324 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180041450 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180044720 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180118C38 (-_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z @ 0x18018B448 (-GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::GetHistory(
        SystemSettings::Personalization::CLockScreenBackground *this,
        struct IInspectable **a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  int Interface; // ebx
  void *v6; // rax
  __int64 v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // ebx
  int ItemPath; // eax
  struct IShellItem *v12; // rcx
  unsigned int v13; // r8d
  struct IInspectable *v14; // rcx
  struct IShellItem *v15; // rcx
  volatile signed __int64 *v16; // rcx
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF
  __int64 v19; // [rsp+40h] [rbp-18h]
  __int64 v20; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  unsigned int v22; // [rsp+90h] [rbp+38h] BYREF
  volatile signed __int64 *v23; // [rsp+98h] [rbp+40h]
  struct IInspectable *v24; // [rsp+A0h] [rbp+48h] BYREF
  struct IShellItem *v25; // [rsp+A8h] [rbp+50h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 312);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
  *a2 = 0LL;
  if ( *((_QWORD *)this + 36) )
    Interface = 0;
  else
    Interface = SystemSettings::Personalization::CLockScreenBackground::_InitializeLockScreenInterfaces(this);
  v23 = 0LL;
  if ( Interface >= 0 )
  {
    v23 = 0LL;
    Interface = 0;
    v6 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6
      && (v7 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v6)) != 0 )
    {
      v23 = (volatile signed __int64 *)v7;
    }
    else
    {
      Interface = -2147024882;
    }
  }
  v22 = 0;
  if ( Interface >= 0 )
    Interface = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 37) + 24LL))(
                  *((_QWORD *)this + 37),
                  &v22);
  v8 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::CLockScreenBackground *))(*(_QWORD *)this + 272LL))(this);
  v9 = v22;
  if ( v22 > v8 )
  {
    v9 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::CLockScreenBackground *))(*(_QWORD *)this + 272LL))(this);
    v22 = v9;
  }
  if ( Interface >= 0 && v9 )
  {
    v10 = 0;
    do
    {
      v25 = 0LL;
      ItemPath = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IShellItem **, _QWORD, _QWORD))(**((_QWORD **)this + 37)
                                                                                                 + 32LL))(
                   *((_QWORD *)this + 37),
                   v10,
                   &v25,
                   0LL,
                   0LL);
      pv = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      if ( ItemPath >= 0 )
      {
        v19 = -1LL;
        v20 = -1LL;
        ItemPath = GetItemPath(v12, v25, (unsigned __int16 **)&pv);
      }
      v24 = 0LL;
      if ( ItemPath >= 0 )
      {
        ItemPath = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, &v24, v13);
        if ( ItemPath >= 0 )
          ItemPath = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                       (__int64)v23,
                       0,
                       (__int64)v24,
                       1);
      }
      if ( ItemPath < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenhistory.cpp",
          (const char *)(unsigned int)ItemPath);
      v14 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v14->lpVtbl->Release)(v14);
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v19 = 0LL;
      v20 = 0LL;
      v15 = v25;
      if ( v25 )
      {
        v25 = 0LL;
        ((void (__fastcall *)(struct IShellItem *))v15->lpVtbl->Release)(v15);
      }
      ++v10;
    }
    while ( v10 < v22 );
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                  (__int64)v23,
                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  a2);
  }
  v16 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v16);
  }
  if ( v4 )
    LeaveCriticalSection(v4);
  return (unsigned int)Interface;
}
