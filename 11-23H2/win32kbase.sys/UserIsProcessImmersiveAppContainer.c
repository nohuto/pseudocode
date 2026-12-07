/*
 * XREFs of UserIsProcessImmersiveAppContainer
 * Callers:
 *     ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 *     ?vAppContainerOwner@SURFACE@@QEAAXPEAU_EPROCESS@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UserIsProcessImmersiveAppContainer(__int64 a1)
{
  __int64 ProcessWin32Process; // rax
  unsigned int v2; // ecx
  int v4; // edx

  ProcessWin32Process = PsGetProcessWin32Process(a1);
  v2 = 0;
  if ( !ProcessWin32Process || !*(_QWORD *)ProcessWin32Process )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(ProcessWin32Process + 900) )
  {
    v4 = *(_DWORD *)(ProcessWin32Process + 824);
    if ( (v4 & 0x30) == 0x10 )
    {
      return (v4 & 0x200) == 0;
    }
  }
  return v2;
}
