/*
 * XREFs of ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString@Internal@Windows@@@Z
 *     ?CheckIsExplorer@IsGameManager@@AEAAJKPEA_N@Z
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z
 *     ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z
 *     ?UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IsGameManager::IsWin32GameFromHwnd(IsGameManager *this, HWND hWnd, struct GameConfigInfo *a3)
{
  bool *v3; // rsi
  __int64 result; // rax
  int v7; // eax
  struct _GUID v8; // xmm6
  int v9; // esi
  __int64 v10; // r11
  int v11; // eax
  unsigned int v12; // r14d
  __int64 v13; // rax
  int updated; // eax
  int v15; // eax
  bool v16; // [rsp+48h] [rbp-19h] BYREF
  DWORD dwProcessId; // [rsp+4Ch] [rbp-15h] BYREF
  unsigned int v18; // [rsp+50h] [rbp-11h] BYREF
  struct _GUID v19; // [rsp+58h] [rbp-9h] BYREF
  struct _GUID v20; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  dwProcessId = 0;
  v3 = (bool *)a3 + 2;
  v18 = 0;
  *(_WORD *)a3 = 0;
  *((_BYTE *)a3 + 2) = 0;
  v19 = (struct _GUID)xmmword_180834B18;
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  result = IsGameManager::CheckIsExplorer(this, dwProcessId, v3);
  if ( (int)result >= 0 )
  {
    if ( *v3 )
    {
      return 0LL;
    }
    v7 = IsGameManager::CheckGameConfigStoreForIsGameFromProcessId(
           this,
           dwProcessId,
           (bool *)a3,
           (bool *)a3 + 4,
           &v18,
           &v19,
           (HSTRING *)a3 + 4);
    v8 = v19;
    v9 = v7;
    if ( v7 >= 0 )
    {
      v10 = *((_QWORD *)this + 2);
      v18 = 0;
      v11 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, __int64, unsigned int *, int))(*(_QWORD *)v10 + 72LL))(
              v10,
              &v19,
              14LL,
              &v18,
              4);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          312LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v11);
        return v12;
      }
    }
    else
    {
      v20 = (struct _GUID)xmmword_180834B18;
      if ( (int)IsGameManager::CheckKGLForIsGameFromProcessId(
                  (RTL_SRWLOCK *)this,
                  dwProcessId,
                  &v19,
                  v18,
                  &v16,
                  (struct GameConfigInfo *)((char *)a3 + 32),
                  &v20) < 0 )
      {
LABEL_5:
        *(_BYTE *)a3 = 0;
        return 0LL;
      }
      v9 = 0;
      *(_BYTE *)a3 = v16;
      v13 = *(_QWORD *)&v20.Data1;
      if ( !*(_QWORD *)&v20.Data1 )
      {
        v13 = *(_QWORD *)v20.Data4;
      }
      if ( v13 )
      {
        v8 = v20;
      }
    }
    if ( *(_BYTE *)a3 )
    {
      v19 = v8;
      IsGameManager::GetAutoGameModeFromGameConfigStore(this, &v19, a3);
      v19 = v8;
      updated = IsGameManager::UpdateGameFullPathInGameConfigStore(this, dwProcessId, &v19);
      if ( updated < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          347LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)updated);
      }
      v19 = v8;
      v15 = IsGameManager::UpdateGameLastRunTime(this, &v19);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          350LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v15);
      }
    }
    if ( v9 >= 0 )
    {
      return 0LL;
    }
    goto LABEL_5;
  }
  return result;
}
