/*
 * XREFs of ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x1804C9F30
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1804C3CC0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18003BBF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800DA458 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180391BC0 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$CreateRefCountedObj@V?$CAutoHandle@PEAX@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@XZ @ 0x1804C21E8 (--$CreateRefCountedObj@V-$CAutoHandle@PEAX@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CAutoHand.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PEAVCFSTransfer@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderDownloadCallback@@$$QEAPEAVCFSTransfer@@@Z @ 0x1804C2354 (--$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PEAVCFSTransfer@@@Details@WRL@Microso.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1b94e154fa6995bed65bd4f099e30079___ @ 0x1804C2438 (Windows--Internal--ComTaskPool--QueueTask__lambda_1b94e154fa6995bed65bd4f099e30079___.c)
 *     ??1CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QEAA@XZ @ 0x1804C2C48 (--1CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QEAAXXZ @ 0x1804C7F48 (-StartActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804C80D0 (-Stop@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x1804C84F0 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?UpdateTransferState@CFSTransfer@@UEAAJK@Z @ 0x1804C8630 (-UpdateTransferState@CFSTransfer@@UEAAJK@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CFSTransfer::_DownloadPlaceholderFileInPlace(ITEMIDLIST *this, IUnknown *a2)
{
  int v4; // edi
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  HRESULT (__stdcall *v6)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  int v7; // esi
  HWND v8; // rcx
  void **v9; // rbx
  int v10; // r14d
  void **v11; // rbx
  HANDLE EventW; // rax
  __int64 v13; // rcx
  int v14; // esi
  char v15; // r15
  CFSTransfer *v16; // r12
  HWND v17; // rcx
  LPITEMIDLIST v19; // [rsp+40h] [rbp-C0h] BYREF
  void **v20; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  void **v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  void **v25; // [rsp+70h] [rbp-90h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v27[40]; // [rsp+80h] [rbp-80h] BYREF

  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v27,
    (__int64)"CFSTransfer_DownloadPlaceholderFileInPlace");
  v27[0] = &CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::`vftable';
  CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::StartActivity((CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace *)v27);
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
  v23 = 0LL;
  v6 = (HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **))a2->lpVtbl[1].QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
  v7 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))v6)(
         a2,
         0LL,
         &BHID_FilePlaceholder,
         &GUID_4d947a6d_e807_424c_94b0_a5d005fa4dcc,
         &v23);
  if ( v7 >= 0 )
  {
    v22 = 0LL;
    ppidl = this;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderDownloadCallback,CFilePlaceholderDownloadCallback,CFSTransfer *>(
           (CFilePlaceholderDownloadCallback **)&v22,
           &ppidl);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, void **, _QWORD))(*(_QWORD *)v23 + 40LL))(
             v23,
             6LL,
             6LL,
             v22,
             0LL);
      if ( v7 >= 0 )
      {
        v9 = v22;
        if ( (unsigned int)SHProcessMessagesUntilEventsEx(v8, v22 + 7, 1u, 0xFFFFFFFF, 0x1CFFu, 0) )
        {
          v7 = -2147467259;
        }
        else
        {
          v10 = *((_DWORD *)v9 + 16);
          v7 = v10;
          if ( v10 >= 0
            && (*((int (__fastcall **)(void **))*v22 + 3))(v22) >= 0
            && SHGetIDListFromObject(a2, &ppidl) >= 0 )
          {
            CreateRefCountedObj<CAutoHandle<void *>,>((__int64 *)&v25);
            v11 = v25;
            if ( v25 )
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
              v19 = ppidl;
              v20 = v11;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v20);
              v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_1b94e154fa6995bed65bd4f099e30079___(v13, &v19);
              if ( v20 )
                (*((void (__fastcall **)(void **))*v20 + 2))(v20);
              if ( v14 >= 0 )
              {
                v15 = 0;
                v16 = (CFSTransfer *)((char *)&this[5].mkid.cb + 1);
                v7 = v10;
                while ( (int)CFSTransfer::UpdateProgress(v16, 0LL) >= 0
                     && (unsigned int)SHProcessMessagesUntilEventsEx(v17, v11 + 1, 1u, 0x96u, 0x1CFFu, 0) == 258 )
                {
                  if ( !v15 )
                  {
                    CFSTransfer::UpdateTransferState(v16);
                    v15 = 1;
                  }
                }
                if ( v15 )
                  CFSTransfer::UpdateTransferState(v16);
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
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  }
  if ( v7 != -2147023901 )
    v4 = v7;
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v27,
    v4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::~CFSTransfer_DownloadPlaceholderFileInPlace((CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace *)v27);
  return (unsigned int)v7;
}
