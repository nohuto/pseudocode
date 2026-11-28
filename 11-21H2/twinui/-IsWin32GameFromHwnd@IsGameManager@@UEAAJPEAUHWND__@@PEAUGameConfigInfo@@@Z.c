/*
 * XREFs of ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x1800604B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x180060318 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 *     ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString@Internal@Windows@@@Z @ 0x1800603F0 (-CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString.c)
 *     ?CheckIsExplorer@IsGameManager@@AEAAJKPEA_N@Z @ 0x1800605E0 (-CheckIsExplorer@IsGameManager@@AEAAJKPEA_N@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z @ 0x1800E2F88 (-GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z.c)
 *     ?UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z @ 0x1800E361A (-UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z.c)
 *     ?UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z @ 0x1801838D8 (-UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z.c)
 */

int __fastcall IsGameManager::IsWin32GameFromHwnd(IsGameManager *this, HWND hWnd, struct GameConfigInfo *a3)
{
  bool *v3; // rsi
  int result; // eax
  int v7; // eax
  struct _GUID v8; // xmm6
  int v9; // esi
  __int64 v10; // r11
  int v11; // eax
  int v12; // r14d
  __int64 v13; // rax
  int updated; // eax
  int v15; // eax
  bool v16[4]; // [rsp+48h] [rbp-19h] BYREF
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
  v19 = (struct _GUID)xmmword_1804A14B0;
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  result = IsGameManager::CheckIsExplorer(this, dwProcessId, v3);
  if ( result >= 0 )
  {
    if ( *v3 )
      return 0;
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
          (void *)0x131,
          (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v11);
        return v12;
      }
    }
    else
    {
      v20 = (struct _GUID)xmmword_1804A14B0;
      if ( (int)IsGameManager::CheckKGLForIsGameFromProcessId(
                  (RTL_SRWLOCK *)this,
                  dwProcessId,
                  &v19,
                  v18,
                  v16,
                  (struct GameConfigInfo *)((char *)a3 + 32),
                  &v20) < 0 )
      {
LABEL_5:
        *(_BYTE *)a3 = 0;
        return 0;
      }
      v9 = 0;
      *(_BYTE *)a3 = v16[0];
      v13 = *(_QWORD *)&v20.Data1;
      if ( !*(_QWORD *)&v20.Data1 )
        v13 = *(_QWORD *)v20.Data4;
      if ( v13 )
        v8 = v20;
    }
    if ( *(_BYTE *)a3 )
    {
      v19 = v8;
      IsGameManager::GetAutoGameModeFromGameConfigStore(this, &v19, a3);
      v19 = v8;
      updated = IsGameManager::UpdateGameFullPathInGameConfigStore(this, dwProcessId, &v19);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x154,
          (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)updated);
      v19 = v8;
      v15 = IsGameManager::UpdateGameLastRunTime(this, &v19);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x157,
          (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v15);
    }
    if ( v9 >= 0 )
      return 0;
    goto LABEL_5;
  }
  return result;
}
