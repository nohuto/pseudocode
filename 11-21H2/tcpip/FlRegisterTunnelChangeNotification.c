/*
 * XREFs of FlRegisterTunnelChangeNotification @ 0x1C01B5D90
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 */

__int64 __fastcall FlRegisterTunnelChangeNotification(__int64 a1)
{
  __int64 v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 232LL)) )
    return 3221225558LL;
  *(_BYTE *)(v1 + 48) = 1;
  return 0LL;
}
