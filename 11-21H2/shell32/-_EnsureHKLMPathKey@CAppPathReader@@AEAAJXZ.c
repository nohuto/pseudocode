/*
 * XREFs of ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x18001325C
 * Callers:
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x180013414 (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x180272740 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x180272CF0 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x180013644 (-_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z.c)
 */

int __fastcall CAppPathReader::_EnsureHKLMPathKey(CAppPathReader *this)
{
  int result; // eax

  result = *((_DWORD *)this + 6);
  if ( result == -1 )
  {
    result = CAppPathReader::_PathToAppPathKeyHandle(this, HKEY_LOCAL_MACHINE, (HKEY *)this + 2);
    *((_DWORD *)this + 6) = result;
  }
  return result;
}
