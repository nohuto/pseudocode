/*
 * XREFs of ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z
 * Callers:
 *     ?GetCLSIDValue@CAppPathReader@@QEAAJPEBGPEAU_GUID@@@Z
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z
 * Callees:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 */

LSTATUS __fastcall CAppPathReader::GetStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  LSTATUS result; // eax

  result = CAppPathReader::_EnsureHKCUPathKey((CAppPathReader *)this);
  if ( result >= 0 )
  {
    result = SHRegGetStringEx(*this, 0LL, a2, 2u, a3, a4);
  }
  if ( result == -2147024894 )
  {
    result = CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this);
    if ( result >= 0 )
    {
      return SHRegGetStringEx(this[2], 0LL, a2, 2u, a3, a4);
    }
  }
  return result;
}
