/*
 * XREFs of ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString@Internal@Windows@@@Z
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z
 *     ?IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_N1PEAK@Z
 *     ?Release@String@Internal@Windows@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IsGameManager::CheckGameConfigStoreForIsGameFromProcessId(
        IsGameManager *this,
        unsigned int a2,
        bool *a3,
        bool *a4,
        unsigned int *a5,
        struct _GUID *a6,
        HSTRING *a7)
{
  int IsEnabledInGameConfigStore; // ebx
  __int64 v13; // rcx
  int v14; // eax
  int StringFromGameConfigStore; // eax
  unsigned int v16; // eax
  unsigned int v17[4]; // [rsp+30h] [rbp-48h] BYREF
  struct _GUID v18; // [rsp+40h] [rbp-38h] BYREF
  struct _GUID v19; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  *a3 = 0;
  *a4 = 0;
  v19 = (struct _GUID)xmmword_180834B18;
  v17[0] = 0;
  *a6 = (struct _GUID)xmmword_180834B18;
  *a5 = 0;
  Windows::Internal::String::Release(a7);
  IsEnabledInGameConfigStore = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _GUID *))(**((_QWORD **)this + 2) + 32LL))(
                                 *((_QWORD *)this + 2),
                                 a2,
                                 &v19);
  if ( IsEnabledInGameConfigStore >= 0 )
  {
    v18 = v19;
    IsEnabledInGameConfigStore = IsGameManager::IsEnabledInGameConfigStore(this, &v18, a3, a4, v17);
    if ( IsEnabledInGameConfigStore >= 0 )
    {
      if ( !v17[0] )
      {
        v13 = *((_QWORD *)this + 2);
        v17[0] = 1;
        v18 = v19;
        v14 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, _QWORD, unsigned int *, int))(*(_QWORD *)v13 + 72LL))(
                v13,
                &v18,
                0LL,
                v17,
                4);
        if ( v14 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1144LL,
            (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)v14);
        }
      }
      v18 = v19;
      StringFromGameConfigStore = IsGameManager::GetStringFromGameConfigStore((__int64)this, (__int128 *)&v18, 0xFu, a7);
      if ( StringFromGameConfigStore < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1149LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)StringFromGameConfigStore);
      }
      v16 = v17[0];
      *a6 = v19;
      *a5 = v16;
    }
  }
  return (unsigned int)IsEnabledInGameConfigStore;
}
