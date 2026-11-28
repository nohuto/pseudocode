/*
 * XREFs of ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18022E620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CFC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180041ED8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801A471C (WPP_SF_d.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2f42bd0917f59d2b31106a960af0065c___ @ 0x18022D6C8 (Windows--Internal--ComTaskPool--QueueTask__lambda_2f42bd0917f59d2b31106a960af0065c___.c)
 *     _lambda_2f42bd0917f59d2b31106a960af0065c_::_lambda_2f42bd0917f59d2b31106a960af0065c_ @ 0x18022D764 (_lambda_2f42bd0917f59d2b31106a960af0065c_--_lambda_2f42bd0917f59d2b31106a960af0065c_.c)
 *     _lambda_2f42bd0917f59d2b31106a960af0065c_::__lambda_2f42bd0917f59d2b31106a960af0065c_ @ 0x18022D91C (_lambda_2f42bd0917f59d2b31106a960af0065c_--__lambda_2f42bd0917f59d2b31106a960af0065c_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18022EC90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDev_ea_18022EC90.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x180256B54 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicePickerExperienceManager::OnViewHidden(
        CDevicePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // rsi
  DWORD v5; // r8d
  volatile int *v6; // rdx
  char *v7; // rbx
  signed int Error; // eax
  int v9; // eax
  char *v10; // rbx
  signed __int64 v11; // rax
  signed __int64 v12; // rtt
  __int64 v13; // rax
  __int64 v14; // rcx
  char *v16; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  char *v18; // [rsp+40h] [rbp-40h] BYREF
  char v19; // [rsp+48h] [rbp-38h]
  __int64 v20[4]; // [rsp+50h] [rbp-30h] BYREF

  v3 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v3,
      (unsigned __int8 *)dword_1804B07DA,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  SingleViewLightDismissHelper::UnregisterWithLightDismiss((CDevicePickerExperienceManager *)((char *)this + 24));
  v4 = (_QWORD *)((char *)this + 72);
  if ( *((_QWORD *)this + 9) )
  {
    v5 = *((_DWORD *)this + 26);
    if ( v5 )
    {
      v19 = 0;
      v7 = (char *)OpenProcess(0x100000u, 0, v5);
      v18 = v7;
      if ( v7 || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        v10 = (char *)this - 48;
        v16 = (char *)this - 48;
        if ( this != (CDevicePickerExperienceManager *)48 )
        {
          v11 = *((_QWORD *)v10 + 5);
          while ( v11 >= 0 )
          {
            if ( (_DWORD)v11 != 0x7FFFFFFF )
            {
              v12 = v11;
              v11 = _InterlockedCompareExchange64((volatile signed __int64 *)v10 + 5, v11 + 1, v11);
              if ( v12 != v11 )
                continue;
            }
            goto LABEL_21;
          }
          Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v11 + 16), v6);
LABEL_21:
          v10 = v16;
        }
        v17 = *v4;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
        v13 = lambda_2f42bd0917f59d2b31106a960af0065c_::_lambda_2f42bd0917f59d2b31106a960af0065c_(
                (__int64)v20,
                (volatile int *)&v16,
                &v17,
                (__int64 *)&v18);
        Windows::Internal::ComTaskPool::QueueTask__lambda_2f42bd0917f59d2b31106a960af0065c___(v14, v13);
        lambda_2f42bd0917f59d2b31106a960af0065c_::__lambda_2f42bd0917f59d2b31106a960af0065c_(v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        if ( v10 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(v10);
        v7 = v18;
      }
      else
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x17u,
            (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids,
            Error);
        v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 40LL))(*v4);
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Bu,
            (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids,
            v9);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
      *((_DWORD *)this + 26) = 0;
      if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v7);
    }
  }
  return 0LL;
}
