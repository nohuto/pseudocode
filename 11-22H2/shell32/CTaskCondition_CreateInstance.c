/*
 * XREFs of CTaskCondition_CreateInstance @ 0x180066040
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskCondition_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  _DWORD *v6; // rax
  __int64 v7; // rcx
  __int64 (__fastcall **v8)(__int64, __int64, _QWORD *); // rax
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x30uLL);
  v7 = (__int64)v6;
  if ( v6 )
  {
    v6[3] = 0;
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
    v6[10] = 0;
    v6[2] = 1;
    *(_QWORD *)v6 = &CTaskCondition::`vftable'{for `CTaskConditionBase'};
    *((_QWORD *)v6 + 2) = &CTaskCondition::`vftable'{for `ITaskConditionInit'};
    v8 = *(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v6;
    v10 = v7;
    v5 = (*v8)(v7, a2, a3);
  }
  else
  {
    v10 = 0LL;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
  return v5;
}
