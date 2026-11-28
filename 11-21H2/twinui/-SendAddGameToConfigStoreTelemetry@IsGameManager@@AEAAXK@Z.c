/*
 * XREFs of ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x180182344
 * Callers:
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x180060318 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x18006012C (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     PiiFilterCreate @ 0x180069314 (PiiFilterCreate.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800BAFB0 (_alloca_probe.c)
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x180181044 (-GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z.c)
 *     ?IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SAXPEBG000@Z @ 0x1801818D8 (-IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SAXPEBG000@Z.c)
 *     PiiFilterExecute @ 0x180424444 (PiiFilterExecute.c)
 */

void __fastcall IsGameManager::SendAddGameToConfigStoreTelemetry(IsGameManager *this, DWORD a2)
{
  const unsigned __int16 *v4; // rdx
  unsigned int v5; // edi
  int v6; // eax
  int v7; // eax
  unsigned __int16 v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v9[6]; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v10[260]; // [rsp+40h] [rbp-C0h] BYREF
  bool v11[2]; // [rsp+450h] [rbp+350h] BYREF
  unsigned __int16 v12[520]; // [rsp+860h] [rbp+760h] BYREF
  unsigned __int16 v13[520]; // [rsp+C70h] [rbp+B70h] BYREF
  unsigned __int16 v14[520]; // [rsp+1080h] [rbp+F80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+14B8h] [rbp+13B8h]

  *(_DWORD *)v8 = 520;
  *(_DWORD *)v9 = 520;
  v14[0] = 0;
  v12[0] = 0;
  v13[0] = 0;
  LOWORD(v10[0]) = 0;
  Common::GetProcessImageInfoByPID(a2, (char *)v14, v8, (unsigned __int16 *)v10, v9);
  if ( !*((_BYTE *)this + 88) )
    goto LABEL_16;
  *(_DWORD *)v8 = 520;
  *(_WORD *)v11 = 0;
  Common::GetProcessWorkingDirectoryByPID(a2, 0, (unsigned __int16 *)v11, v8);
  if ( !*((_DWORD *)this + 20) && (int)PiiFilterCreate((RtlNameValueArray **)this + 9) >= 0 )
    *((_DWORD *)this + 20) = 1;
  v5 = -805306139;
  if ( *((_DWORD *)this + 20) )
  {
    v6 = PiiFilterExecute(v13) | 0x10000000;
    if ( v6 >= 0 )
      goto LABEL_10;
  }
  else
  {
    v6 = -805306139;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x94D,
    (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_10:
  if ( !*((_DWORD *)this + 20) )
  {
    if ( (int)PiiFilterCreate((RtlNameValueArray **)this + 9) >= 0 )
      *((_DWORD *)this + 20) = 1;
    if ( !*((_DWORD *)this + 20) )
      goto LABEL_15;
  }
  v7 = PiiFilterExecute(v12);
  v5 = v7 | 0x10000000;
  if ( v7 < 0 )
LABEL_15:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x950,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v5);
LABEL_16:
  GameDVRTraceProvider::IsGameManager_AddKGLGameToConfigStore(v14, v4, v13, v12);
}
