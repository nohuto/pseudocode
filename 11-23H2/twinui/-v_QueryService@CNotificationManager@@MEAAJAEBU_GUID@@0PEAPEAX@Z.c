/*
 * XREFs of ?v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802E39B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetOrInitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x1801120CE (-_GetOrInitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802E33B8 (--$As@UIServiceProvider@@@-$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_ResetNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x1802E37C0 (-_ResetNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z.c)
 */

__int64 __fastcall CNotificationManager::v_QueryService(
        CNotificationManager *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 *v8; // rbx
  int v9; // eax
  int v10; // ebx
  __int64 **v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  int v15; // eax
  unsigned int v16; // eax
  int v17; // ecx
  __int64 *v18; // rbx
  __int64 **v19; // rax
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-10h] BYREF
  __int64 v22; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v24; // [rsp+60h] [rbp+20h] BYREF

  v21 = 0LL;
  v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v21,
                     &v22);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v8);
  v9 = CNotificationManager::_GetOrInitializeNotificationPlatform(
         (CNotificationManager *)((char *)this - 80),
         (struct IWpnPlatform **)v8);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v24 = 0LL;
    v11 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v24,
                        &v22);
    v12 = Microsoft::WRL::ComPtr<IWpnPlatform>::As<IServiceProvider>(&v21, *v11);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 222LL;
LABEL_5:
      v14 = (unsigned int)v12;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
        (const char *)v14);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v24);
      goto LABEL_19;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v24 + 24LL))(
            v24,
            a2,
            a3,
            a4);
    v10 = v15;
    if ( v15 == -2147417848 || (v16 = v15 + 2147023179, v16 <= 9) && (v17 = 545, _bittest(&v17, v16)) )
    {
      v18 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                          (__int64)&v21,
                          &v22);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v18);
      v12 = CNotificationManager::_ResetNotificationPlatform(
              (CNotificationManager *)((char *)this - 80),
              (struct IWpnPlatform **)v18);
      v10 = v12;
      if ( v12 < 0 )
      {
        v13 = 228LL;
        goto LABEL_5;
      }
      v19 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                          (__int64)&v24,
                          &v22);
      v12 = Microsoft::WRL::ComPtr<IWpnPlatform>::As<IServiceProvider>(&v21, *v19);
      v10 = v12;
      if ( v12 < 0 )
      {
        v13 = 229LL;
        goto LABEL_5;
      }
      v12 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v24 + 24LL))(
              v24,
              a2,
              a3,
              a4);
      v10 = v12;
      if ( v12 < 0 )
      {
        v13 = 230LL;
        goto LABEL_5;
      }
    }
    else if ( v10 < 0 )
    {
      v14 = (unsigned int)v10;
      v13 = 234LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v24);
    v10 = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDB,
    (int)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v21);
  return (unsigned int)v10;
}
