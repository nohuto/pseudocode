/*
 * XREFs of ?try_open_store_key_for_reading@fc@@YAJPEAUHKEY__@@W4store_type@1@W4store_kind@1@PEAPEAU2@@Z @ 0x1800E9A28
 * Callers:
 *     ?load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x1800E6CAC (-load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z.c)
 * Callees:
 *     RegOpenKeyExW @ 0x18002FA60 (RegOpenKeyExW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?get_keypath_for_store@fc@@YAXW4store_type@1@W4store_kind@1@_KPEAG@Z @ 0x1800E6B8C (-get_keypath_for_store@fc@@YAXW4store_type@1@W4store_kind@1@_KPEAG@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800F5CF0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

int __fastcall fc::try_open_store_key_for_reading(HKEY a1, __int64 a2, wchar_t *a3, HKEY *a4)
{
  LSTATUS v6; // eax
  int phkResult; // [rsp+20h] [rbp-238h]
  HKEY v9; // [rsp+30h] [rbp-228h] BYREF
  WCHAR SubKey[256]; // [rsp+40h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  *a4 = 0LL;
  fc::get_keypath_for_store((__int64)a1, (int)a3, a3, SubKey);
  v9 = 0LL;
  v6 = RegOpenKeyExW(a1, SubKey, 0, 0x20019u, &v9);
  if ( v6 != 2 )
  {
    if ( v6 < 0 )
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x12C,
               (unsigned int)"FC\\fc_utilities.h",
               (const char *)(unsigned int)v6,
               phkResult);
    *a4 = v9;
  }
  return 0;
}
