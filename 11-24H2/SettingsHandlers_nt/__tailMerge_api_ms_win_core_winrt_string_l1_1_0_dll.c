/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll @ 0x18005EDBC
 * Callers:
 *     __imp_load_WindowsGetStringRawBuffer @ 0x18005EE3B (__imp_load_WindowsGetStringRawBuffer.c)
 *     __imp_load_WindowsCreateString @ 0x18005EEF5 (__imp_load_WindowsCreateString.c)
 *     __imp_load_WindowsCreateStringReference @ 0x18005EF07 (__imp_load_WindowsCreateStringReference.c)
 *     __imp_load_WindowsDeleteString @ 0x18005EF25 (__imp_load_WindowsDeleteString.c)
 *     __imp_load_WindowsDuplicateString @ 0x18005F131 (__imp_load_WindowsDuplicateString.c)
 *     __imp_load_WindowsGetStringLen @ 0x18005F167 (__imp_load_WindowsGetStringLen.c)
 *     __imp_load_WindowsIsStringEmpty @ 0x18005F179 (__imp_load_WindowsIsStringEmpty.c)
 *     __imp_load_WindowsCompareStringOrdinal @ 0x18005F18B (__imp_load_WindowsCompareStringOrdinal.c)
 *     __imp_load_WindowsConcatString @ 0x18005F228 (__imp_load_WindowsConcatString.c)
 *     __imp_load_WindowsStringHasEmbeddedNull @ 0x18005F3F8 (__imp_load_WindowsStringHasEmbeddedNull.c)
 *     __imp_load_WindowsPromoteStringBuffer @ 0x18005F574 (__imp_load_WindowsPromoteStringBuffer.c)
 *     __imp_load_WindowsPreallocateStringBuffer @ 0x18005F586 (__imp_load_WindowsPreallocateStringBuffer.c)
 *     __imp_load_WindowsDeleteStringBuffer @ 0x18005F598 (__imp_load_WindowsDeleteStringBuffer.c)
 *     __imp_load_HSTRING_UserSize @ 0x18005F5DC (__imp_load_HSTRING_UserSize.c)
 *     __imp_load_HSTRING_UserMarshal @ 0x18005F5FC (__imp_load_HSTRING_UserMarshal.c)
 *     __imp_load_HSTRING_UserFree64 @ 0x18005F62C (__imp_load_HSTRING_UserFree64.c)
 *     __imp_load_HSTRING_UserSize64 @ 0x18005F68C (__imp_load_HSTRING_UserSize64.c)
 *     __imp_load_HSTRING_UserFree @ 0x18005F6BC (__imp_load_HSTRING_UserFree.c)
 *     __imp_load_HSTRING_UserMarshal64 @ 0x18005F6EC (__imp_load_HSTRING_UserMarshal64.c)
 *     __imp_load_HSTRING_UserUnmarshal @ 0x18005F70C (__imp_load_HSTRING_UserUnmarshal.c)
 *     __imp_load_HSTRING_UserUnmarshal64 @ 0x18005F73C (__imp_load_HSTRING_UserUnmarshal64.c)
 *     __imp_load_WindowsSubstringWithSpecifiedLength @ 0x18005FDBE (__imp_load_WindowsSubstringWithSpecifiedLength.c)
 *     __imp_load_WindowsReplaceString @ 0x1800618F7 (__imp_load_WindowsReplaceString.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802A1350 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_string_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
