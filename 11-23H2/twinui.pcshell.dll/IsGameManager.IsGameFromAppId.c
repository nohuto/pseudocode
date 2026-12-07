/*
 * XREFs of ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N1PEAU_GUID@@PEAK@Z
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z
 *     ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall IsGameManager::IsGameFromAppId(IsGameManager *this, unsigned __int16 *a2, struct GameConfigInfo *a3)
{
  struct _GUID v6; // xmm0
  int v7; // ebx
  __int64 v9; // rax
  int updated; // eax
  bool v11; // [rsp+30h] [rbp-19h] BYREF
  bool v12; // [rsp+31h] [rbp-18h] BYREF
  bool v13; // [rsp+32h] [rbp-17h] BYREF
  bool v14; // [rsp+33h] [rbp-16h] BYREF
  unsigned int v15[3]; // [rsp+34h] [rbp-15h] BYREF
  struct _GUID v16; // [rsp+40h] [rbp-9h] BYREF
  struct _GUID v17; // [rsp+60h] [rbp+17h] BYREF
  struct _GUID v18; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *(_WORD *)a3 = 0;
  v15[0] = 0;
  v11 = 0;
  v14 = 0;
  v17 = (struct _GUID)xmmword_180834B18;
  v12 = 0;
  if ( (int)IsGameManager::CheckStateRepositoryForIsGameFromAppId(this, (CallerIdentity *)a2, &v11, &v17, v15) >= 0
    && v11 )
  {
    *(_BYTE *)a3 = v11;
  }
  else
  {
    v13 = 0;
    if ( (int)IsGameManager::CheckGameConfigStoreForIsGameFromAppId(this, a2, &v12, &v13, &v17, v15) >= 0 )
    {
      *(_BYTE *)a3 = v12;
      *((_BYTE *)a3 + 4) = v13;
    }
  }
  if ( v15[0] == *((_DWORD *)this + 11) )
  {
    goto LABEL_7;
  }
  v16 = v17;
  v18 = (struct _GUID)xmmword_180834B18;
  if ( (int)IsGameManager::CheckKGLForIsGameFromAppId((RTL_SRWLOCK *)this, a2, &v16, v15[0], &v14, &v18) < 0 )
  {
    goto LABEL_7;
  }
  *(_BYTE *)a3 = v14;
  v9 = *(_QWORD *)&v18.Data1;
  if ( !*(_QWORD *)&v18.Data1 )
  {
    v9 = *(_QWORD *)v18.Data4;
  }
  if ( !v9 )
  {
LABEL_7:
    v6 = v17;
  }
  else
  {
    v6 = v18;
    v17 = v18;
  }
  if ( *(_BYTE *)a3 )
  {
    v16 = v6;
    IsGameManager::GetAutoGameModeFromGameConfigStore(this, &v16, a3);
    v16 = v17;
    updated = IsGameManager::UpdateGameLastRunTime(this, &v16);
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        427LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)updated);
    }
  }
  if ( !a2 )
  {
    v7 = -2147467261;
    goto LABEL_20;
  }
  v7 = Windows::Internal::String::_InitializeHelper((HSTRING *)a3 + 4, a2);
  if ( v7 < 0 )
  {
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      430LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v7);
  }
  return (unsigned int)v7;
}
