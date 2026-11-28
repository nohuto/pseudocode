/*
 * XREFs of sub_18008B41C @ 0x18008B41C
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_18015967C @ 0x18015967C (sub_18015967C.c)
 */

char __fastcall sub_18008B41C(__int64 a1)
{
  void *v1; // rax
  void *v3; // rcx
  unsigned __int64 i; // rdi

  v1 = *(void **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(void **)a1;
    if ( *(_BYTE *)(a1 + 24) )
    {
      for ( i = 0LL; i < *(_QWORD *)(a1 + 16); v1 = v3 )
      {
        v3 = v1;
        if ( *((_QWORD *)v1 + i) )
        {
          sub_18015967C(*((PVOID *)v1 + i));
          v3 = *(void **)a1;
        }
        ++i;
      }
    }
    LOBYTE(v1) = AppXFreeMemory_0(v3);
  }
  return (char)v1;
}
