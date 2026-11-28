/*
 * XREFs of ?WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z @ 0x18035FDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18005ADA8 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x18035F318 (--0-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@UIEnterpriseIdChangeNoti.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18035F898 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@.c)
 */

__int64 __fastcall EDPNotificationHost::WindowShowEnterpriseIndicatorChanged(RTL_SRWLOCK *this, HWND a2)
{
  unsigned int v3; // edi
  int CallbackArray; // eax
  unsigned int *v6; // rcx
  __int64 v7; // rbx
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  int v11; // [rsp+28h] [rbp-38h]
  unsigned int v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v14; // [rsp+40h] [rbp-20h]
  int v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v17; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  struct IObjectArray *v19; // [rsp+80h] [rbp+20h] BYREF
  __int64 v20; // [rsp+90h] [rbp+30h] BYREF

  v3 = 0;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v19);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 8, &v19);
  if ( CallbackArray >= 0 )
  {
    details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>(
      (__int64)&v10,
      (__int64)v19);
    v12 = 0;
    v14 = &v10;
    v13 = 0LL;
    details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::Iterator::GetCurrentObject(&v12);
    v6 = (unsigned int *)&v15;
    v15 = v11;
    v17 = &v10;
    v16 = 0LL;
    while ( 1 )
    {
      details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::Iterator::GetCurrentObject(v6);
      if ( v12 == v15 && v14 == v17 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v10);
        goto LABEL_12;
      }
      v7 = v13;
      v20 = v13;
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      v8 = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v7 + 40LL))(v7, a2);
      if ( v8 < 0 )
        break;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
      ++v12;
      v6 = &v12;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v10);
    v3 = v8;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17F,
      (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)CallbackArray);
  }
LABEL_12:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v19);
  return v3;
}
