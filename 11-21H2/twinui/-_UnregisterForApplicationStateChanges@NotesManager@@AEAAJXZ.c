/*
 * XREFs of ?_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x180013110
 * Callers:
 *     ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x18007EBF0 (-UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UINotesBrokerPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x18009ADF4 (-InternalRelease@-$ComPtr@UINotesBrokerPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@QEAA@XZ @ 0x1801185FC (--1-$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$?8UIServiceProvider@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIServiceProvider@@@01@$$T@Z @ 0x18011D66C (--$-8UIServiceProvider@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIServiceProvider@@@01@$$T@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_UnregisterForApplicationStateChanges(NotesManager *this)
{
  __int64 *v2; // rcx
  unsigned int v3; // ebx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, SID *, GUID *, __int64 *); // rbx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned __int8)Microsoft::WRL::operator==<IServiceProvider>((char *)this + 432) )
  {
    v3 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD01,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8007139FLL,
      v9);
    return v3;
  }
  if ( *((_DWORD *)this + 74) )
  {
    v11 = 0LL;
    v5 = *v2;
    v6 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)*v2 + 24LL);
    Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(&v11);
    v7 = v6(v5, &SID_ProcessLifetimeManagerControl, &GUID_48f4e2d1_eeba_461e_8f8f_6353da1a3aca, &v11);
    v3 = v7;
    if ( v7 < 0 )
    {
      v8 = 3334LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v7,
        v9);
      Microsoft::WRL::ComPtr<ApplicationTheme::IAppThemeApiStatics>::~ComPtr<ApplicationTheme::IAppThemeApiStatics>(&v11);
      return v3;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 32LL))(v11, *((unsigned int *)this + 74));
    v3 = v7;
    if ( v7 < 0 )
    {
      v8 = 3335LL;
      goto LABEL_9;
    }
    *((_DWORD *)this + 74) = 0;
    Microsoft::WRL::ComPtr<ApplicationTheme::IAppThemeApiStatics>::~ComPtr<ApplicationTheme::IAppThemeApiStatics>(&v11);
  }
  return 0LL;
}
