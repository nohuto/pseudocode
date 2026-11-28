/*
 * XREFs of ?GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180028730
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSpecifiedField@CToggleShellSettingCommand@@AEAAHAEBUSHELLSTATEW@@@Z @ 0x1800287F8 (-_GetSpecifiedField@CToggleShellSettingCommand@@AEAAHAEBUSHELLSTATEW@@@Z.c)
 *     ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z @ 0x1800C4098 (-GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800C42F8 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CToggleShellSettingCommand::GetState(
        CToggleShellSettingCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  CachedShellState *v7; // rax
  int v9; // [rsp+30h] [rbp-38h] BYREF
  SHELLSTATEW v10; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0;
  v4 = *((_DWORD *)this + 16);
  v9 = 0;
  memset(&v10, 0, sizeof(v10));
  AcquireSRWLockShared(&g_srwCachedShellState);
  v7 = CachedShellState::Get(&v9);
  CachedShellState::GetSetSettings(v7, &v10, v4, 0, v9);
  ReleaseSRWLockShared(&g_srwCachedShellState);
  if ( (unsigned int)CToggleShellSettingCommand::_GetSpecifiedField(
                       (CToggleShellSettingCommand *)((char *)this - 16),
                       &v10) )
    *a4 |= 8u;
  return 0LL;
}
