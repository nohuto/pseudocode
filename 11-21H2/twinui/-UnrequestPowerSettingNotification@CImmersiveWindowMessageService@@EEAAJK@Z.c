/*
 * XREFs of ?UnrequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x18000EA80
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18001CCFC (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::UnrequestPowerSettingNotification(
        CImmersiveWindowMessageService *this,
        unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  int v5; // r14d
  __int64 v6; // rdx
  __int64 v7; // r8
  _DWORD *v8; // rax
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r8
  unsigned int v11; // ebx

  v4 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104));
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v4);
  if ( *((_QWORD *)this + 18) )
  {
    v6 = *((_QWORD *)this + 28);
    if ( v6 )
    {
      v7 = *((_QWORD *)this + 27);
      v8 = (_DWORD *)(32 * v6 + v7 - 32);
      while ( 1 )
      {
        v9 = v6 - 1;
        if ( *v8 == a2 )
          break;
        --v6;
        v8 -= 8;
        if ( !v9 )
          goto LABEL_9;
      }
      UnregisterPowerSettingNotification(*(HPOWERNOTIFY *)(32 * v6 + v7 - 8));
      v10 = *((_QWORD *)this + 28);
      if ( v9 < v10 )
      {
        if ( v9 != v10 - 1 )
        {
          memmove_0(
            (void *)(*((_QWORD *)this + 27) + 32 * v9),
            (const void *)(*((_QWORD *)this + 27) + 32 * v9 + 32),
            32 * (v10 - v9) - 32);
          v10 = *((_QWORD *)this + 28);
        }
        *((_QWORD *)this + 28) = v10 - 1;
      }
    }
  }
LABEL_9:
  v11 = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, _QWORD))(*(_QWORD *)this + 32LL))(this, a2);
  if ( v5 >= 0 )
    LeaveCriticalSection(v4);
  return v11;
}
