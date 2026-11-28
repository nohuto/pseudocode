/*
 * XREFs of ?_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800182D4
 * Callers:
 *     ?SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180019710 (-SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x180017EA0 (-_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180146280 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180146280.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_SubscribeToServicesInner(RTL_SRWLOCK *this, struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v4; // rbx
  _WORD *Ptr; // rax
  int v6; // eax
  unsigned int v7; // edi
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp+8h] BYREF

  v4 = this + 52;
  v11 = this + 52;
  AcquireSRWLockShared(this + 52);
  if ( !a2 || (Ptr = this[57].Ptr) == 0LL || !*Ptr )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v11);
    return 0LL;
  }
  v6 = NotesManager::_RegisterForApplicationStateChanges((NotesManager *)this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( v4 )
      ReleaseSRWLockShared(v4);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9EC,
    (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v6,
    v9);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return v7;
}
