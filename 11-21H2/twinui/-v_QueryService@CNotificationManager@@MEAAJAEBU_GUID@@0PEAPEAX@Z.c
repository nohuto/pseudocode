/*
 * XREFs of ?v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802EF8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetOrInitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x1800EC63A (-_GetOrInitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802EF2F8 (--$As@UIServiceProvider@@@-$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_ResetNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x1802EF6C0 (-_ResetNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z.c)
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
  int v14; // eax
  unsigned int v15; // eax
  int v16; // ecx
  unsigned __int64 v17; // r9
  __int64 *v18; // rbx
  __int64 **v19; // rax
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-10h] BYREF
  __int64 v22; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v24; // [rsp+60h] [rbp+20h] BYREF

  v21 = 0LL;
  v8 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v21, &v22);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v8);
  v9 = CNotificationManager::_GetOrInitializeNotificationPlatform(
         (CNotificationManager *)((char *)this - 80),
         (struct IWpnPlatform **)v8);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v24 = 0LL;
    v11 = (__int64 **)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v24, &v22);
    v12 = Microsoft::WRL::ComPtr<IWpnPlatform>::As<IServiceProvider>(&v21, *v11);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 223LL;
LABEL_16:
      v17 = (unsigned int)v12;
      goto LABEL_17;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v24 + 24LL))(
            v24,
            a2,
            a3,
            a4);
    v10 = v14;
    if ( v14 == -2147417848 || (v15 = v14 + 2147023179, v15 <= 9) && (v16 = 545, _bittest(&v16, v15)) )
    {
      v18 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v21, &v22);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v18);
      v12 = CNotificationManager::_ResetNotificationPlatform(
              (CNotificationManager *)((char *)this - 80),
              (RTL_SRWLOCK **)v18);
      v10 = v12;
      if ( v12 < 0 )
      {
        v13 = 229LL;
        goto LABEL_16;
      }
      v19 = (__int64 **)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v24, &v22);
      v12 = Microsoft::WRL::ComPtr<IWpnPlatform>::As<IServiceProvider>(&v21, *v19);
      v10 = v12;
      if ( v12 < 0 )
      {
        v13 = 230LL;
        goto LABEL_16;
      }
      v12 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v24 + 24LL))(
              v24,
              a2,
              a3,
              a4);
      v10 = v12;
      if ( v12 < 0 )
      {
        v13 = 231LL;
        goto LABEL_16;
      }
    }
    else if ( v10 < 0 )
    {
      v17 = (unsigned int)v10;
      v13 = 235LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
        (const char *)v17);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v24);
      goto LABEL_20;
    }
    v10 = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDC,
    (int)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v21);
  return (unsigned int)v10;
}
