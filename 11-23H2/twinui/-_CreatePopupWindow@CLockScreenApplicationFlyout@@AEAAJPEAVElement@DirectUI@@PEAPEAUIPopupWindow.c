/*
 * XREFs of ?_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow@@@Z @ 0x1802BA9D8
 * Callers:
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x1802BB54C (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800FFD7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802B94D8 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_CreatePopupWindow(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2,
        struct IPopupWindow **a3)
{
  unsigned int v6; // edi
  HRESULT v7; // ebx
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int ScaleFactorForPart; // edi
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(struct IPopupWindow *, IImmersiveRawInputTouchNotification *); // rdi
  IImmersiveRawInputTouchNotification *v16; // rax
  IImmersiveRawInputTouchNotification *v17; // rbx
  __int64 v18; // xmm1_8
  struct IPopupWindow *v19; // rcx
  __int128 v21; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v22[24]; // [rsp+40h] [rbp-20h]
  struct IPopupWindow *v23; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  v6 = 1;
  v7 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, 0LL);
    if ( v7 >= 0 )
    {
      v8 = *((_DWORD *)this + 6);
      if ( v8 )
      {
        v10 = v8 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            v12 = v11 - 1;
            if ( v12 )
            {
              if ( v12 == 1 )
                v6 = 4;
            }
            else
            {
              v6 = 3;
            }
          }
          else
          {
            v6 = 2;
          }
        }
        v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, char *, _QWORD, struct IPopupWindow **))(*(_QWORD *)ppv + 48LL))(
               ppv,
               *((_QWORD *)this + 4),
               (char *)this + 40,
               v6,
               &v23);
      }
      else
      {
        *(_QWORD *)&v21 = *((_QWORD *)this + 5);
        v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int128 *, struct IPopupWindow **))(*(_QWORD *)ppv + 64LL))(
               ppv,
               *((_QWORD *)this + 4),
               &v21,
               &v23);
      }
      v7 = v9;
      if ( v9 >= 0 )
      {
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart();
        v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)v23 + 232LL))(
               v23,
               (unsigned int)(339 * ScaleFactorForPart / 100));
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)v23 + 224LL))(
                 v23,
                 (unsigned int)(344 * ScaleFactorForPart / 100));
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, char *))(*(_QWORD *)v23 + 32LL))(
                   v23,
                   (char *)this + 90);
            if ( v7 >= 0 )
            {
              DWORD2(v21) = 0;
              *(_QWORD *)v22 = this;
              v14 = *(_QWORD *)v23;
              *(_QWORD *)&v21 = CLockScreenApplicationFlyout::_OnDismissCommand;
              v15 = *(__int64 (__fastcall **)(struct IPopupWindow *, IImmersiveRawInputTouchNotification *))(v14 + 168);
              *(_OWORD *)&v22[8] = v21;
              v16 = (IImmersiveRawInputTouchNotification *)operator new(
                                                             0x28uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
              v17 = v16;
              if ( v16 )
              {
                Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v16);
                v18 = *(_QWORD *)&v22[16];
                *((_OWORD *)v17 + 1) = *(_OWORD *)v22;
                *(_QWORD *)v17 = &Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_d53c76df12f709d7782cc07c4a1fb92e_,-1,IPopupWindow *>::`vftable';
                *((_QWORD *)v17 + 4) = v18;
              }
              else
              {
                v17 = 0LL;
              }
              *(_QWORD *)&v21 = v17;
              v7 = v15(v23, v17);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
              if ( v7 >= 0 )
              {
                v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, struct DirectUI::Element *))(*(_QWORD *)v23
                                                                                                  + 352LL))(
                       v23,
                       a2);
                if ( v7 >= 0 )
                {
                  v19 = v23;
                  *a3 = v23;
                  (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v19 + 8LL))(v19);
                }
              }
            }
          }
        }
        (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v23 + 16LL))(v23);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
