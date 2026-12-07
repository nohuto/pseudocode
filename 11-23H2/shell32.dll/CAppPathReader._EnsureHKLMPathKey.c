/*
 * XREFs of ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ
 * Callers:
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z
 * Callees:
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z
 */

__int64 __fastcall CAppPathReader::_EnsureHKLMPathKey(CAppPathReader *this)
{
  if ( *((_DWORD *)this + 6) == -1 )
  {
    *((_DWORD *)this + 6) = CAppPathReader::_PathToAppPathKeyHandle(
                              (LPCWSTR *)this,
                              (unsigned __int16 *)0xFFFFFFFF80000002LL,
                              (HKEY *)this + 2);
  }
  return *((unsigned int *)this + 6);
}
