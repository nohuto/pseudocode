/*
 * XREFs of ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1803212DC
 * Callers:
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x180323518 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     _lambda_1cadacd0c1a3152fd96be4757a642f32_::operator() @ 0x1803E82BC (_lambda_1cadacd0c1a3152fd96be4757a642f32_--operator().c)
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1803E92D0 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180056644 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800D1A10 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1802511F8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@AEAPEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@AEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x18031FAFC (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@AEAPEAUIItemCollection@@PEAUIUnknown@@@Det.c)
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@PEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@$$QEAPEAX@Z @ 0x18031FF70 (--$MakeAndInitialize@VCItemCollectionSink@@V1@PEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollect.c)
 *     ??1?$ScopeExitFn@V_lambda_054f7a23a481155fddaa4f79fd450227_@@@details@wil@@QEAA@XZ @ 0x1803205D0 (--1-$ScopeExitFn@V_lambda_054f7a23a481155fddaa4f79fd450227_@@@details@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CItemCollectionSink::GetCountOnBackgroundThread(
        struct IItemCollection *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  unsigned int *v5; // r14
  const char *v6; // r9
  int LastError; // ebx
  int (__fastcall *v8)(struct IItemCollection *, GUID *, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  HWND v12; // rcx
  __int128 v14; // [rsp+40h] [rbp-39h] BYREF
  char v15; // [rsp+50h] [rbp-29h]
  struct IItemCollection *v16; // [rsp+58h] [rbp-21h] BYREF
  __int64 v17; // [rsp+60h] [rbp-19h] BYREF
  __int64 v18; // [rsp+68h] [rbp-11h] BYREF
  int v19; // [rsp+70h] [rbp-9h] BYREF
  __int128 v20; // [rsp+78h] [rbp-1h] BYREF
  void *EventW; // [rsp+88h] [rbp+Fh] BYREF
  struct IUnknown *v22; // [rsp+90h] [rbp+17h] BYREF
  int v23; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v16 = a1;
  *a3 = 0;
  v23 = 0;
  v5 = (unsigned int *)&v23;
  if ( a2 )
    v5 = a2;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  if ( !EventW )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x138,
                  (__int64)"onecoreuap\\internal\\shell\\inc\\private\\dataaccesshelpers.h",
                  v6);
    goto LABEL_27;
  }
  v17 = 0LL;
  *(_QWORD *)&v20 = &v17;
  *((_QWORD *)&v20 + 1) = &EventW;
  v14 = v20;
  v15 = 1;
  v18 = 0LL;
  *(_QWORD *)&v20 = 0LL;
  v8 = **(int (__fastcall ***)(struct IItemCollection *, GUID *, __int64 *))a1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  if ( v8(a1, &GUID_9b2c1716_dfb4_44ca_9bf4_2ce52af4e1c9, &v17) < 0 )
  {
    v22 = (struct IUnknown *)EventW;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void *>(
           &v18,
           (__int64 *)&v22);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = 330LL;
      goto LABEL_8;
    }
    v22 = (struct IUnknown *)v18;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection * &,IUnknown *>(
           (CDeferredCollectionNotifier **)&v20,
           &v16,
           &v22);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = 331LL;
      goto LABEL_8;
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v17 + 24LL))(v17, EventW);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = 326LL;
      goto LABEL_8;
    }
  }
  v19 = 0;
  v9 = (*(__int64 (__fastcall **)(struct IItemCollection *, __int64, _QWORD, unsigned int *, int *, unsigned int *))(*(_QWORD *)a1 + 32LL))(
         a1,
         1LL,
         0LL,
         a3,
         &v19,
         v5);
  LastError = v9;
  if ( v9 < 0 )
  {
    v10 = 335LL;
LABEL_8:
    v11 = (unsigned int)v9;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\dataaccesshelpers.h",
      (const char *)v11);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    wil::details::ScopeExitFn<_lambda_054f7a23a481155fddaa4f79fd450227_>::~ScopeExitFn<_lambda_054f7a23a481155fddaa4f79fd450227_>((__int64 **)&v14);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    goto LABEL_27;
  }
  while ( !v19 )
  {
    SHProcessMessagesUntilEvent(v12, EventW, 0xFFFFFFFF);
    if ( v17 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v17 + 40LL))(v17, &v22);
      LastError = v9;
      if ( v9 < 0 )
      {
        v10 = 347LL;
        goto LABEL_8;
      }
      LastError = (int)v22;
      if ( (int)v22 < 0 )
      {
        v11 = (unsigned int)v22;
        v10 = 348LL;
        goto LABEL_9;
      }
    }
    else
    {
      LastError = *(_DWORD *)(v18 + 56);
      if ( LastError < 0 )
      {
        v11 = (unsigned int)LastError;
        v10 = 353LL;
        goto LABEL_9;
      }
    }
    v9 = (*(__int64 (__fastcall **)(struct IItemCollection *, __int64, _QWORD, unsigned int *, int *, unsigned int *))(*(_QWORD *)a1 + 32LL))(
           a1,
           1LL,
           0LL,
           a3,
           &v19,
           v5);
    LastError = v9;
    if ( v9 == -2147020590 )
    {
      *a3 = 0;
      break;
    }
    if ( v9 < 0 )
    {
      v10 = 364LL;
      goto LABEL_8;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  if ( v17 )
    (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v17 + 32LL))(v17, EventW);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  LastError = 0;
LABEL_27:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&EventW);
  return (unsigned int)LastError;
}
