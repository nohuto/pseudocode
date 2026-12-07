/*
 * XREFs of IppDereferencePath
 * Callers:
 *     Ipv4pReceiveRoutingHeader
 * Callees:
 *     IppCleanupPathPrimitive
 */

__int64 __fastcall IppDereferencePath(__int64 a1)
{
  bool v1; // zf
  unsigned __int32 v2; // ebx

  v1 = *(_DWORD *)(a1 + 80) == 0;
  *(_DWORD *)(a1 + 84) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( v1 )
  {
    KeBugCheck(0x1Cu);
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 80));
  if ( !v2 )
  {
    IppCleanupPathPrimitive((unsigned int *)a1);
  }
  return v2;
}
