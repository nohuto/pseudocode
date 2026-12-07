/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CTaskbandPin_CreateInstance
 * Callees:
 *     ??0?$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z
 *     _CxxThrowException_0
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CTaskbandPin>>::CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  HANDLE ProcessHeap; // rax
  CTaskbandPin *v7; // rax
  CTaskbandPin *v8; // rax
  CTaskbandPin *v9; // rbx
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = (CTaskbandPin *)HeapAlloc(ProcessHeap, 8u, 0x78uLL);
  if ( !v7 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  v8 = ATL::CComObject<CTaskbandPin>::CComObject<CTaskbandPin>(v7);
  v9 = v8;
  if ( v8 )
  {
    v5 = (**(__int64 (__fastcall ***)(CTaskbandPin *, __int64, _QWORD *))v8)(v8, a2, a3);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*((_QWORD *)v9 + 6) + 40LL))((__int64)v9 + 48, 1LL);
    }
  }
  return v5;
}
