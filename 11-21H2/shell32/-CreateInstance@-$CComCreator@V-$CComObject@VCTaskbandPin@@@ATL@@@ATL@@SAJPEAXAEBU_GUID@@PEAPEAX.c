/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18009C9C4
 * Callers:
 *     CTaskbandPin_CreateInstance @ 0x18009C9B0 (CTaskbandPin_CreateInstance.c)
 * Callees:
 *     ??0?$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z @ 0x18009CA74 (--0-$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z.c)
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CTaskbandPin>>::CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  HANDLE ProcessHeap; // rax
  LPVOID v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // rax
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD *); // rbx
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0x78uLL);
  if ( !v7 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  v8 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))ATL::CComObject<CTaskbandPin>::CComObject<CTaskbandPin>(v7);
  v9 = v8;
  if ( v8 )
  {
    v5 = (**v8)(v8, a2, a3);
    if ( v5 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD *), __int64))v9[6][5])(v9 + 6, 1LL);
  }
  return v5;
}
