/*
 * XREFs of ?Unregister@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180083490
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18001CCFC (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::Unregister(CImmersiveWindowMessageService *this, int a2)
{
  __int64 v2; // rbp
  _RTL_CRITICAL_SECTION *v4; // rsi
  int v5; // r14d
  unsigned int v6; // ebx
  unsigned __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rdx

  v2 = a2;
  v4 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104));
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4);
  if ( (_DWORD)v2
    && (int)v2 - 1 < *((_DWORD *)this + 28)
    && (v6 = 0, v7 = v2 - 1, v8 = *((_QWORD *)this + 13), (v9 = *(_QWORD *)(v8 + 8 * (v2 - 1))) != 0) )
  {
    if ( v7 < *((_QWORD *)this + 14) )
    {
      v10 = (_QWORD *)(v8 + 8 * v7);
      if ( v10 )
        *v10 = 0LL;
    }
    --*((_DWORD *)this + 34);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    v6 = -2147024809;
  }
  if ( v5 >= 0 )
    LeaveCriticalSection(v4);
  return v6;
}
