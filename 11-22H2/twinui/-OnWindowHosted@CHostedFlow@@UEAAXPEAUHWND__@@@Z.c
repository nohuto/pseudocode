/*
 * XREFs of ?OnWindowHosted@CHostedFlow@@UEAAXPEAUHWND__@@@Z @ 0x180155500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1801003FC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C9F4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall CHostedFlow::OnWindowHosted(CHostedFlow *this, HWND a2)
{
  char *v3; // rsi
  IImmersiveRawInputTouchNotification *v4; // rax
  IImmersiveRawInputTouchNotification *v5; // rdi
  __int128 v6; // xmm0
  __int64 v7; // xmm1_8
  IImmersiveRawInputTouchNotification *v8; // rax
  __int64 v9; // rdi
  __int128 v10; // xmm0
  __int64 v11; // xmm1_8
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v13[24]; // [rsp+30h] [rbp-30h]
  _BYTE v14[24]; // [rsp+48h] [rbp-18h]
  void *v15; // [rsp+80h] [rbp+20h] BYREF
  void *v16; // [rsp+90h] [rbp+30h] BYREF
  __int64 v17; // [rsp+98h] [rbp+38h] BYREF

  v16 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  if ( (int)AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 56), &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7, &v16) >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 80LL))(v16);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  if ( (int)AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 64), &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v15) >= 0 )
  {
    DWORD2(v12) = 0;
    *(_QWORD *)&v12 = CHostedFlow::_OnDestroyEvent;
    v3 = (char *)this - 24;
    *(_QWORD *)v13 = (char *)this - 24;
    *(_OWORD *)&v13[8] = v12;
    v4 = (IImmersiveRawInputTouchNotification *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v4);
      v6 = *(_OWORD *)v13;
      *(_QWORD *)v5 = &Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_d53c76df12f709d7782cc07c4a1fb92e_,-1,IPopupWindow *>::`vftable';
      v7 = *(_QWORD *)&v13[16];
      *((_OWORD *)v5 + 1) = v6;
      *(_QWORD *)&v12 = v5;
      *((_QWORD *)v5 + 4) = v7;
      (*(void (__fastcall **)(void *, IImmersiveRawInputTouchNotification *))(*(_QWORD *)v15 + 320LL))(v15, v5);
    }
    else
    {
      *(_QWORD *)&v12 = 0LL;
    }
    *(_DWORD *)&v13[8] = 0;
    *(_QWORD *)v13 = CHostedFlow::_OnDismissEvent;
    *(_QWORD *)v14 = v3;
    *(_OWORD *)&v14[8] = *(_OWORD *)v13;
    v8 = (IImmersiveRawInputTouchNotification *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = (__int64)v8;
    if ( v8 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v8);
      v10 = *(_OWORD *)v14;
      *(_QWORD *)v9 = &Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_d53c76df12f709d7782cc07c4a1fb92e_,-1,IPopupWindow *>::`vftable';
      v11 = *(_QWORD *)&v14[16];
      *(_OWORD *)(v9 + 16) = v10;
      v17 = v9;
      *(_QWORD *)(v9 + 32) = v11;
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v15 + 168LL))(v15, v9);
    }
    else
    {
      v17 = 0LL;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
}
