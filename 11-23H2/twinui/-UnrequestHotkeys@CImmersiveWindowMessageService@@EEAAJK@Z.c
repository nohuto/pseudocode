/*
 * XREFs of ?UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180056640
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18004778C (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     memmove_0 @ 0x18009C77B (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::UnrequestHotkeys(
        CImmersiveWindowMessageService *this,
        unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v4; // r15
  int v5; // r12d
  __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  __int64 v8; // r8
  __int64 result; // rax
  unsigned int v10; // ebx
  int v11; // ebx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  _DWORD *v14; // rax

  if ( this == (CImmersiveWindowMessageService *)104 )
    v4 = 0LL;
  else
    v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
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
              memmove_0((void *)(v8 - 8 + 8 * v6), (const void *)(v8 + 8 * v6), 8 * (v12 - v7) - 8);
            v12 = --*((_QWORD *)this + 20);
            v8 = *((_QWORD *)this + 19);
          }
          v13 = 0LL;
          v14 = (_DWORD *)(v8 + 4);
          while ( v13 < v12 )
          {
            if ( *v14 == v11 )
              goto LABEL_7;
            ++v13;
            v14 += 2;
          }
          UnregisterHotKey(*((HWND *)this + 18), v11);
        }
LABEL_7:
        --v7;
        --v6;
      }
      while ( v6 );
    }
  }
  result = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, _QWORD))(*(_QWORD *)this + 32LL))(this, a2);
  v10 = result;
  if ( v5 >= 0 )
  {
    LeaveCriticalSection(v4);
    return v10;
  }
  return result;
}
