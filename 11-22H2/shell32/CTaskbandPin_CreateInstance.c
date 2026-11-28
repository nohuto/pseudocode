/*
 * XREFs of CTaskbandPin_CreateInstance @ 0x180095FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z @ 0x180096098 (--0-$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z.c)
 *     _CxxThrowException_0 @ 0x180168BB0 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18049EC88 (-CreateInstance@-$CComCreator@V-$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAP.c)
 */

__int64 __fastcall CTaskbandPin_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // rax
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD *); // rsi
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 )
  {
    return (unsigned int)ATL::CComCreator<ATL::CComAggObject<CTaskbandPin>>::CreateInstance();
  }
  else if ( a3 )
  {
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
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v5;
}
