/*
 * XREFs of ?vFreeBlocks@EPATHOBJ@@QEAAXXZ
 * Callers:
 *     ?bGarbageCollect@EPATHOBJGC@@QEAA_NXZ
 *     ?reinit@EPATHOBJ@@IEAAXXZ
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 * Callees:
 *     freepathalloc
 */

void __fastcall EPATHOBJ::vFreeBlocks(EPATHOBJ *this)
{
  char *v2; // rcx
  char *v3; // rbx

  v2 = *(char **)(*((_QWORD *)this + 1) + 24LL);
  if ( v2 )
  {
    do
    {
      v3 = *(char **)v2;
      if ( *((_DWORD *)v2 + 4) == 4032 )
      {
        freepathalloc(v2);
      }
      v2 = v3;
    }
    while ( v3 );
  }
  *(_QWORD *)(*((_QWORD *)this + 1) + 24LL) = 0LL;
}
