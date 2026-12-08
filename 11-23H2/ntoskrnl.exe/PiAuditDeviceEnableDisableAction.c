/*
 * XREFs of PiAuditDeviceEnableDisableAction
 * Callers:
 *     PipClearDevNodeProblem
 *     PipSetDevNodeProblem
 * Callees:
 *     PiAuditDeviceOperation
 */

__int64 __fastcall PiAuditDeviceEnableDisableAction(__int64 a1, int a2, int a3)
{
  int v3; // edx
  __int64 result; // rax

  if ( a2 == 22 )
  {
    if ( a3 == 22 )
    {
      return result;
    }
    v3 = 4;
  }
  else
  {
    if ( a3 != 22 )
    {
      return result;
    }
    v3 = 2;
  }
  return PiAuditDeviceOperation((UNICODE_STRING *)a1, v3, 1);
}
