/*
 * XREFs of DrvSessionHasAnyGraphicsDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 */

__int64 DrvSessionHasAnyGraphicsDevice()
{
  __int64 v0; // rcx
  unsigned int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx

  v1 = 1;
  if ( !IS_USERCRIT_OWNED_AT_ALL() )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( gProtocolType != -1 )
  {
    v2 = *(_QWORD *)(SGDGetSessionState(v0) + 24);
    if ( gProtocolType )
    {
      v3 = *(_QWORD *)(v2 + 1344);
    }
    else
    {
      v3 = *(_QWORD *)(v2 + 1352);
    }
    if ( !v3 || (*(_DWORD *)(v3 + 160) & 0x2000000) != 0 && !*(_QWORD *)(v3 + 128) )
    {
      return 0;
    }
  }
  return v1;
}
