/*
 * XREFs of BgpFoDestroy
 * Callers:
 *     BgpFwLibraryDestroy
 *     BgpFwLibraryDisable
 * Callees:
 *     BgpFwFreeMemory
 *     FopFreeFontData
 */

void __fastcall BgpFoDestroy(PVOID a1)
{
  PVOID *v2; // rbx
  _QWORD **v3; // rdi
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  PVOID *v6; // rdx
  PVOID **v7; // rax
  PVOID *v8; // rcx

  if ( FontLibraryInitialized )
  {
    v2 = (PVOID *)FopFontFileListHead;
    while ( v2 != &FopFontFileListHead )
    {
      if ( a1 && v2[2] != a1 )
      {
        v2 = (PVOID *)*v2;
      }
      else
      {
        v3 = (_QWORD **)(v2 + 5);
        while ( 1 )
        {
          v4 = *v3;
          if ( *v3 == v3 )
          {
            break;
          }
          if ( (_QWORD **)v4[1] != v3 )
          {
            goto LABEL_16;
          }
          v5 = (_QWORD *)*v4;
          if ( *(_QWORD **)(*v4 + 8LL) != v4 )
          {
            goto LABEL_16;
          }
          *v3 = v5;
          v5[1] = v3;
          FopFreeFontData(v4);
        }
        v6 = (PVOID *)*v2;
        if ( *((PVOID **)*v2 + 1) != v2 || (v7 = (PVOID **)v2[1], *v7 != v2) )
        {
LABEL_16:
          __fastfail(3u);
        }
        *v7 = v6;
        v8 = v2;
        v6[1] = v7;
        v2 = (PVOID *)*v2;
        BgpFwFreeMemory(v8);
      }
    }
  }
}
