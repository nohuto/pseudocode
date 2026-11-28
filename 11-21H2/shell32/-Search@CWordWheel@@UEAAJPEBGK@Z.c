/*
 * XREFs of ?Search@CWordWheel@@UEAAJPEBGK@Z @ 0x1805960D0
 * Callers:
 *     ?Search@CDefView@@UEAAJPEBGK@Z @ 0x180230550 (-Search@CDefView@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CWordWheel::Search(CWordWheel *this, const unsigned __int16 *a2, int a3)
{
  HRESULT v5; // ebx
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF
  LPVOID v8; // [rsp+48h] [rbp-10h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  v5 = -2147467259;
  if ( !a3 )
  {
    v5 = CoCreateInstance(
           &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
           0LL,
           1u,
           &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
           &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, const wchar_t *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v8 + 56LL))(
             v8,
             a2,
             L"item",
             0LL,
             0LL,
             &pv);
      if ( v5 >= 0 )
      {
        v9 = 0LL;
        v5 = (*(__int64 (__fastcall **)(char *, SID *, GUID *, __int64 *))(*((_QWORD *)this + 1) + 24LL))(
               (char *)this + 8,
               &SID_STopLevelBrowser,
               &GUID_000214e2_0000_0000_c000_000000000046,
               &v9);
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)v9 + 88LL))(v9, pv, 0LL);
        CoTaskMemFree(pv);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v5;
}
