/*
 * XREFs of ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800C42F8
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180004F60 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180028730 (-GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     SHGetSetSettings @ 0x1800C4010 (SHGetSetSettings.c)
 *     ?Install_AdvancedShellSettings@@YAXXZ @ 0x180321A24 (-Install_AdvancedShellSettings@@YAXXZ.c)
 * Callees:
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x180066C9C (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x1800C4A40 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 *     ?Destroy@CachedShellState@@QEAAXXZ @ 0x1800EDBC8 (-Destroy@CachedShellState@@QEAAXXZ.c)
 *     ?_IsUpToDate@CachedShellState@@AEAAHXZ @ 0x1800EDCEC (-_IsUpToDate@CachedShellState@@AEAAHXZ.c)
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
LABEL_9:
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
        if ( !qword_180758E00
          || !(unsigned int)CachedShellState::_IsUpToDate((CachedShellState *)&CachedShellState::s_cssDefault) )
        {
          qword_180758E00 = (__int64)&CachedShellState::s_rssDefault;
          CachedShellState::_UpdateSettings((CachedShellState *)&CachedShellState::s_cssDefault);
        }
      }
      goto LABEL_9;
    }
LABEL_4:
    if ( v3 == (CachedShellState *)&CachedShellState::s_cssDefault )
      break;
    v1 = g_pcssCache;
  }
  while ( v3 != g_pcssCache );
  return v3;
}
