/*
 * XREFs of RssGetInterfaceInformation @ 0x1C0249010
 * Callers:
 *     RssGetAllInterfaceParameters @ 0x1C024A1C0 (RssGetAllInterfaceParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssGetInterfaceInformation(int a1, bool *a2)
{
  unsigned int v4; // ebx
  PVOID *v5; // rax
  PVOID *v6; // rcx

  v4 = -1073741275;
  KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
  v5 = (PVOID *)RssBindingList;
  while ( v5 != &RssBindingList )
  {
    v6 = v5;
    v5 = (PVOID *)*v5;
    if ( *((_DWORD *)v6 + 13) == a1 )
    {
      v4 = 0;
      if ( a2 )
        *a2 = ((_DWORD)v6[16] & 0x40) != 0;
      break;
    }
  }
  KeReleaseMutex(&RssBindingListMutex, 0);
  return v4;
}
