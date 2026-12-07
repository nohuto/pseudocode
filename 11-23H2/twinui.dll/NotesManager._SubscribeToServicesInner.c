/*
 * XREFs of ?_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ?SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_SubscribeToServicesInner(RTL_SRWLOCK *this, struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v4; // rbx
  _WORD *Ptr; // rax
  int v6; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = this + 52;
  v10 = this + 52;
  AcquireSRWLockShared(this + 52);
  if ( !a2 || (Ptr = this[57].Ptr) == 0LL || !*Ptr )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
    return 0LL;
  }
  v6 = NotesManager::_RegisterForApplicationStateChanges((NotesManager *)this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( v4 )
    {
      ReleaseSRWLockShared(v4);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2540LL,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v6);
  if ( v4 )
  {
    ReleaseSRWLockShared(v4);
  }
  return v7;
}
