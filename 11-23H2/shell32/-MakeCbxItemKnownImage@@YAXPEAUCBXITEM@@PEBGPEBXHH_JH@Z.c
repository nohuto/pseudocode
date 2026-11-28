/*
 * XREFs of ?MakeCbxItemKnownImage@@YAXPEAUCBXITEM@@PEBGPEBXHH_JH@Z @ 0x180642D7C
 * Callers:
 *     MakeCbxItem @ 0x180642FE4 (MakeCbxItem.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

void __fastcall MakeCbxItemKnownImage(struct CBXITEM *a1, char *a2, const void *a3, int a4, int a5)
{
  int v9; // eax

  memset_0(a1, 0, 0x240uLL);
  StringCchCopyW((char *)a1 + 16, 260LL, a2);
  *((_DWORD *)a1 + 138) = 0;
  v9 = 49;
  *((_QWORD *)a1 + 1) = -1LL;
  *(_DWORD *)a1 = 49;
  *((_QWORD *)a1 + 71) = a3;
  if ( a4 != -1 )
  {
    v9 = 51;
    *((_DWORD *)a1 + 135) = a4;
    *(_DWORD *)a1 = 51;
  }
  if ( a5 != -1 )
  {
    *((_DWORD *)a1 + 136) = a5;
    *(_DWORD *)a1 = v9 | 4;
  }
}
