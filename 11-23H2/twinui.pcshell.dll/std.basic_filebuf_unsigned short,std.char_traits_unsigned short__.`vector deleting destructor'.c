/*
 * XREFs of ??_E?$basic_filebuf@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_filebuf@GU?$char_traits@G@std@@@std@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void *__fastcall std::basic_filebuf<unsigned short>::`vector deleting destructor'(void *a1, char a2)
{
  std::basic_filebuf<unsigned short>::~basic_filebuf<unsigned short,std::char_traits<unsigned short>>((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
