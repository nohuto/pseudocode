/*
 * XREFs of ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x1801FAB8C
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801F97B0 (-DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800734B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084ABC (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::RunWhenComplete_IUnknown_Windows::Foundation::IAsyncOperation_IInspectable_______lambda_b836113d50b11ea722eed57be8ee6680___ @ 0x1801F8174 (wil--details--RunWhenComplete_IUnknown_Windows--Foundation--IAsyncOperation_IInspectable_______l.c)
 *     wil::details::RunWhenComplete_IUnknown_Windows::Foundation::IAsyncOperation_IInspectable_______lambda_d48d6a1f026edfd6c9d561afab7a96a1___ @ 0x1801F8284 (wil--details--RunWhenComplete_IUnknown_Windows--Foundation--IAsyncOperation_IInspec_ea_1801F8284.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801FA394 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall DragViewEventSource::_RequestDataForOperation(
        RTL_SRWLOCK *this,
        struct IDragDropArgsPriv *a2,
        const struct _GUID *a3,
        struct tagPOINT *a4)
{
  RTL_SRWLOCK *v7; // r14
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  __int64 (__fastcall *v12)(struct IDragDropArgsPriv *, GUID *, RTL_SRWLOCK **); // rbx
  int v13; // eax
  int OperationType; // r14d
  RTL_SRWLOCK *v15; // rbx
  __int64 (__fastcall *v16)(RTL_SRWLOCK *, PVOID, __int64 *); // rdi
  int v17; // eax
  volatile int *v18; // rdx
  __int64 v19; // rdx
  volatile int *v20; // rdx
  Microsoft::WRL::Details *v21; // rcx
  int v22; // eax
  volatile int *v23; // rdx
  volatile int *v24; // rdx
  volatile int *v25; // rdx
  Microsoft::WRL::Details *v26; // rcx
  int v27; // eax
  RTL_SRWLOCK *v28; // [rsp+20h] [rbp-50h] BYREF
  __int64 v29; // [rsp+28h] [rbp-48h] BYREF
  RTL_SRWLOCK *v30; // [rsp+30h] [rbp-40h] BYREF
  int v31; // [rsp+38h] [rbp-38h] BYREF
  DragViewEventSource *v32; // [rsp+40h] [rbp-30h] BYREF
  __int128 v33; // [rsp+48h] [rbp-28h]
  int v34; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v7 = this + 11;
  AcquireSRWLockShared(this + 11);
  v28 = v7;
  v8 = (*(__int64 (__fastcall **)(PVOID, const struct _GUID *, int *))(*(_QWORD *)this[8].Ptr + 24LL))(
         this[8].Ptr,
         a3,
         &v31);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x293,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v28);
    return v9;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v28);
  if ( !v31 )
  {
    AcquireSRWLockExclusive(v7);
    v30 = v7;
    v11 = (*(__int64 (__fastcall **)(PVOID, const struct _GUID *))(*(_QWORD *)this[8].Ptr + 64LL))(this[8].Ptr, a3);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29D,
        (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v30);
      return v9;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v30);
    v28 = 0LL;
    v12 = *(__int64 (__fastcall **)(struct IDragDropArgsPriv *, GUID *, RTL_SRWLOCK **))(*(_QWORD *)a2 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    v13 = v12(a2, &GUID_7b840471_5900_4d85_a90b_10cb85fe3552, &v28);
    v9 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A2,
        (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)v13);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      return v9;
    }
    OperationType = DragViewEventSource::GetOperationType((__int64)this, (__int64)a2);
    v29 = 0LL;
    v15 = v28;
    v16 = (__int64 (__fastcall *)(RTL_SRWLOCK *, PVOID, __int64 *))*((_QWORD *)v28->Ptr + 11);
    if ( OperationType == 1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      v17 = v16(v15, this[9].Ptr, &v29);
      v9 = v17;
      if ( v17 < 0 )
      {
        v19 = 682LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        goto LABEL_18;
      }
      v30 = this;
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)&this[6].Ptr + 4), v18);
      v32 = (DragViewEventSource *)this;
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v21, v20);
      v33 = (__int128)*a3;
      v34 = 1;
      v22 = wil::details::RunWhenComplete_IUnknown_Windows::Foundation::IAsyncOperation_IInspectable_______lambda_d48d6a1f026edfd6c9d561afab7a96a1___(
              v29,
              (__int64)&v32);
      if ( v22 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1558LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
          (const char *)(unsigned int)v22,
          (int)v28);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      v17 = v16(v15, this[10].Ptr, &v29);
      v9 = v17;
      if ( v17 < 0 )
      {
        v19 = 725LL;
        goto LABEL_17;
      }
      v30 = this;
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)&this[6].Ptr + 4), v24);
      v32 = (DragViewEventSource *)this;
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v26, v25);
      v33 = (__int128)*a3;
      v34 = OperationType;
      v27 = wil::details::RunWhenComplete_IUnknown_Windows::Foundation::IAsyncOperation_IInspectable_______lambda_b836113d50b11ea722eed57be8ee6680___(
              v29,
              (__int64)&v32);
      if ( v27 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1558LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
          (const char *)(unsigned int)v27,
          (int)v28);
    }
    if ( v32 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(
        (__int64)v32,
        v23);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(
      (__int64)this,
      v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  }
  return 0LL;
}
