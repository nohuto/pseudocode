/*
 * XREFs of ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x180272740
 * Callers:
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x18026F924 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x180272CF0 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x18027372C (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 *     App_IsLFNAware @ 0x1802BFCA8 (App_IsLFNAware.c)
 * Callees:
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x18001325C (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x180013490 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x180015AD0 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 */

_BOOL8 __fastcall CAppPathReader::DoesValueExist(HKEY *this, const unsigned __int16 *a2)
{
  int v4; // eax
  BOOL v5; // ebx

  v4 = CAppPathReader::_EnsureHKCUPathKey(this);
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
  if ( CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this) >= 0 )
    return SHRegValueExists(this[2], a2, 0LL);
  return v5;
}
