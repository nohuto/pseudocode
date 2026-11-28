/*
 * XREFs of ?WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z @ 0x18035AF20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022F18 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x18035A3E8 (--0-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@UIEnterpriseIdChangeNoti.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18035A9B8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@.c)
 */

__int64 __fastcall EDPNotificationHost::WindowShowEnterpriseIndicatorChanged(RTL_SRWLOCK *this, HWND a2)
{
  int CallbackArray; // eax
  unsigned int *v5; // rcx
  __int64 v6; // rbx
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+28h] [rbp-38h]
  unsigned int v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v13; // [rsp+40h] [rbp-20h]
  int v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v16; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  struct IObjectArray *v18; // [rsp+70h] [rbp+10h] BYREF
  __int64 v19; // [rsp+80h] [rbp+20h] BYREF

  v18 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v18);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 8, &v18);
  if ( CallbackArray >= 0 )
  {
    details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>(
      (__int64)&v9,
      (__int64)v18);
    v11 = 0;
    v12 = 0LL;
    v13 = &v9;
    details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::Iterator::GetCurrentObject(&v11);
    v5 = (unsigned int *)&v14;
    v15 = 0LL;
    v14 = v10;
    v16 = &v9;
    while ( 1 )
    {
      details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::Iterator::GetCurrentObject(v5);
      if ( v11 == v14 && v13 == v16 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v9);
        goto LABEL_11;
      }
      v6 = v12;
      v19 = v12;
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      v7 = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v6 + 40LL))(v6, a2);
      if ( v7 < 0 )
        break;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
      ++v11;
      v5 = &v11;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v9);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v18);
    return (unsigned int)v7;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17F,
      (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)CallbackArray);
LABEL_11:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v18);
    return 0LL;
  }
}
