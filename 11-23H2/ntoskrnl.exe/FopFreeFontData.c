/*
 * XREFs of FopFreeFontData
 * Callers:
 *     BgpFoDestroy
 *     FopInitializeFonts
 * Callees:
 *     BgpFwFreeMemory
 *     FopFreeMappingTable
 */

void __fastcall FopFreeFontData(_QWORD *p3)
{
  char *v1; // r14
  char *v3; // rdi
  _DWORD *v4; // rcx
  _QWORD *v5; // rcx
  char *v6; // rbp
  _DWORD *v7; // rsi
  _DWORD *v8; // rcx

  v1 = (char *)(p3 + 13);
  v3 = (char *)p3[13];
  while ( v3 != v1 )
  {
    v6 = v3;
    v3 = *(char **)v3;
    v7 = (_DWORD *)*((_QWORD *)v6 + 10);
    if ( v7 )
    {
      if ( *(_QWORD *)v7 )
      {
        BgpFwFreeMemory(*(_DWORD **)v7);
      }
      v8 = (_DWORD *)*((_QWORD *)v7 + 2);
      if ( v8 )
      {
        BgpFwFreeMemory(v8);
      }
      BgpFwFreeMemory(v7);
    }
    BgpFwFreeMemory(v6);
  }
  v4 = (_DWORD *)p3[4];
  if ( v4 )
  {
    BgpFwFreeMemory(v4);
  }
  v5 = (_QWORD *)p3[3];
  if ( v5 )
  {
    FopFreeMappingTable(v5);
  }
  BgpFwFreeMemory(p3);
}
