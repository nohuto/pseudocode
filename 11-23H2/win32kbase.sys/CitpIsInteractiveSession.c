/*
 * XREFs of ?CitpIsInteractiveSession@@YAEXZ
 * Callers:
 *     ?CitpParametersLoad@@YAXPEAU_CIT_PARAMETERS@@PEBG@Z
 *     ?CitpStart@@YAJXZ
 * Callees:
 *     <none>
 */

char __fastcall CitpIsInteractiveSession(__int64 a1)
{
  int v1; // ebx
  char v2; // cl
  BOOLEAN IsMultiSessionSku; // al

  v1 = *(_DWORD *)SGDGetUserSessionState(a1);
  if ( v1 != RtlGetCurrentServiceSessionId() )
  {
    return 1;
  }
  IsMultiSessionSku = RtlIsMultiSessionSku();
  v2 = 0;
  if ( !IsMultiSessionSku )
  {
    return 1;
  }
  return v2;
}
