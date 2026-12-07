/*
 * XREFs of RIMApiSetIsPointerInputTypeRedirected
 * Callers:
 *     RIMUpdatePrimaryAndFinalizePointerFlags
 *     RIMUpdatePrimaryDevice
 * Callees:
 *     <none>
 */

__int64 __fastcall RIMApiSetIsPointerInputTypeRedirected(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rcx

  v1 = 1;
  if ( (_DWORD)a1 == 2 )
  {
    v1 = 0;
    if ( *(_DWORD *)(SGDGetUserSessionState(a1) + 528) )
    {
      v3 = *(_DWORD *)(SGDGetUserSessionState(v2) + 532);
LABEL_7:
      LOBYTE(v1) = v3 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC);
    }
  }
  else if ( (_DWORD)a1 == 3 )
  {
    v1 = 0;
    if ( *(_DWORD *)(SGDGetUserSessionState(a1) + 536) )
    {
      v3 = *(_DWORD *)(SGDGetUserSessionState(v4) + 540);
      goto LABEL_7;
    }
  }
  return v1;
}
