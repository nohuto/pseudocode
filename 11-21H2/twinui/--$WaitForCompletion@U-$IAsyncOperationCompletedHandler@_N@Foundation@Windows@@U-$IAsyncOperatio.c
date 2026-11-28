/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180133358
 * Callers:
 *     ?CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x180134000 (-CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 *     ?LaunchGameOverlayWithUri@BroadcastDVRComponent@@AEAAJVStringReference@Internal@Windows@@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x18017BEF8 (-LaunchGameOverlayWithUri@BroadcastDVRComponent@@AEAAJVStringReference@Internal@Windows@@V-$ComP.c)
 *     _lambda_c9dead34403486f47b5ea5ae5f52ce77_::operator() @ 0x18021C660 (_lambda_c9dead34403486f47b5ea5ae5f52ce77_--operator().c)
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x1803A2300 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 *     _lambda_5ef867a7d8db415fa1d1df102b7711da_::operator() @ 0x1803B84D4 (_lambda_5ef867a7d8db415fa1d1df102b7711da_--operator().c)
 *     ?LaunchStore@StorePopup@@YAJPEBG@Z @ 0x1803C9F64 (-LaunchStore@StorePopup@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800759DC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@V1?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJ012@Z@$$V@Details@WRL@Microsoft@@YAJPEAPEAVFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@@Z @ 0x180133270 (--$MakeAndInitialize@VFTMEventDelegate@-1---$WaitForCompletion@U-$IAsyncOperationCo_ea_180133270.c)
 */

__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
        int (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        DWORD a2,
        __int64 a3)
{
  int v5; // edi
  __int64 v6; // rbx
  HWND v7; // rcx
  void *v8; // rax
  __int64 (__fastcall **v9)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  int v11; // eax
  __int64 v12; // rcx
  int (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rbx
  DWORD lpdwindex; // [rsp+20h] [rbp-30h]
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  int (__fastcall ***v17)(_QWORD, _QWORD, _QWORD); // [rsp+38h] [rbp-18h] BYREF
  HANDLE pHandles[2]; // [rsp+40h] [rbp-10h] BYREF
  DWORD dwindex; // [rsp+80h] [rbp+30h] BYREF
  __int64 v20; // [rsp+90h] [rbp+40h] BYREF
  __int64 v21; // [rsp+98h] [rbp+48h] BYREF

  v20 = a3;
  v17 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))a1;
  if ( a1 )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a1)[1])(a1);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  LODWORD(v20) = ___MakeAndInitialize_VFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler__N_Foundation_Windows__U__IAsyncOperation__N_23___YAJPEAU__IAsyncOperation__N_Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z_V1_1____WaitForCompletion_U__IAsyncOperationCompletedHandler__N_Foundation_Windows__U__IAsyncOperation__N_23___YAJ012_Z___V_Details_WRL_Microsoft__YAJPEAPEAVFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler__N_Foundation_Windows__U__IAsyncOperation__N_23___YAJPEAU__IAsyncOperation__N_Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z__Z(&v16);
  v5 = v20;
  if ( (int)v20 >= 0 )
  {
    v6 = v16;
    LODWORD(v20) = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*a1)[6])(a1, v16);
    v5 = v20;
    if ( (int)v20 >= 0 )
    {
      v8 = *(void **)(v6 + 56);
      pHandles[1] = 0LL;
      pHandles[0] = v8;
      if ( a2 == -1 )
      {
        if ( (unsigned int)SHProcessMessagesUntilEventsEx(v7, pHandles, 1u, 0xFFFFFFFF, lpdwindex, 0) == -1 )
        {
          v21 = 0LL;
          LODWORD(v20) = -2147467259;
LABEL_24:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
          v5 = v20;
          goto LABEL_25;
        }
        v5 = v20;
      }
      if ( v5 < 0
        || a2 == -1
        || (LODWORD(v20) = CoWaitForMultipleHandles(a2, 0xFFFFFFFF, 1u, pHandles, &dwindex), v5 = v20, (int)v20 < 0)
        || !dwindex )
      {
        v12 = 0LL;
        v21 = 0LL;
      }
      else
      {
        v9 = (__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))*a1;
        v21 = 0LL;
        LODWORD(v20) = -2147023673;
        v10 = *v9;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
        v11 = v10(a1, &GUID_00000036_0000_0000_c000_000000000046, &v21);
        v12 = v21;
        if ( v11 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 72LL))(v21);
          v12 = v21;
        }
        v5 = v20;
      }
      if ( v5 < 0 || *(_DWORD *)(v6 + 48) == 1 )
        goto LABEL_24;
      if ( !v12 )
      {
        v13 = **a1;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
        if ( v13(a1, &GUID_00000036_0000_0000_c000_000000000046, &v21) < 0 )
          goto LABEL_24;
        v12 = v21;
      }
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 64LL))(v12, &v20);
      goto LABEL_24;
    }
  }
LABEL_25:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v5;
}
