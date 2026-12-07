/*
 * XREFs of ?RawInputMouseRequestedByForeground@@YAHXZ
 * Callers:
 *     EditionGetMouseWheelRoutingMode
 * Callees:
 *     <none>
 */

__int64 __fastcall RawInputMouseRequestedByForeground(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( gpqForeground
    && *(_QWORD *)(gpqForeground + 104LL)
    && *(_DWORD *)(SGDGetUserSessionState(gpqForeground, a2, a3) + 15964) )
  {
    return (unsigned int)IsDesktopApp(*(_QWORD *)(*(_QWORD *)(gpqForeground + 104LL) + 432LL)) != 0;
  }
  return v3;
}
