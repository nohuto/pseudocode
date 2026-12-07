/*
 * XREFs of ?CheckIsExplorer@IsGameManager@@AEAAJKPEA_N@Z
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::CheckIsExplorer(IsGameManager *this, __int64 a2, bool *a3)
{
  int v4; // eax
  unsigned int v5; // edi
  unsigned int v6; // ebx
  __int64 v7; // rdi
  const unsigned __int16 * near *v8; // rbx
  PCWSTR StringRawBuffer; // rax
  bool v10; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  string = 0LL;
  *a3 = 0;
  v4 = (*(__int64 (__fastcall **)(IsGameManager *, __int64, HSTRING *))(*(_QWORD *)this + 104LL))(this, a2, &string);
  v5 = v4;
  v6 = -2147024891;
  if ( v4 != -2147024891 )
  {
    v6 = -2147024809;
    if ( v4 != -2147024809 )
    {
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2065LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v4);
        v6 = v5;
      }
      else
      {
        v7 = 0LL;
        if ( !*a3 )
        {
          do
          {
            if ( (_DWORD)v7 )
            {
              break;
            }
            v8 = (&g_rgExplorerApps)[v7];
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            v10 = (unsigned int)_o__wcsicmp((__int64)StringRawBuffer, (__int64)v8) == 0;
            *a3 = v10;
            v7 = 1LL;
          }
          while ( !v10 );
        }
        v6 = 0;
      }
    }
  }
  if ( string )
  {
    WindowsDeleteString(string);
  }
  return v6;
}
