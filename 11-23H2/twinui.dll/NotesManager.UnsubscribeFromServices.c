/*
 * XREFs of ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLayoutManager@NotesManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall_nop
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
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IImmersiveLayout *v17; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v18; // [rsp+50h] [rbp+18h]

  v3 = this + 43;
  v18 = this + 43;
  AcquireSRWLockShared(this + 43);
  Ptr = this[57].Ptr;
  if ( Ptr && LODWORD(this[26].Ptr) )
  {
    v11 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 40LL))(Ptr);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2583LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v11);
    }
    LODWORD(this[26].Ptr) = 0;
  }
  v5 = this[56].Ptr;
  if ( v5 && HIDWORD(this[26].Ptr) )
  {
    v12 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)v5 + 48LL))(v5);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2589LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v12);
    }
    HIDWORD(this[26].Ptr) = 0;
  }
  v6 = this[29].Ptr;
  if ( v6 && this[30].Ptr )
  {
    v13 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)v6 + 56LL))(v6);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2595LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v13);
    }
    this[30].Ptr = 0LL;
  }
  v7 = (unsigned int *)&this[-9];
  if ( !LODWORD(this[27].Ptr) )
  {
    goto LABEL_5;
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v17);
  LayoutManager = NotesManager::_GetLayoutManager((NotesManager *)&this[-9], &v17);
  v8 = LayoutManager;
  if ( LayoutManager >= 0 )
  {
    LayoutManager = (*(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD))(*(_QWORD *)v17 + 48LL))(v17, v7[72]);
    v8 = LayoutManager;
    if ( LayoutManager >= 0 )
    {
      v7[72] = 0;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v17);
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
    v15,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)LayoutManager);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v17);
LABEL_6:
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2599LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v8);
  }
  v9 = NotesManager::_UnregisterForApplicationStateChanges((NotesManager *)v7);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2601LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v9);
  }
  if ( v3 )
  {
    ReleaseSRWLockShared(v3);
  }
  return 0LL;
}
