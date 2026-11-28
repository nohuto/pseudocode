/*
 * XREFs of ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180062230
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18005FD94 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N1PEAU_GUID@@PEAK@Z @ 0x18006236C (-CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N1PEAU_GUID@@PEAK@Z.c)
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x18006431C (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z.c)
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z @ 0x180064764 (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z @ 0x1800E2F88 (-GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z.c)
 *     ?UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z @ 0x1801838D8 (-UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall IsGameManager::IsGameFromAppId(IsGameManager *this, unsigned __int16 *a2, struct GameConfigInfo *a3)
{
  struct _GUID v6; // xmm0
  int v7; // ebx
  __int64 v9; // rax
  int updated; // eax
  bool v11; // [rsp+30h] [rbp-50h] BYREF
  bool v12; // [rsp+31h] [rbp-4Fh] BYREF
  bool v13; // [rsp+32h] [rbp-4Eh] BYREF
  bool v14; // [rsp+33h] [rbp-4Dh] BYREF
  unsigned int v15[3]; // [rsp+34h] [rbp-4Ch] BYREF
  struct _GUID v16; // [rsp+40h] [rbp-40h] BYREF
  struct _GUID v17; // [rsp+50h] [rbp-30h] BYREF
  struct _GUID v18; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *(_WORD *)a3 = 0;
  v15[0] = 0;
  v11 = 0;
  v14 = 0;
  v17 = (struct _GUID)xmmword_1804A14B0;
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
    goto LABEL_7;
  v16 = v17;
  v18 = (struct _GUID)xmmword_1804A14B0;
  if ( (int)IsGameManager::CheckKGLForIsGameFromAppId(this, a2, &v16, v15[0], &v14, &v18) < 0 )
    goto LABEL_7;
  *(_BYTE *)a3 = v14;
  v9 = *(_QWORD *)&v18.Data1;
  if ( !*(_QWORD *)&v18.Data1 )
    v9 = *(_QWORD *)v18.Data4;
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
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A4,
        (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)updated);
  }
  if ( !a2 )
  {
    v7 = -2147467261;
    goto LABEL_20;
  }
  v7 = Windows::Internal::String::_InitializeHelper((HSTRING *)a3 + 4, (const WCHAR *)a2);
  if ( v7 < 0 )
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A7,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
