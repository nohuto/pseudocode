/*
 * XREFs of IpRegisterNeighborChangeNotification @ 0x1C00C5DB0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 */

__int64 __fastcall IpRegisterNeighborChangeNotification(__int64 a1)
{
  __int64 v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 19536LL)) )
    return 3221225558LL;
  *(_BYTE *)(v1 + 47) = 1;
  return 0LL;
}
