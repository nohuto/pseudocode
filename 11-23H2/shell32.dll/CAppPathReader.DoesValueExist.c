/*
 * XREFs of ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z
 * Callers:
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z
 *     App_IsLFNAware
 * Callees:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z
 */

_BOOL8 __fastcall CAppPathReader::DoesValueExist(HKEY *this, const unsigned __int16 *a2)
{
  int v4; // eax
  BOOL v5; // ebx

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
    {
      return v5;
    }
  }
  if ( (int)CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this) >= 0 )
  {
    return SHRegValueExists(this[2], a2, 0LL);
  }
  return v5;
}
