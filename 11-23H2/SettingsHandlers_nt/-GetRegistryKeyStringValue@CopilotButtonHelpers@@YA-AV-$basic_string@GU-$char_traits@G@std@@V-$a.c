/*
 * XREFs of ?GetRegistryKeyStringValue@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x1801691D0
 * Callers:
 *     ?EnsureBrandedKeyMDMPoliciesApplied@CopilotButtonHelpers@@YAXXZ @ 0x18016338C (-EnsureBrandedKeyMDMPoliciesApplied@CopilotButtonHelpers@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180035F94 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CopilotButtonHelpers::GetRegistryKeyStringValue(_QWORD *a1, __int64 a2, const WCHAR *a3)
{
  LSTATUS ValueW; // eax
  bool v6; // zf
  _QWORD *v7; // rax
  DWORD pcbData; // [rsp+44h] [rbp-254h] BYREF
  _QWORD *v10; // [rsp+48h] [rbp-250h]
  _QWORD v11[4]; // [rsp+50h] [rbp-248h] BYREF
  _WORD pvData[264]; // [rsp+70h] [rbp-228h] BYREF

  v10 = a1;
  std::wstring::wstring(a1, (__int64)&pszDefault);
  pcbData = 520;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\Shell\\BrandedKey",
             a3,
             2u,
             0LL,
             pvData,
             &pcbData);
  v6 = ValueW == 0;
  if ( !ValueW )
    goto LABEL_5;
  pvData[0] = 0;
  if ( ValueW > 0 )
    v6 = 0;
  if ( v6 )
  {
LABEL_5:
    v7 = std::wstring::wstring(v11, (__int64)pvData);
    std::wstring::operator=(a1, (__int64)v7);
    std::wstring::_Tidy_deallocate((__int64)v11);
  }
  return a1;
}
