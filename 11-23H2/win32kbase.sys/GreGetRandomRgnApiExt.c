/*
 * XREFs of ?GreGetRandomRgnApiExt@@YAHPEAUHDC__@@PEAUHRGN__@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall GreGetRandomRgnApiExt(HDC a1, HRGN a2, unsigned int a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( qword_1C028C470 && (int)qword_1C028C470() >= 0 )
  {
    if ( qword_1C028C478 )
    {
      return (unsigned int)qword_1C028C478(a1, a2, a3);
    }
    else
    {
      return (unsigned int)-1;
    }
  }
  return v3;
}
