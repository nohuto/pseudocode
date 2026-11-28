/*
 * XREFs of ?UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180013220
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18001CCFC (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::UnrequestWTSSessionNotification(
        CImmersiveWindowMessageService *this,
        unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  int v5; // ebp
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  _DWORD *v9; // rax
  unsigned int v10; // ebx

  v4 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104));
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v4);
  if ( *((_QWORD *)this + 18) )
  {
    v6 = *((_QWORD *)this + 24);
    v7 = v6;
    if ( v6 )
    {
      v8 = *((_QWORD *)this + 23);
      v9 = (_DWORD *)(v8 - 4 + 4 * v6);
      while ( 1 )
      {
        --v7;
        if ( *v9 == a2 )
          break;
        --v9;
        if ( !v7 )
          goto LABEL_9;
      }
      if ( v7 < v6 )
      {
        if ( v7 != v6 - 1 )
        {
          memmove_0((void *)(v8 + 4 * v7), (const void *)(v8 + 4 * v7 + 4), 4 * (v6 - v7) - 4);
          v6 = *((_QWORD *)this + 24);
        }
        *((_QWORD *)this + 24) = v6 - 1;
      }
    }
LABEL_9:
    if ( !*((_QWORD *)this + 24) )
      WTSUnRegisterSessionNotification(*((HWND *)this + 18));
  }
  v10 = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, _QWORD))(*(_QWORD *)this + 32LL))(this, a2);
  if ( v5 >= 0 )
    LeaveCriticalSection(v4);
  return v10;
}
