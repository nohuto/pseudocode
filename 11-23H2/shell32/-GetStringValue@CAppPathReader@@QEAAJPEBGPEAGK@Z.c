/*
 * XREFs of ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x18000D70C
 * Callers:
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x18000D6A8 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     ?GetCLSIDValue@CAppPathReader@@QEAAJPEBGPEAU_GUID@@@Z @ 0x1802B5B94 (-GetCLSIDValue@CAppPathReader@@QEAAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x18000D788 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x18000D9C8 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6D80 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall CAppPathReader::GetStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  __int64 result; // rax

  result = CAppPathReader::_EnsureHKCUPathKey((CAppPathReader *)this);
  if ( (int)result >= 0 )
    result = SHRegGetStringEx(*this, 0LL, a2, 2, a3, a4);
  if ( (_DWORD)result == -2147024894 )
  {
    result = CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this);
    if ( (int)result >= 0 )
      return SHRegGetStringEx(this[2], 0LL, a2, 2, a3, a4);
  }
  return result;
}
