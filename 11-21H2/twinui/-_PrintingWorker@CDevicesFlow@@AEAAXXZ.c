/*
 * XREFs of ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x18038378C
 * Callers:
 *     ?_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x1803836E0 (-_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800A4138 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800A4548 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z @ 0x1803F58B8 (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x18040EFE0 (-FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDevicesFlow::_PrintingWorker(CDevicesFlow *this)
{
  void *v2; // rcx
  char v3; // r13
  bool v4; // r12
  char v5; // r15
  struct IUnknown *v6; // rbx
  bool IsLegacySnappedApp; // di
  struct IImmersiveApplication **v8; // r8
  struct IImmersiveApplication *v9; // rdx
  IUnknown *v10; // r14
  __int64 v11; // rdi
  __int64 *v12; // rbx
  IUnknown *v13; // rdx
  __int64 v14; // rdi
  IUnknown *v15; // r14
  HRESULT AgileReference; // ebx
  __int64 *v17; // rbx
  IUnknown *v18; // rdx
  __int64 v19; // r8
  IUnknown *v20; // rbx
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rdi
  unsigned int v22; // eax
  int v23; // ebx
  __int64 v24; // rdi
  IUnknown *v25; // r14
  HRESULT v26; // ebx
  __int64 *v27; // rbx
  __int64 v28; // rdx
  IUnknown_vtbl *v29; // rax
  void *v30; // rcx
  __int64 v31; // rax
  HWND v32; // rcx
  IUnknown *v33; // [rsp+38h] [rbp-29h] BYREF
  IUnknown *pUnk; // [rsp+40h] [rbp-21h] BYREF
  int v35; // [rsp+48h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-11h] BYREF
  RTL_SRWLOCK *v37; // [rsp+58h] [rbp-9h] BYREF
  __int64 v38; // [rsp+60h] [rbp-1h] BYREF
  _QWORD Parameter[3]; // [rsp+68h] [rbp+7h] BYREF
  _QWORD v40[2]; // [rsp+80h] [rbp+1Fh] BYREF

  v2 = (void *)*((_QWORD *)this + 32);
  if ( v2 )
    WaitForSingleObject(v2, 0x1388u);
  CRPCTimeout::CRPCTimeout(Parameter, 0x157Cu);
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v35 = 1;
  v6 = (struct IUnknown *)*((_QWORD *)this + 34);
  IsLegacySnappedApp = 1;
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  if ( (int)CallerIdentity::FindApplication(v6, (HWND)&pUnk, v8) >= 0 )
    IsLegacySnappedApp = ImmersiveApplicationLayout::IsLegacySnappedApp((ImmersiveApplicationLayout *)pUnk, v9);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  if ( !IsLegacySnappedApp )
  {
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    if ( (int)CoreQueryWindowService(
                *((_QWORD *)this + 33),
                &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                &pUnk) >= 0 )
    {
      v10 = (IUnknown *)*((_QWORD *)this + 11);
      if ( !v10 )
      {
LABEL_10:
        v3 = 1;
        v14 = *((_QWORD *)this + 30);
        v15 = pUnk;
        v33 = 0LL;
        AgileReference = 0;
        if ( pUnk )
        {
          v17 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v33, &v37);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v17);
          AgileReference = RoGetAgileReference(
                             AGILEREFERENCE_DEFAULT,
                             &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                             v15,
                             (IAgileReference **)v17);
        }
        v18 = v33;
        v33 = 0LL;
        pv = *(LPVOID *)(v14 + 32);
        *(_QWORD *)(v14 + 32) = v18;
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&pv);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v33);
        if ( AgileReference >= 0 )
        {
          if ( *(_QWORD *)(*((_QWORD *)this + 30) + 40LL) )
          {
            v4 = 1;
          }
          else
          {
            v33 = 0LL;
            pv = 0LL;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
              McGenEventWrite_EventWriteTransfer(
                &MICROSOFT_TWINUI_PUBLISHER_Context,
                &ConnectCharm_PrintSourceEvaluate_Start,
                v19,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v40);
            v20 = pUnk;
            AddRef = pUnk->__vftable[1].AddRef;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
            v22 = ((__int64 (__fastcall *)(IUnknown *, __int64, IUnknown **, LPVOID *))AddRef)(v20, 500LL, &v33, &pv);
            v23 = v22;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
              McTemplateU0q_EventWriteTransfer(
                (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
                (__int64)&ConnectCharm_PrintSourceEvaluate_Stop,
                v22);
            if ( v23 == -2147417835 )
            {
              v5 = 1;
            }
            else
            {
              v5 = 0;
              if ( v23 >= 0 )
              {
                if ( g_msContractDelay )
                  Sleep(g_msContractDelay);
                if ( ((int (__fastcall *)(IUnknown *))v33->__vftable[1].AddRef)(v33) >= 0 )
                {
                  v24 = *((_QWORD *)this + 30);
                  v25 = v33;
                  v38 = 0LL;
                  v26 = 0;
                  if ( v33 )
                  {
                    v27 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v38, v40);
                    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v27);
                    v26 = RoGetAgileReference(
                            AGILEREFERENCE_DEFAULT,
                            &GUID_27048c11_da95_4883_be94_382d87315c9e,
                            v25,
                            (IAgileReference **)v27);
                  }
                  v28 = v38;
                  v38 = 0LL;
                  v37 = *(RTL_SRWLOCK **)(v24 + 40);
                  *(_QWORD *)(v24 + 40) = v28;
                  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v37);
                  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v38);
                  v29 = v33->__vftable;
                  if ( v26 < 0 )
                  {
                    ((void (*)(void))v29[1].Release)();
                  }
                  else
                  {
                    ((void (__fastcall *)(IUnknown *, int *))v29[3].Release)(v33, &v35);
                    v4 = v35 != 0;
                  }
                }
              }
            }
            v30 = pv;
            pv = 0LL;
            CoTaskMemFree(v30);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
          }
        }
        goto LABEL_31;
      }
      v11 = *((_QWORD *)this + 30);
      v33 = 0LL;
      v12 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v33, &v37);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v12);
      LODWORD(v12) = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_27048c11_da95_4883_be94_382d87315c9e,
                       v10,
                       (IAgileReference **)v12);
      v13 = v33;
      v33 = 0LL;
      pv = *(LPVOID *)(v11 + 40);
      *(_QWORD *)(v11 + 40) = v13;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&pv);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v33);
      if ( (int)v12 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 32LL))(*((_QWORD *)this + 11));
        goto LABEL_10;
      }
    }
LABEL_31:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 39);
  v37 = (RTL_SRWLOCK *)((char *)this + 312);
  *((_BYTE *)this + 208) = 1;
  **((_BYTE **)this + 30) = v3;
  *(_BYTE *)(*((_QWORD *)this + 30) + 1LL) = v4;
  *(_BYTE *)(*((_QWORD *)this + 30) + 2LL) = v5;
  *(_DWORD *)(*((_QWORD *)this + 30) + 16LL) = v35;
  v31 = *((_QWORD *)this + 30);
  v32 = *(HWND *)(v31 + 24);
  if ( v32 )
  {
    PostMessageW(v32, 0x414u, 0LL, 0LL);
    v31 = *((_QWORD *)this + 30);
  }
  if ( *(_BYTE *)v31 )
    CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)this + 29);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v37);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
