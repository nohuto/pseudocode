/*
 * XREFs of ??_E?$ctype@G@std@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ctype@G@std@@MEAA@XZ
 */

__int64 __fastcall std::ctype<unsigned short>::`vector deleting destructor'(__int64 a1, char a2)
{
  std::ctype<unsigned short>::~ctype<unsigned short>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
