/*
 * XREFs of ??_G?$numpunct@G@std@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$numpunct@G@std@@MEAA@XZ
 */

__int64 *__fastcall std::numpunct<unsigned short>::`scalar deleting destructor'(__int64 *a1, char a2)
{
  std::numpunct<unsigned short>::~numpunct<unsigned short>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
