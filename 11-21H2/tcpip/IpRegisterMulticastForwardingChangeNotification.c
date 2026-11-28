/*
 * XREFs of IpRegisterMulticastForwardingChangeNotification @ 0x1C018C7F0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 */

__int64 __fastcall IpRegisterMulticastForwardingChangeNotification(__int64 a1)
{
  __int64 v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 19536LL)) )
    return 3221225558LL;
  *(_BYTE *)(v1 + 49) = 1;
  return 0LL;
}
