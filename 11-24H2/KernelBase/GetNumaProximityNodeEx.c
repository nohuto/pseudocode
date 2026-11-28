/*
 * XREFs of GetNumaProximityNodeEx @ 0x180193170
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetNumaProximityNodeEx(ULONG ProximityId, PUSHORT NodeNumber)
{
  int v3; // eax
  ULONG v5; // [rsp+30h] [rbp+8h] BYREF
  ULONG v6; // [rsp+40h] [rbp+18h] BYREF
  int v7; // [rsp+44h] [rbp+1Ch]

  v7 = 0;
  v5 = 0;
  v6 = ProximityId;
  v3 = NtQuerySystemInformation(SystemNumaProximityNodeInformation, &v6, 8u, &v5);
  if ( v3 >= 0 )
  {
    *NodeNumber = v7;
    return 1;
  }
  else
  {
    BaseSetLastNTError(v3);
    return 0;
  }
}
