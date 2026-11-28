/*
 * XREFs of ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800AACC8
 * Callers:
 *     ?GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800592F0 (-GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800AA700 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     SHGetSetSettings @ 0x1800AAC40 (SHGetSetSettings.c)
 *     ?Install_AdvancedShellSettings@@YAXXZ @ 0x180398274 (-Install_AdvancedShellSettings@@YAXXZ.c)
 * Callees:
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x1800AB350 (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x1800ABA3C (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 *     ?_IsUpToDate@CachedShellState@@AEAAHXZ @ 0x1800E2584 (-_IsUpToDate@CachedShellState@@AEAAHXZ.c)
 *     ?Destroy@CachedShellState@@QEAAXXZ @ 0x1800E29DC (-Destroy@CachedShellState@@QEAAXXZ.c)
 */

struct CachedShellState *__fastcall CachedShellState::Get(int *a1)
{
  CachedShellState *v1; // rax
  CachedShellState *v3; // rbx
  CachedShellState *v5; // rcx

  *a1 = 0;
  v1 = g_pcssCache;
  do
  {
    v3 = v1;
    if ( !v1 || *(_DWORD *)v1 != SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED) )
    {
      ReleaseSRWLockShared(&g_srwCachedShellState);
      AcquireSRWLockExclusive(&g_srwCachedShellState);
      if ( g_pcssCache )
      {
        if ( (unsigned int)CachedShellState::_IsUpToDate(g_pcssCache) )
        {
          v3 = g_pcssCache;
LABEL_12:
          ReleaseSRWLockExclusive(&g_srwCachedShellState);
          AcquireSRWLockShared(&g_srwCachedShellState);
          goto LABEL_4;
        }
        v5 = g_pcssCache;
        if ( g_pcssCache )
        {
          g_pcssCache = 0LL;
          CachedShellState::Destroy(v5);
        }
      }
      g_pcssCache = CachedShellState::Create(a1);
      v3 = g_pcssCache;
      if ( !g_pcssCache )
      {
        v3 = (CachedShellState *)&CachedShellState::s_cssDefault;
        if ( !qword_1808285A8
          || !(unsigned int)CachedShellState::_IsUpToDate((CachedShellState *)&CachedShellState::s_cssDefault) )
        {
          qword_1808285A8 = (__int64)&CachedShellState::s_rssDefault;
          CachedShellState::_UpdateSettings((CachedShellState *)&CachedShellState::s_cssDefault);
        }
      }
      goto LABEL_12;
    }
LABEL_4:
    if ( v3 == (CachedShellState *)&CachedShellState::s_cssDefault )
      break;
    v1 = g_pcssCache;
  }
  while ( v3 != g_pcssCache );
  return v3;
}
