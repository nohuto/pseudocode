/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@_E$1?Close@123@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U123@PEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x14006BAD0
 * Callers:
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x14006C314 (-GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?Close@SecureZeroData@details@wil@@SAXU123@@Z @ 0x140016AFC (-Close@SecureZeroData@details@wil@@SAXU123@@Z.c)
 */

__int64 __fastcall __1__unique_storage_U__resource_policy_PEAXP6AXUSecureZeroData_details_wil____E_1_Close_123_SAX0_ZU__integral_constant__K_0A__wistd__U123_PEAX_0A___T_details_wil___details_wil__IEAA_XZ(
        __int128 *a1)
{
  __int64 result; // rax
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)a1 )
  {
    v2 = *a1;
    return wil::details::SecureZeroData::Close((__int64)&v2);
  }
  return result;
}
