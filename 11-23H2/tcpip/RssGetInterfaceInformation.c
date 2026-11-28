/*
 * XREFs of RssGetInterfaceInformation @ 0x1C025445C
 * Callers:
 *     RssGetAllInterfaceParameters @ 0x1C0255220 (RssGetAllInterfaceParameters.c)
 * Callees:
 *     RssUnlockBindingList @ 0x1C009F1FC (RssUnlockBindingList.c)
 *     RssLockBindingList @ 0x1C009F224 (RssLockBindingList.c)
 */

__int64 __fastcall RssGetInterfaceInformation(int a1, bool *a2)
{
  unsigned int v4; // ebx
  PVOID *v5; // rax
  PVOID *v6; // r8

  v4 = -1073741275;
  RssLockBindingList();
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
  RssUnlockBindingList();
  return v4;
}
