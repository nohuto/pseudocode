/*
 * XREFs of ?UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180072FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18001CCFC (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::UnrequestHotkeys(
        CImmersiveWindowMessageService *this,
        unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  int v5; // r15d
  __int64 v6; // rdi
  unsigned __int64 v7; // rbp
  __int64 v8; // rcx
  unsigned int v9; // ebx
  int v11; // r14d
  unsigned __int64 v12; // rdx
  unsigned __int64 i; // rcx

  v4 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104));
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4);
  if ( *((_QWORD *)this + 18) )
  {
    v6 = *((_QWORD *)this + 20);
    if ( v6 )
    {
      v7 = v6 - 1;
      do
      {
        v8 = *((_QWORD *)this + 19);
        if ( *(_DWORD *)(v8 + 8 * v6 - 8) == a2 )
        {
          v11 = *(_DWORD *)(v8 + 8 * v6 - 4);
          v12 = *((_QWORD *)this + 20);
          if ( v7 < v12 )
          {
            if ( v7 != v12 - 1 )
            {
              memmove_0((void *)(v8 + 8 * v6 - 8), (const void *)(v8 + 8 * v6), 8 * (v12 - v7) - 8);
              v12 = *((_QWORD *)this + 20);
            }
            *((_QWORD *)this + 20) = --v12;
          }
          for ( i = 0LL; i < v12; ++i )
          {
            if ( *(_DWORD *)(*((_QWORD *)this + 19) + 8 * i + 4) == v11 )
              goto LABEL_5;
          }
          UnregisterHotKey(*((HWND *)this + 18), v11);
        }
LABEL_5:
        --v7;
        --v6;
      }
      while ( v6 );
    }
  }
  v9 = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, _QWORD))(*(_QWORD *)this + 32LL))(this, a2);
  if ( v5 >= 0 )
    LeaveCriticalSection(v4);
  return v9;
}
