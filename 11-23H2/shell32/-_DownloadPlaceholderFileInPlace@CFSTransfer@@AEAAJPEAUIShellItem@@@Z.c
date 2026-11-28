/*
 * XREFs of ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x18054F798
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180548CF0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800D1A68 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0357219cf5d3270c567d0431a358e121___ @ 0x180127BAC (Windows--Internal--ComTaskPool--QueueTask__lambda_0357219cf5d3270c567d0431a358e121___.c)
 *     _lambda_0357219cf5d3270c567d0431a358e121_::_lambda_0357219cf5d3270c567d0431a358e121_ @ 0x180127C40 (_lambda_0357219cf5d3270c567d0431a358e121_--_lambda_0357219cf5d3270c567d0431a358e121_.c)
 *     _lambda_0357219cf5d3270c567d0431a358e121_::__lambda_0357219cf5d3270c567d0431a358e121_ @ 0x180127C70 (_lambda_0357219cf5d3270c567d0431a358e121_--__lambda_0357219cf5d3270c567d0431a358e121_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x1802466F0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180411E98 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$CreateRefCountedObj@V?$CAutoHandle@PEAX@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@XZ @ 0x180546E84 (--$CreateRefCountedObj@V-$CAutoHandle@PEAX@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CAutoHand.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PEAVCFSTransfer@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderDownloadCallback@@$$QEAPEAVCFSTransfer@@@Z @ 0x180546FF8 (--$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PEAVCFSTransfer@@@Details@WRL@Microso.c)
 *     ??1CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QEAA@XZ @ 0x180547E18 (--1CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QEAAXXZ @ 0x18054D798 (-StartActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18054D920 (-Stop@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x18054DD40 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?UpdateTransferState@CFSTransfer@@UEAAJK@Z @ 0x18054DE80 (-UpdateTransferState@CFSTransfer@@UEAAJK@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFSTransfer::_DownloadPlaceholderFileInPlace(ITEMIDLIST *this, IUnknown *a2)
{
  int v4; // esi
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  HRESULT (__stdcall *v6)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  int v7; // edi
  HWND v8; // rcx
  void **v9; // rbx
  int v10; // r14d
  void **v11; // rbx
  HANDLE EventW; // rax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  int v15; // edi
  char v16; // r12
  CFSTransfer *v17; // r15
  HWND v18; // rcx
  LPITEMIDLIST v21[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-A8h] BYREF
  void **v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  __int64 v25; // [rsp+70h] [rbp-90h] BYREF
  void **v26; // [rsp+78h] [rbp-88h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28[40]; // [rsp+90h] [rbp-70h] BYREF

  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v28,
    (__int64)"CFSTransfer_DownloadPlaceholderFileInPlace");
  v28[0] = (__int64)&CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::`vftable';
  CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::StartActivity((CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace *)v28);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v4 = 0;
  v24 = 0LL;
  QueryInterface = (HRESULT (__stdcall *)(IShellItem *, const IID *const, void **))a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v24) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 96LL))(v24, 0LL);
  if ( ((int (__fastcall *)(IUnknown *, __int64, void ***))a2->lpVtbl[2].QueryInterface)(a2, 2048LL, &v23) < 0
    || ((unsigned __int16)v23 & 0x800) == 0 )
  {
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v24);
    CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::~CFSTransfer_DownloadPlaceholderFileInPlace((CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace *)v28);
    return 0LL;
  }
  v25 = 0LL;
  v6 = (HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **))a2->lpVtbl[1].QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  v7 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))v6)(
         a2,
         0LL,
         &BHID_FilePlaceholder,
         &GUID_4d947a6d_e807_424c_94b0_a5d005fa4dcc,
         &v25);
  if ( v7 >= 0 )
  {
    v23 = 0LL;
    ppidl = this;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderDownloadCallback,CFilePlaceholderDownloadCallback,CFSTransfer *>(
           (CFilePlaceholderDownloadCallback **)&v23,
           &ppidl);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, void **, _QWORD))(*(_QWORD *)v25 + 40LL))(
             v25,
             6LL,
             6LL,
             v23,
             0LL);
      if ( v7 >= 0 )
      {
        v9 = v23;
        if ( (unsigned int)SHProcessMessagesUntilEventsEx(v8, v23 + 7, 1u, 0xFFFFFFFF, 0x1CFFu, 0) )
        {
          v7 = -2147467259;
        }
        else
        {
          v10 = *((_DWORD *)v9 + 16);
          v7 = v10;
          if ( v10 >= 0
            && (*((int (__fastcall **)(void **))*v23 + 3))(v23) >= 0
            && SHGetIDListFromObject(a2, &ppidl) >= 0 )
          {
            CreateRefCountedObj<CAutoHandle<void *>,>((__int64 *)&v26);
            v11 = v26;
            if ( v26 )
            {
              EventW = CreateEventW(0LL, 1, 0, 0LL);
              v11[1] = EventW;
              if ( !EventW && ResultFromKnownLastError() < 0 )
              {
LABEL_25:
                if ( v11 )
                  (*((void (__fastcall **)(void **))*v11 + 2))(v11);
                goto LABEL_29;
              }
              v13 = lambda_0357219cf5d3270c567d0431a358e121_::_lambda_0357219cf5d3270c567d0431a358e121_(
                      v21,
                      &ppidl,
                      (__int64 *)&v26);
              v15 = Windows::Internal::ComTaskPool::QueueTask__lambda_0357219cf5d3270c567d0431a358e121___(v14, v13);
              lambda_0357219cf5d3270c567d0431a358e121_::__lambda_0357219cf5d3270c567d0431a358e121_((__int64)v21);
              if ( v15 >= 0 )
              {
                v16 = 0;
                v17 = (CFSTransfer *)((char *)&this[5].mkid.cb + 1);
                v7 = v10;
                if ( (int)CFSTransfer::UpdateProgress((CFSTransfer *)((char *)&this[5].mkid.cb + 1), 0LL) >= 0 )
                {
                  do
                  {
                    if ( (unsigned int)SHProcessMessagesUntilEventsEx(v18, v11 + 1, 1u, 0x96u, 0x1CFFu, 0) != 258 )
                      break;
                    if ( !v16 )
                    {
                      CFSTransfer::UpdateTransferState(v17);
                      v16 = 1;
                    }
                  }
                  while ( (int)CFSTransfer::UpdateProgress(v17, 0LL) >= 0 );
                  if ( v16 )
                    CFSTransfer::UpdateTransferState(v17);
                }
                goto LABEL_25;
              }
              CoTaskMemFree(ppidl);
            }
            v7 = v10;
            goto LABEL_25;
          }
        }
      }
    }
LABEL_29:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
  }
  if ( v7 != -2147023901 )
    v4 = v7;
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v28, v4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v24);
  CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::~CFSTransfer_DownloadPlaceholderFileInPlace((CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace *)v28);
  return (unsigned int)v7;
}
