/*
 * XREFs of ?_InitAutoComplete@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z
 *     ?IUnknown_SetOptions@@YAJPEAUIUnknown@@K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
      CBrowseForFolder::_OnTreeSelectChange((CBrowseForFolder *)this, 2);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)Instance;
}
