/*
 * XREFs of RaspDestroySegmentList
 * Callers:
 *     RaspCreateSegmentList
 *     RaspScanConvert
 * Callees:
 *     RaspFreeMemory
 */

void __fastcall RaspDestroySegmentList(_DWORD *a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // esi
  _BYTE *v7; // rbx
  _DWORD **v8; // r14
  _DWORD *v9; // rcx
  _DWORD *v10; // rcx

  v3 = 0;
  if ( a2 )
  {
    v7 = a1 + 6;
    do
    {
      v8 = (_DWORD **)(v7 - 24);
      if ( v7 == (_BYTE *)24 )
      {
        break;
      }
      if ( *v7 == 3 && *v8 )
      {
        RaspFreeMemory(*v8, a3);
      }
      if ( *v7 == 4 )
      {
        v10 = (_DWORD *)*((_QWORD *)v7 - 1);
        if ( v10 )
        {
          RaspFreeMemory(v10, a3);
        }
      }
      if ( *v7 == 5 )
      {
        if ( *v8 )
        {
          RaspFreeMemory(*v8, a3);
        }
        v9 = (_DWORD *)*((_QWORD *)v7 - 1);
        if ( v9 )
        {
          RaspFreeMemory(v9, a3);
        }
      }
      v7 += 25;
      ++v3;
    }
    while ( v3 < a2 );
  }
  RaspFreeMemory(a1, a3);
}
