/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll @ 0x18000D950
 * Callers:
 *     __imp_load_WindowsGetStringRawBuffer @ 0x18000D944 (__imp_load_WindowsGetStringRawBuffer.c)
 *     __imp_load_WindowsCreateString @ 0x18000DA53 (__imp_load_WindowsCreateString.c)
 *     __imp_load_WindowsCreateStringReference @ 0x18000DA65 (__imp_load_WindowsCreateStringReference.c)
 *     __imp_load_WindowsDeleteString @ 0x18000DB02 (__imp_load_WindowsDeleteString.c)
 *     __imp_load_WindowsDuplicateString @ 0x18000DC9B (__imp_load_WindowsDuplicateString.c)
 *     __imp_load_WindowsGetStringLen @ 0x18000DCB9 (__imp_load_WindowsGetStringLen.c)
 *     __imp_load_WindowsIsStringEmpty @ 0x18000DCCB (__imp_load_WindowsIsStringEmpty.c)
 *     __imp_load_WindowsCompareStringOrdinal @ 0x18000DCDD (__imp_load_WindowsCompareStringOrdinal.c)
 *     __imp_load_WindowsConcatString @ 0x18000DD7A (__imp_load_WindowsConcatString.c)
 *     __imp_load_WindowsStringHasEmbeddedNull @ 0x18000DF1A (__imp_load_WindowsStringHasEmbeddedNull.c)
 *     __imp_load_WindowsPromoteStringBuffer @ 0x18000E115 (__imp_load_WindowsPromoteStringBuffer.c)
 *     __imp_load_WindowsPreallocateStringBuffer @ 0x18000E127 (__imp_load_WindowsPreallocateStringBuffer.c)
 *     __imp_load_WindowsDeleteStringBuffer @ 0x18000E139 (__imp_load_WindowsDeleteStringBuffer.c)
 *     __imp_load_HSTRING_UserSize @ 0x18000E1AC (__imp_load_HSTRING_UserSize.c)
 *     __imp_load_HSTRING_UserMarshal @ 0x18000E1BE (__imp_load_HSTRING_UserMarshal.c)
 *     __imp_load_HSTRING_UserFree64 @ 0x18000E1D0 (__imp_load_HSTRING_UserFree64.c)
 *     __imp_load_HSTRING_UserSize64 @ 0x18000E1E2 (__imp_load_HSTRING_UserSize64.c)
 *     __imp_load_HSTRING_UserFree @ 0x18000E1F4 (__imp_load_HSTRING_UserFree.c)
 *     __imp_load_HSTRING_UserMarshal64 @ 0x18000E206 (__imp_load_HSTRING_UserMarshal64.c)
 *     __imp_load_HSTRING_UserUnmarshal @ 0x18000E218 (__imp_load_HSTRING_UserUnmarshal.c)
 *     __imp_load_HSTRING_UserUnmarshal64 @ 0x18000E22A (__imp_load_HSTRING_UserUnmarshal64.c)
 *     __imp_load_WindowsSubstringWithSpecifiedLength @ 0x18000E8BE (__imp_load_WindowsSubstringWithSpecifiedLength.c)
 *     __imp_load_WindowsReplaceString @ 0x18001014A (__imp_load_WindowsReplaceString.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180249FD0 (__delayLoadHelper2.c)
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
