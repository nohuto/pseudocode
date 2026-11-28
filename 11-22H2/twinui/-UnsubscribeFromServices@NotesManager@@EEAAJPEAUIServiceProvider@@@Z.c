/*
 * XREFs of ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180016140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x180017448 (-_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800D75A0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLayoutManager@NotesManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x1802E1044 (-_GetLayoutManager@NotesManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::UnsubscribeFromServices(RTL_SRWLOCK *this, struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v3; // rbx
  PVOID Ptr; // rcx
  PVOID v5; // rcx
  PVOID v6; // rcx
  unsigned int *v7; // rsi
  int v8; // edi
  int v9; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int LayoutManager; // eax
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IImmersiveLayout *v18; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v19; // [rsp+50h] [rbp+18h]

  v3 = this + 43;
  v19 = this + 43;
  AcquireSRWLockShared(this + 43);
  Ptr = this[57].Ptr;
  if ( Ptr && LODWORD(this[26].Ptr) )
  {
    v11 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 40LL))(Ptr);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA17,
        (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v11,
        v16);
    LODWORD(this[26].Ptr) = 0;
  }
  v5 = this[56].Ptr;
  if ( v5 && HIDWORD(this[26].Ptr) )
  {
    v12 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)v5 + 48LL))(v5);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA1D,
        (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v12,
        v16);
    HIDWORD(this[26].Ptr) = 0;
  }
  v6 = this[29].Ptr;
  if ( v6 && this[30].Ptr )
  {
    v13 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)v6 + 56LL))(v6);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA23,
        (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v13,
        v16);
    this[30].Ptr = 0LL;
  }
  v7 = (unsigned int *)&this[-9];
  if ( !LODWORD(this[27].Ptr) )
    goto LABEL_5;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v18);
  LayoutManager = NotesManager::_GetLayoutManager((NotesManager *)&this[-9], &v18);
  v8 = LayoutManager;
  if ( LayoutManager >= 0 )
  {
    LayoutManager = (*(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD))(*(_QWORD *)v18 + 48LL))(v18, v7[72]);
    v8 = LayoutManager;
    if ( LayoutManager >= 0 )
    {
      v7[72] = 0;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v18);
LABEL_5:
      v8 = 0;
      goto LABEL_6;
    }
    v15 = 4972LL;
  }
  else
  {
    v15 = 4971LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)LayoutManager,
    v16);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v18);
LABEL_6:
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA27,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v8,
      v16);
  v9 = NotesManager::_UnregisterForApplicationStateChanges((NotesManager *)v7);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA29,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v9,
      v16);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return 0LL;
}
