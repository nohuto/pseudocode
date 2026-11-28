/*
 * XREFs of ?MoveFileByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18023A868
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x180235F0C (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x1800B00E8 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180129898 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::MoveFileByHandle(HANDLE hFile, __int64 a2, char a3)
{
  int v5; // esi
  _QWORD *v6; // rbx
  const char *v7; // r9
  unsigned int LastError; // ebx
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID lpFileInformation; // [rsp+48h] [rbp+10h] BYREF
  int v13; // [rsp+50h] [rbp+18h]

  LOBYTE(v13) = a3;
  v5 = *(_DWORD *)(a2 + 8);
  try
  {
    std::make_unique<unsigned char [0],0>(&lpFileInformation, (unsigned int)(2 * v5 + 26));
    v6 = lpFileInformation;
    *(_BYTE *)lpFileInformation = 0;
    v6[1] = 0LL;
    *((_DWORD *)v6 + 4) = v5;
    _o_wcsncpy_s((char *)v6 + 20, *(_QWORD *)(a2 + 8) + 1LL, *(_QWORD *)a2, *(_QWORD *)(a2 + 8) + 1LL);
    if ( SetFileInformationByHandle(hFile, FileRenameInfo, v6, 2 * v5 + 26) )
    {
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&lpFileInformation);
      result = 0LL;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x6B2,
                    (__int64)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
                    v7);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&lpFileInformation);
      result = LastError;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6B6,
                           (__int64)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
                           v9);
  }
  return result;
}
