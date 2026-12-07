/*
 * XREFs of ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z
 * Callers:
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z
 *     ?IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SAXPEBG000@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     PiiFilterCreate
 *     PiiFilterExecute
 */

void __fastcall IsGameManager::SendAddGameToConfigStoreTelemetry(IsGameManager *this, DWORD a2)
{
  const unsigned __int16 *v4; // rdx
  __int64 v5; // rdx
  unsigned int v6; // edi
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  unsigned __int16 v10[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v11[6]; // [rsp+34h] [rbp-CCh] BYREF
  wchar_t v12[520]; // [rsp+40h] [rbp-C0h] BYREF
  bool v13[2]; // [rsp+450h] [rbp+350h] BYREF
  unsigned __int16 v14[520]; // [rsp+860h] [rbp+760h] BYREF
  unsigned __int16 v15[520]; // [rsp+C70h] [rbp+B70h] BYREF
  wchar_t v16[520]; // [rsp+1080h] [rbp+F80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+14B8h] [rbp+13B8h]

  *(_DWORD *)v10 = 520;
  *(_DWORD *)v11 = 520;
  v16[0] = 0;
  v14[0] = 0;
  v15[0] = 0;
  v12[0] = 0;
  Common::GetProcessImageInfoByPID(a2, v16, v10, v12, v11);
  if ( !*((_BYTE *)this + 88) )
  {
    goto LABEL_16;
  }
  *(_DWORD *)v10 = 520;
  *(_WORD *)v13 = 0;
  Common::GetProcessWorkingDirectoryByPID(a2, 0, (wchar_t *)v13, v10);
  if ( !*((_DWORD *)this + 20) && (int)PiiFilterCreate((RtlNameValueArray **)this + 9) >= 0 )
  {
    *((_DWORD *)this + 20) = 1;
  }
  v6 = -805306139;
  if ( *((_DWORD *)this + 20) )
  {
    v7 = PiiFilterExecute(v15, v5, *((unsigned __int64 **)this + 9), v12) | 0x10000000;
    if ( v7 >= 0 )
    {
      goto LABEL_10;
    }
  }
  else
  {
    v7 = -805306139;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    2461LL,
    (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)(unsigned int)v7);
LABEL_10:
  if ( !*((_DWORD *)this + 20) )
  {
    if ( (int)PiiFilterCreate((RtlNameValueArray **)this + 9) >= 0 )
    {
      *((_DWORD *)this + 20) = 1;
    }
    if ( !*((_DWORD *)this + 20) )
    {
      goto LABEL_15;
    }
  }
  v9 = PiiFilterExecute(v14, v8, *((unsigned __int64 **)this + 9), (const unsigned __int16 *)v13);
  v6 = v9 | 0x10000000;
  if ( v9 < 0 )
  {
LABEL_15:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2464LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v6);
  }
LABEL_16:
  GameDVRTraceProvider::IsGameManager_AddKGLGameToConfigStore(v16, v4, v15, v14);
}
