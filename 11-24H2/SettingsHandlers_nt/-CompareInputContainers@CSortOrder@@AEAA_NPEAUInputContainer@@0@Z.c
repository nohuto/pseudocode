/*
 * XREFs of ?CompareInputContainers@CSortOrder@@AEAA_NPEAUInputContainer@@0@Z @ 0x18029AD20
 * Callers:
 *     ?FindAssemblySortOrder@CSortOrder@@AEAAPEAV?$CListEntry@PEAUSortOrderItem@@@@PEAUInputContainer@@PEAV?$CList@PEAUSortOrderItem@@@@@Z @ 0x18029C114 (-FindAssemblySortOrder@CSortOrder@@AEAAPEAV-$CListEntry@PEAUSortOrderItem@@@@PEAUInputContainer@.c)
 * Callees:
 *     <none>
 */

char __fastcall CSortOrder::CompareInputContainers(
        CSortOrder *this,
        struct InputContainer *a2,
        struct InputContainer *a3)
{
  int v3; // eax
  unsigned __int16 *v5; // rax
  int v6; // r10d
  int v7; // r9d
  struct InputContainer *v8; // rdx
  char *v9; // r9
  int v10; // r8d
  int v11; // ecx

  if ( *(_WORD *)a2 != *(_WORD *)a3 )
    return 0;
  v3 = *((_DWORD *)a2 + 3);
  if ( v3 != *((_DWORD *)a3 + 3) )
    return 0;
  if ( v3 == 1 )
  {
    if ( *((_DWORD *)a2 + 1) != *((_DWORD *)a3 + 1) )
      return 0;
  }
  else
  {
    if ( v3 != 2 )
      return 0;
    v5 = (unsigned __int16 *)((char *)a2 + 20);
    do
    {
      v6 = *(unsigned __int16 *)((char *)v5 + a3 - a2);
      v7 = *v5 - v6;
      if ( v7 )
        break;
      ++v5;
    }
    while ( v6 );
    if ( v7 )
      return 0;
    v8 = (struct InputContainer *)((char *)a2 + 98);
    v9 = (char *)((struct InputContainer *)((char *)a3 + 98) - v8);
    do
    {
      v10 = *(unsigned __int16 *)&v9[(_QWORD)v8];
      v11 = *(unsigned __int16 *)v8 - v10;
      if ( v11 )
        break;
      v8 = (struct InputContainer *)((char *)v8 + 2);
    }
    while ( v10 );
    if ( v11 )
      return 0;
  }
  return 1;
}
