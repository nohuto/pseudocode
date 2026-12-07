/*
 * XREFs of ?IsTargetAppWindow@CopilotHotkeyManager@@SA_NPEAUHWND__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?EnumWindowsCallback@CopilotHotkeyManager@@SAHPEAUHWND__@@_J@Z
 * Callees:
 *     ??1?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?TryGetAppUserModelForProcess@CopilotHotkeyManager@@SA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CopilotHotkeyManager::IsTargetAppWindow(HWND a1, _QWORD *a2)
{
  bool v3; // di
  char *v4; // rcx
  __m128i *v5; // rax
  signed __int64 v6; // rcx
  int v7; // edx
  int v8; // r8d
  DWORD dwProcessId; // [rsp+20h] [rbp-48h] BYREF
  __m128i v11; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp-28h]
  char v13; // [rsp+48h] [rbp-20h]
  _QWORD *v14; // [rsp+50h] [rbp-18h]

  v14 = a2;
  v3 = 0;
  dwProcessId = 0;
  if ( GetWindowThreadProcessId(a1, &dwProcessId) )
  {
    CopilotHotkeyManager::TryGetAppUserModelForProcess(&v11, dwProcessId);
    if ( v13 )
    {
      v4 = (char *)a2;
      if ( a2[3] >= 8uLL )
      {
        v4 = (char *)*a2;
      }
      v5 = &v11;
      if ( v12 >= 8 )
      {
        v5 = (__m128i *)v11.m128i_i64[0];
      }
      v6 = v4 - (char *)v5;
      do
      {
        v7 = *(unsigned __int16 *)((char *)v5->m128i_u16 + v6);
        v8 = v5->m128i_u16[0] - v7;
        if ( v8 )
        {
          break;
        }
        v5 = (__m128i *)((char *)v5 + 2);
      }
      while ( v7 );
      v3 = v8 == 0;
    }
    std::optional<std::wstring>::~optional<std::wstring>((__int64)&v11);
  }
  std::wstring::_Tidy_deallocate((__int64)a2);
  return v3;
}
