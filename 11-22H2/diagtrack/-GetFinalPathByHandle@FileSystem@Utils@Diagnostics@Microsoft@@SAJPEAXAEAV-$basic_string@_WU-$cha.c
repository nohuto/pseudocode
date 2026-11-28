/*
 * XREFs of ?GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801332D0
 * Callers:
 *     ?SnapAgentMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0@Z @ 0x180091CB0 (-SnapAgentMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0@Z.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1802411AC (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180241C3C (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180245418 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$uni.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180020D50 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801333B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetFinalPathByHandle(HANDLE hFile, WCHAR *a2)
{
  WCHAR *v4; // rdx
  DWORD FinalPathNameByHandleW; // eax
  const char *v6; // r9
  DWORD v7; // edi
  __int64 result; // rax
  const char *v9; // r9
  WCHAR *v10; // rdx
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    std::wstring::resize(a2, 0x104uLL);
    v4 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v4 = *(WCHAR **)a2;
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, v4, 0x104u, 0);
    v7 = FinalPathNameByHandleW;
    if ( FinalPathNameByHandleW )
    {
      if ( FinalPathNameByHandleW < 0x104 )
        goto LABEL_11;
      std::wstring::resize(a2, FinalPathNameByHandleW);
      v10 = a2;
      if ( *((_QWORD *)a2 + 3) >= 8uLL )
        v10 = *(WCHAR **)a2;
      v7 = GetFinalPathNameByHandleW(hFile, v10, v7, 0);
      if ( v7 )
      {
LABEL_11:
        std::wstring::resize(a2, v7);
        result = 0LL;
      }
      else
      {
        result = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x2F1,
                   (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                   v11);
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x2E8,
                 (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                 v6);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2F9,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                           v9);
  }
  return result;
}
