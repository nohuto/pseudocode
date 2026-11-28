/*
 * XREFs of ??1?$ctype@G@std@@MEAA@XZ @ 0x180232430
 * Callers:
 *     ??_E?$ctype@G@std@@MEAAPEAXI@Z @ 0x1802336F0 (--_E-$ctype@G@std@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::ctype<unsigned short>::~ctype<unsigned short>(__int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &std::ctype<unsigned short>::`vftable';
  if ( *(_DWORD *)(a1 + 32) )
    free(*(void **)(a1 + 24));
  free(*(void **)(a1 + 40));
  result = &std::_Facet_base::`vftable';
  *(_QWORD *)a1 = &std::_Facet_base::`vftable';
  return result;
}
