/*
 * XREFs of ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1802B5CC0
 * Callers:
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x1802B30EC (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x1802B62AC (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1802B6CC0 (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 *     App_IsLFNAware @ 0x180318F5C (App_IsLFNAware.c)
 * Callees:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x18002AAFC (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x18002AD3C (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1802B695C (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 */

__int64 __fastcall CAppPathReader::DoesValueExist(HKEY *this, const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx

  v4 = CAppPathReader::_EnsureHKCUPathKey((CAppPathReader *)this);
  if ( v4 >= 0 )
  {
    v5 = SHRegValueExists(*this, a2, 0LL);
    goto LABEL_4;
  }
  v5 = 0;
  if ( v4 != -2147024894 )
  {
LABEL_4:
    if ( v5 )
      return v5;
  }
  if ( (int)CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this) >= 0 )
    return (unsigned int)SHRegValueExists(this[2], a2, 0LL);
  return v5;
}
