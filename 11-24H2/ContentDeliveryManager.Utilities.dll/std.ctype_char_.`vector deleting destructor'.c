/*
 * XREFs of ??_E?$ctype@D@std@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0
 *     ??_V@YAXPEAX@Z_0
 */

__int64 __fastcall std::ctype<char>::`vector deleting destructor'(__int64 a1, char a2)
{
  int v4; // eax

  *(_QWORD *)a1 = &std::ctype<char>::`vftable';
  v4 = *(_DWORD *)(a1 + 32);
  if ( v4 <= 0 )
  {
    if ( v4 < 0 )
    {
      operator delete[](*(_QWORD *)(a1 + 24));
    }
  }
  else
  {
    free(*(void **)(a1 + 24));
  }
  free(*(void **)(a1 + 40));
  *(_QWORD *)a1 = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
