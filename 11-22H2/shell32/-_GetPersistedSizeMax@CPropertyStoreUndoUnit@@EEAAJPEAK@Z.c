/*
 * XREFs of ?_GetPersistedSizeMax@CPropertyStoreUndoUnit@@EEAAJPEAK@Z @ 0x180338500
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPropertyStoreUndoUnit::_GetPersistedSizeMax(CPropertyStoreUndoUnit *this, unsigned int *a2)
{
  int v3; // ebx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  void *v5; // rcx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
  {
    *a2 = 0;
    v9 = 0LL;
    v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 7);
    if ( v4 )
    {
      v3 = (**v4)(v4, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v9);
      if ( v3 >= 0 )
      {
        pv = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, LPVOID *, int *))(*(_QWORD *)v9 + 40LL))(v9, &pv, &v7);
        if ( v3 >= 0 )
          *a2 = v7 + 8;
        v5 = pv;
        pv = 0LL;
        CoTaskMemFree(v5);
      }
    }
    else
    {
      v3 = -2147467259;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return (unsigned int)v3;
}
