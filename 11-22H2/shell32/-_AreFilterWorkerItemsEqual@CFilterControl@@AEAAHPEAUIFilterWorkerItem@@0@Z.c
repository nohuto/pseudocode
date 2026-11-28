/*
 * XREFs of ?_AreFilterWorkerItemsEqual@CFilterControl@@AEAAHPEAUIFilterWorkerItem@@0@Z @ 0x180289D60
 * Callers:
 *     ?_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z @ 0x18028B168 (-_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterControl::_AreFilterWorkerItemsEqual(
        CFilterControl *this,
        struct IFilterWorkerItem *a2,
        struct IFilterWorkerItem *a3)
{
  unsigned int v4; // ebx
  LPCWSTR pszStr2; // [rsp+20h] [rbp-30h] BYREF
  LPCWSTR pszStr1; // [rsp+28h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(struct IFilterWorkerItem *, GUID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
         a2,
         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &v9) >= 0 )
  {
    if ( (*(int (__fastcall **)(struct IFilterWorkerItem *, GUID *, __int64 *))(*(_QWORD *)a3 + 72LL))(
           a3,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v8) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v9 + 64LL))(v9, 0LL, &pszStr1) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v8 + 64LL))(v8, 0LL, &pszStr2) >= 0 )
        {
          LOBYTE(v4) = StrCmpICW(pszStr1, pszStr2) == 0;
          CoTaskMemFree((LPVOID)pszStr2);
        }
        CoTaskMemFree((LPVOID)pszStr1);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v4;
}
