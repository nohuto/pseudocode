/*
 * XREFs of Simulator_AsyncEvalObjectCallBack
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Simulator_Free_Arguments
 *     Simulator_TestNotifyRet
 */

void __fastcall Simulator_AsyncEvalObjectCallBack(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  void (__fastcall *v5)(__int64, _QWORD, __int64, __int64); // rdi
  __int64 v7; // r15
  unsigned int v9; // ebp
  void *v10; // r8

  v5 = *(void (__fastcall **)(__int64, _QWORD, __int64, __int64))(a4 + 48);
  v7 = *(_QWORD *)(a4 + 56);
  if ( *(_QWORD *)(a4 + 24) != a3 )
  {
    __debugbreak();
  }
  v9 = Simulator_TestNotifyRet((_DWORD *)a4, a2);
  if ( (unsigned int)(*(_DWORD *)(a4 + 4) - 1) <= 2 )
  {
    Simulator_Free_Arguments(*(_DWORD *)(a4 + 32), *(_QWORD **)(a4 + 40), v10);
  }
  ExFreePoolWithTag((PVOID)a4, 0);
  if ( v5 )
  {
    v5(a1, v9, a3, v7);
  }
}
