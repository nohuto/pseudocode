/*
 * XREFs of ??_G?$ctype@_W@std@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ctype@_W@std@@MEAA@XZ
 */

__int64 __fastcall std::ctype<wchar_t>::`scalar deleting destructor'(__int64 a1, char a2)
{
  std::ctype<wchar_t>::~ctype<wchar_t>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
