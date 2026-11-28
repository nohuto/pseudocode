/*
 * XREFs of sub_1801584AC @ 0x1801584AC
 * Callers:
 *     ExtensionProgIdExists @ 0x18015CA00 (ExtensionProgIdExists.c)
 *     GetPackageFamilyNameFromProgId @ 0x18015D640 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 */

char __fastcall sub_1801584AC(__int64 a1)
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
          AppXFreeMemory_0(*((PVOID *)v1 + i));
          v3 = *(void **)a1;
        }
        ++i;
      }
    }
    LOBYTE(v1) = AppXFreeMemory_0(v3);
  }
  return (char)v1;
}
