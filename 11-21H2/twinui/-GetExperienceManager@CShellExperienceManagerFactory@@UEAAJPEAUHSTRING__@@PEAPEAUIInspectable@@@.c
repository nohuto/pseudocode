/*
 * XREFs of ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006DCF0
 * Callers:
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x18006DB60 (-PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ @ 0x18006E058 (--1-$ClosableComPtr@UIInspectable@@@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z @ 0x180084320 (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084ABC (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18011F360 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CShellExperienceManagerFactory::GetExperienceManager(
        RTL_SRWLOCK *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  RTL_SRWLOCK *v6; // r15
  unsigned int v7; // r8d
  __int64 v8; // r14
  unsigned __int64 v9; // rbx
  const WCHAR *v10; // rcx
  unsigned __int64 v11; // rax
  HRESULT v12; // eax
  int v13; // edx
  unsigned int v14; // r8d
  HRESULT v15; // eax
  int v16; // edx
  RTL_SRWLOCK *v17; // rsi
  unsigned int v18; // edi
  struct IInspectable *v19; // rax
  PVOID Ptr; // rcx
  struct IInspectable *v21; // rdx
  struct IInspectable *v22; // rcx
  struct IInspectable *v23; // rax
  void (__fastcall *v24)(RTL_SRWLOCK *, GUID *, RTL_SRWLOCK **); // rbx
  RTL_SRWLOCK *v25; // rbx
  __int64 (__fastcall *v26)(RTL_SRWLOCK *, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v27)(__int64, struct IInspectable **); // rbx
  struct IInspectable *v28; // rcx
  int v29; // eax
  struct IInspectable *v30; // rbx
  PVOID v31; // rcx
  int v32; // eax
  struct IInspectable *v33; // rsi
  struct IInspectable *v35; // rax
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  struct IInspectable *v37; // rsi
  RTL_SRWLOCK *v38; // [rsp+20h] [rbp-60h] BYREF
  INT32 result[2]; // [rsp+28h] [rbp-58h] BYREF
  struct IInspectable *v40; // [rsp+30h] [rbp-50h] BYREF
  __int64 v41; // [rsp+38h] [rbp-48h] BYREF
  RTL_SRWLOCK *v42; // [rsp+40h] [rbp-40h] BYREF
  __int64 v43; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  result[0] = 0;
  *a3 = 0LL;
  v6 = this + 4;
  AcquireSRWLockShared(this + 4);
  v38 = v6;
  if ( LOBYTE(this[3].Ptr) )
  {
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v38);
    v8 = 0LL;
    v9 = 0LL;
    while ( 1 )
    {
      string = 0LL;
      v10 = (const WCHAR *)(&off_180446910)[v9];
      v11 = -1LL;
      do
        ++v11;
      while ( v10[v11] );
      if ( v11 > 0xFFFFFFFF )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, -1, v7);
        JUMPOUT(0x18010BF6ELL);
      }
      if ( (int)v11 + 1 < (unsigned int)v11 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v11 + 1, v7);
        __debugbreak();
      }
      v12 = WindowsCreateStringReference(v10, v11, &hstringHeader, &string);
      if ( v12 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12, v13, v14);
        __debugbreak();
      }
      result[0] = 0;
      v15 = WindowsCompareStringOrdinal(string, a2, result);
      if ( v15 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15, v16, v7);
        __debugbreak();
      }
      if ( !result[0] )
        break;
      ++v8;
      v9 += 3LL;
      if ( v9 >= 99 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFE,
          (int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)0x80070057LL);
        return 2147942487LL;
      }
    }
    v17 = &this[v8];
    v18 = 0;
    v40 = 0LL;
    AcquireSRWLockExclusive(v6);
    v42 = v6;
    v19 = 0LL;
    *(_QWORD *)result = 0LL;
    Ptr = v17[5].Ptr;
    if ( Ptr )
    {
      (*(void (__fastcall **)(PVOID, GUID *, INT32 *))(*(_QWORD *)Ptr + 24LL))(
        Ptr,
        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
        result);
      v19 = *(struct IInspectable **)result;
    }
    v21 = 0LL;
    *(_QWORD *)result = 0LL;
    v22 = v40;
    v40 = v19;
    if ( v22 )
    {
      ((void (__fastcall *)(struct IInspectable *))v22->lpVtbl->Release)(v22);
      v21 = *(struct IInspectable **)result;
    }
    if ( v21 )
    {
      *(_QWORD *)result = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v21->lpVtbl->Release)(v21);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v42);
    v23 = v40;
    if ( v40 )
      goto LABEL_30;
    v41 = 0LL;
    v38 = 0LL;
    result[0] = 2;
    v24 = (void (__fastcall *)(RTL_SRWLOCK *, GUID *, RTL_SRWLOCK **))*((_QWORD *)this[-14].Ptr + 4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v38);
    v24(this - 14, &GUID_00000000_0000_0000_c000_000000000046, &v38);
    v25 = v38;
    v26 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, __int64 *))v38->Ptr;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v41);
    v18 = v26(v25, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v41);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v38);
    if ( (v18 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10F,
        (int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        (const char *)v18);
    }
    else
    {
      v27 = (__int64 (__fastcall *)(__int64, struct IInspectable **))*(&off_180446910 + 3 * v8 + 1);
      v28 = v40;
      if ( v40 )
      {
        v40 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v28->lpVtbl->Release)(v28);
      }
      v29 = v27(v41, &v40);
      v18 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x114,
          (int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)(unsigned int)v29);
      }
      else
      {
        AcquireSRWLockExclusive(v6);
        v42 = v6;
        if ( LOBYTE(this[3].Ptr) )
        {
          v18 = 0;
          v30 = 0LL;
          v38 = 0LL;
          v31 = v17[5].Ptr;
          if ( v31 )
          {
            (*(void (__fastcall **)(PVOID, GUID *, RTL_SRWLOCK **))(*(_QWORD *)v31 + 24LL))(
              v31,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              &v38);
            v30 = (struct IInspectable *)v38;
          }
          *(_QWORD *)result = v30;
          v38 = 0LL;
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v38);
          if ( v30 )
          {
            v35 = v40;
            v40 = v30;
            *(_QWORD *)result = v35;
            goto LABEL_29;
          }
          v43 = 0LL;
          v38 = (RTL_SRWLOCK *)v17[5].Ptr;
          v17[5].Ptr = 0LL;
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v38);
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v43);
          v32 = Microsoft::WRL::AsWeak<IInspectable>(v40, &v17[5]);
          v18 = v32;
          if ( v32 >= 0 )
          {
            v18 = 0;
LABEL_29:
            ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(result);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v42);
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v41);
            v23 = v40;
LABEL_30:
            v33 = 0LL;
            v40 = 0LL;
            *a3 = v23;
            goto LABEL_31;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x126,
            (int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
            (const char *)(unsigned int)v32);
          ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(result);
        }
        else
        {
          v18 = -2147019873;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11B,
            (int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
            (const char *)0x8007139FLL);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v42);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v41);
    v33 = v40;
LABEL_31:
    if ( v33 )
    {
      v38 = 0LL;
      QueryInterface = v33->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v38);
      ((void (__fastcall *)(struct IInspectable *, GUID *, RTL_SRWLOCK **))QueryInterface)(
        v33,
        &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e,
        &v38);
      if ( v38 )
        (*((void (__fastcall **)(RTL_SRWLOCK *))v38->Ptr + 6))(v38);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v38);
      v37 = v40;
      if ( v40 )
      {
        v40 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v37->lpVtbl->Release)(v37);
      }
    }
    return v18;
  }
  v18 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xEF,
    (int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
    (const char *)0x8007139FLL);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v38);
  return v18;
}
