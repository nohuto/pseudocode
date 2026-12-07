/*
 * XREFs of MiRevertRelocations
 * Callers:
 *     MiValidateSectionCreate
 * Callees:
 *     MiPerformFixups
 */

void __fastcall MiRevertRelocations(__int64 a1, __int64 *a2, unsigned int a3)
{
  __int64 *v3; // rdi
  unsigned int v4; // ebx
  __int64 v8; // r15
  int v9; // esi

  v3 = a2 + 16;
  v4 = 0;
  v8 = *(_QWORD *)(*(_QWORD *)(a2[12] + 32) + 48LL) - *(_QWORD *)(*(_QWORD *)(a2[12] + 32) + 40LL);
  while ( v3 )
  {
    v9 = a3 - v4;
    if ( *((_DWORD *)v3 + 11) - (*((_DWORD *)v3 + 13) & 0x3FFFFFFFu) <= a3 - v4 )
    {
      v9 = *((_DWORD *)v3 + 11) - (*((_DWORD *)v3 + 13) & 0x3FFFFFFF);
    }
    if ( v9 )
    {
      do
      {
        MiPerformFixups(a1 + (v4 << 12), a2, v4, v8, 0LL, 41);
        if ( ++v4 >= a3 )
        {
          return;
        }
      }
      while ( --v9 );
    }
    v4 += *((_DWORD *)v3 + 13) & 0x3FFFFFFF;
    if ( v4 >= a3 )
    {
      return;
    }
    v3 = (__int64 *)v3[2];
  }
}
