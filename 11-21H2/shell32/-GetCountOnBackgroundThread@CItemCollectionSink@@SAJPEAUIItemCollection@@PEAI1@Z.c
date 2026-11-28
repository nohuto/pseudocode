/*
 * XREFs of ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1802C890C
 * Callers:
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x1802CAB78 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     _lambda_1cadacd0c1a3152fd96be4757a642f32_::operator() @ 0x180362010 (_lambda_1cadacd0c1a3152fd96be4757a642f32_--operator().c)
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180362FC0 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18003B7B8 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E3684 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801F0050 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@AEAPEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@AEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x1802C70FC (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@AEAPEAUIItemCollection@@PEAUIUnknown@@@Det.c)
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@PEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@$$QEAPEAX@Z @ 0x1802C7544 (--$MakeAndInitialize@VCItemCollectionSink@@V1@PEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollect.c)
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
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  HWND v15; // rcx
  int v16; // eax
  int v17; // eax
  struct IItemCollection *v19; // [rsp+58h] [rbp-21h] BYREF
  int v20; // [rsp+60h] [rbp-19h] BYREF
  __int64 v21; // [rsp+68h] [rbp-11h] BYREF
  __int64 v22; // [rsp+70h] [rbp-9h] BYREF
  void *EventW; // [rsp+78h] [rbp-1h] BYREF
  char *v24; // [rsp+80h] [rbp+7h] BYREF
  int v25; // [rsp+88h] [rbp+Fh] BYREF
  CDeferredCollectionNotifier *v26[2]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v19 = a1;
  *a3 = 0;
  v25 = 0;
  v5 = (unsigned int *)&v25;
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
    goto LABEL_26;
  }
  v21 = 0LL;
  v26[1] = (CDeferredCollectionNotifier *)&EventW;
  v22 = 0LL;
  v26[0] = 0LL;
  v8 = **(int (__fastcall ***)(struct IItemCollection *, GUID *, __int64 *))a1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  if ( v8(a1, &GUID_9b2c1716_dfb4_44ca_9bf4_2ce52af4e1c9, &v21) < 0 )
  {
    v24 = (char *)EventW;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    v12 = Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void *>(
            &v22,
            (__int64 *)&v24);
    LastError = v12;
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v11 = 330LL;
      goto LABEL_32;
    }
    v24 = (char *)v22;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v26);
    v13 = Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection * &,IUnknown *>(
            v26,
            &v19,
            (struct IUnknown **)&v24);
    LastError = v13;
    if ( v13 < 0 )
    {
      v10 = (unsigned int)v13;
      v11 = 331LL;
      goto LABEL_32;
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v21 + 24LL))(v21, EventW);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = (unsigned int)v9;
      v11 = 326LL;
      goto LABEL_32;
    }
  }
  v20 = 0;
  v14 = (*(__int64 (__fastcall **)(struct IItemCollection *, __int64, _QWORD, unsigned int *, int *, unsigned int *))(*(_QWORD *)a1 + 32LL))(
          a1,
          1LL,
          0LL,
          a3,
          &v20,
          v5);
  LastError = v14;
  if ( v14 < 0 )
  {
    v10 = (unsigned int)v14;
    v11 = 335LL;
    goto LABEL_32;
  }
  while ( 1 )
  {
    if ( v20 )
      goto LABEL_22;
    SHProcessMessagesUntilEvent(v15, EventW, 0xFFFFFFFF);
    if ( !v21 )
      break;
    v16 = (*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v21 + 40LL))(v21, &v24);
    LastError = v16;
    if ( v16 < 0 )
    {
      v10 = (unsigned int)v16;
      v11 = 347LL;
      goto LABEL_32;
    }
    LastError = (int)v24;
    if ( (int)v24 < 0 )
    {
      v11 = 348LL;
      goto LABEL_31;
    }
LABEL_19:
    v17 = (*(__int64 (__fastcall **)(struct IItemCollection *, __int64, _QWORD, unsigned int *, int *, unsigned int *))(*(_QWORD *)a1 + 32LL))(
            a1,
            1LL,
            0LL,
            a3,
            &v20,
            v5);
    LastError = v17;
    if ( v17 == -2147020590 )
    {
      *a3 = 0;
LABEL_22:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v26);
      LastError = 0;
      goto LABEL_23;
    }
    if ( v17 < 0 )
    {
      v10 = (unsigned int)v17;
      v11 = 364LL;
      goto LABEL_32;
    }
  }
  LastError = *(_DWORD *)(v22 + 56);
  if ( LastError >= 0 )
    goto LABEL_19;
  v11 = 353LL;
LABEL_31:
  v10 = (unsigned int)LastError;
LABEL_32:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\dataaccesshelpers.h",
    (const char *)v10);
LABEL_23:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v26);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  if ( v21 )
    (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v21 + 32LL))(v21, EventW);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
LABEL_26:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&EventW);
  return (unsigned int)LastError;
}
