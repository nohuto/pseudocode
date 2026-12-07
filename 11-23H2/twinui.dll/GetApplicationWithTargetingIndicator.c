/*
 * XREFs of ?GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z
 * Callers:
 *     ?_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?GetMostRecentApplication@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetApplicationWithTargetingIndicator(
        IUnknown *punk,
        struct IUnknown *a2,
        struct IImmersiveApplication **a3)
{
  __int64 *v6; // rbx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 *, struct IImmersiveApplication **); // rdi
  signed int MostRecentApplication; // ebx
  struct IImmersiveApplication *v10; // rbx
  __int64 (__fastcall *v11)(struct IImmersiveApplication *, struct IUnknown **); // rdi
  struct IUnknown *v13; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+28h] [rbp-8h] BYREF
  __int64 v15; // [rsp+70h] [rbp+40h] BYREF
  struct IImmersiveApplication *v16; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0LL;
  v14 = 0LL;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v14,
                     &v15);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v6);
  if ( IUnknown_QueryService(punk, &stru_1804E9758, &GUID_b8e97d25_4032_4a8e_9521_528efa5f4459, (void **)v6) < 0 )
  {
    goto LABEL_11;
  }
  v7 = v14;
  v16 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *, struct IImmersiveApplication **))(*(_QWORD *)v14 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  MostRecentApplication = v8(v7, &v15, &v16);
  if ( MostRecentApplication >= 0 )
  {
    if ( (_DWORD)v15 == 1 )
    {
      if ( !a2 )
      {
        goto LABEL_9;
      }
      v10 = v16;
      v13 = 0LL;
      v11 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)v16 + 232LL);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v13);
      MostRecentApplication = v11(v10, &v13);
      if ( MostRecentApplication >= 0 )
      {
        MostRecentApplication = (unsigned int)SHIsSameObject(v13, a2) == 0 ? 0x80004004 : 0;
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v13);
      if ( MostRecentApplication >= 0 )
      {
LABEL_9:
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
        MostRecentApplication = 0;
        *a3 = v16;
      }
    }
    else
    {
      MostRecentApplication = -2147467260;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  if ( MostRecentApplication < 0 )
  {
LABEL_11:
    MostRecentApplication = GetMostRecentApplication(punk, (struct IImmersiveMonitor *)a2, a3);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v14);
  return (unsigned int)MostRecentApplication;
}
