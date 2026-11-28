/*
 * XREFs of CTaskCondition_CreateInstance @ 0x18007BF20
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CTaskCondition@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DD840 (-QueryInterface@CTaskCondition@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTaskCondition_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  _DWORD *v6; // rax
  _DWORD *v7; // rdi
  unsigned int Interface; // ebx
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0x30uLL);
  v7 = v6;
  if ( !v6 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  v6[2] = 1;
  v6[3] = 0;
  *(_QWORD *)v6 = &CTaskCondition::`vftable'{for `CTaskConditionBase'};
  *((_QWORD *)v6 + 2) = &CTaskCondition::`vftable'{for `ITaskConditionInit'};
  *((_QWORD *)v6 + 3) = 0LL;
  *((_QWORD *)v6 + 4) = 0LL;
  v6[10] = 0;
  Interface = CTaskCondition::QueryInterface((CTaskCondition *)v6, a2, a3);
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  return Interface;
}
