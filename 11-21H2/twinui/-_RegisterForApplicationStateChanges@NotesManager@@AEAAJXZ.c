/*
 * XREFs of ?_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x18007EAE4
 * Callers:
 *     ?_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18007EA00 (-_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UINotesBrokerPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x18009ADF4 (-InternalRelease@-$ComPtr@UINotesBrokerPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@QEAA@XZ @ 0x1801185FC (--1-$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$?8UIServiceProvider@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIServiceProvider@@@01@$$T@Z @ 0x18011D66C (--$-8UIServiceProvider@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIServiceProvider@@@01@$$T@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_RegisterForApplicationStateChanges(NotesManager *this)
{
  __int64 *v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, SID *, GUID *, __int64 *); // rbx
  int v6; // eax
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  if ( !(unsigned __int8)Microsoft::WRL::operator==<IServiceProvider>((char *)this + 432) )
  {
    v10 = 0LL;
    v4 = *v2;
    v5 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)*v2 + 24LL);
    Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(&v10);
    v6 = v5(v4, &SID_ProcessLifetimeManagerControl, &GUID_48f4e2d1_eeba_461e_8f8f_6353da1a3aca, &v10);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *, char *))(*(_QWORD *)v10 + 24LL))(
             v10,
             *((_QWORD *)this + 58),
             9LL,
             (char *)this + 176,
             (char *)this + 296);
      v3 = v6;
      if ( v6 >= 0 )
      {
        v3 = 0;
        goto LABEL_9;
      }
      v7 = 3322LL;
    }
    else
    {
      v7 = 3315LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v6);
LABEL_9:
    Microsoft::WRL::ComPtr<ApplicationTheme::IAppThemeApiStatics>::~ComPtr<ApplicationTheme::IAppThemeApiStatics>(&v10);
    return v3;
  }
  v3 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCF0,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)0x8007139FLL);
  return v3;
}
