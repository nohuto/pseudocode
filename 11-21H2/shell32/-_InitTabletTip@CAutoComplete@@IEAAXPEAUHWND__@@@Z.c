/*
 * XREFs of ?_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x18041D54C
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x18041BAEC (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x180162B74 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B100 (-QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoComplete::_InitTabletTip(LPVOID *this, HWND a2)
{
  _QWORD *v4; // rbx
  HRESULT v5; // edi
  DWORD pcbData; // [rsp+40h] [rbp-88h] BYREF
  void *v7; // [rsp+48h] [rbp-80h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-68h] BYREF

  pcbData = 80;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoComplete\\Client\\",
          0LL,
          2u,
          0LL,
          sz,
          &pcbData)
    && CLSIDFromString(sz, &pclsid) >= 0 )
  {
    v4 = this + 172;
    if ( CoCreateInstance(&pclsid, 0LL, 1u, &GUID_5e078e03_8265_4bbe_9487_d242edbef910, this + 172) < 0 )
      goto LABEL_8;
    v7 = 0LL;
    v5 = CAutoComplete::QueryInterface((CAutoComplete *)this, &GUID_7c6cf46d_8404_46b9_ad33_f5b6036d4007, &v7);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(_QWORD, HWND, void *))(*(_QWORD *)*v4 + 24LL))(*v4, a2, v7);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
    if ( v5 < 0 || !*v4 )
LABEL_8:
      ATL::CComPtr<ITipAutoCompleteClient>::Release(v4);
  }
}
