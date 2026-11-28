/*
 * XREFs of ?_InitAutoComplete@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x180345A88
 * Callers:
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x180346280 (-_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_SetOptions@@YAJPEAUIUnknown@@K@Z @ 0x1803434D0 (-IUnknown_SetOptions@@YAJPEAUIUnknown@@K@Z.c)
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z @ 0x180347214 (-_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_InitAutoComplete(LPVOID *this, HWND a2)
{
  struct IUnknown **v2; // rsi
  HRESULT Instance; // ebx
  unsigned int v6; // edi
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  v2 = (struct IUnknown **)(this + 5);
  Instance = CoCreateInstance(&CLSID_ACListISF, 0LL, 1u, &GUID_000214ea_0000_0000_c000_000000000046, this + 5);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(&CLSID_AutoComplete, 0LL, 1u, &GUID_eac04bc0_3791_11d2_bb95_0060977b464c, &ppv);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(LPVOID, HWND, struct IUnknown *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   a2,
                   *v2,
                   0LL,
                   0LL);
      v6 = 0;
      if ( SHRegGetBoolValueFromHKCUHKLM(
             L"Software\\Microsoft\\windows\\CurrentVersion\\Explorer\\AutoComplete",
             L"Append Completion",
             0) )
      {
        v6 = 2;
      }
      if ( SHRegGetBoolValueFromHKCUHKLM(
             L"Software\\Microsoft\\windows\\CurrentVersion\\Explorer\\AutoComplete",
             L"AutoSuggest",
             1) )
      {
        v6 |= 1u;
      }
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, v6);
      IUnknown_SetOptions(*v2);
      CBrowseForFolder::_OnTreeSelectChange((CBrowseForFolder *)this, 2u);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)Instance;
}
