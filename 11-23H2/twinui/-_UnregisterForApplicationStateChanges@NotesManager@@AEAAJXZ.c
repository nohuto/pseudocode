/*
 * XREFs of ?_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x180017438
 * Callers:
 *     ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180016130 (-UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x18008FBD4 (-InternalRelease@-$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800D6F20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_UnregisterForApplicationStateChanges(NotesManager *this)
{
  __int64 v2; // rsi
  __int64 (__fastcall *v3)(__int64, SID *, GUID *, __int64 *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 53);
  if ( v2 )
  {
    if ( !*((_DWORD *)this + 74) )
      return 0LL;
    v10 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL);
    Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease(&v10);
    v4 = v3(v2, &SID_ProcessLifetimeManagerControl, &GUID_48f4e2d1_eeba_461e_8f8f_6353da1a3aca, &v10);
    v5 = v4;
    if ( v4 < 0 )
    {
      v7 = 2640LL;
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, *((unsigned int *)this + 74));
      v5 = v4;
      if ( v4 >= 0 )
      {
        *((_DWORD *)this + 74) = 0;
        Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease(&v10);
        return 0LL;
      }
      v7 = 2641LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v4,
      v8);
    Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease(&v10);
  }
  else
  {
    v5 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA4B,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8007139FLL,
      v8);
  }
  return v5;
}
