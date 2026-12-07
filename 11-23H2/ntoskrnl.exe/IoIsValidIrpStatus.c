/*
 * XREFs of IoIsValidIrpStatus
 * Callers:
 *     ViGenericIsValidIrpStatus
 * Callees:
 *     <none>
 */

LOGICAL IoIsValidIrpStatus(NTSTATUS Status)
{
  unsigned int v1; // r8d
  LOGICAL result; // eax
  int v3; // edx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  bool v6; // cf

  v1 = (unsigned __int16)Status;
  if ( (Status & 0x20000000) != 0 )
  {
    return 1;
  }
  result = 0;
  v3 = Status & 0xFFF0000;
  if ( (Status & 0xFFF0000u) >= 0xED0000 )
  {
    return result;
  }
  v4 = (unsigned int)Status >> 30;
  if ( !v4 )
  {
    v6 = v1 < 0x250;
    goto LABEL_12;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v6 = v1 < 0x400;
LABEL_12:
    LOBYTE(result) = v6;
    return result;
  }
  if ( v5 != 1 || v3 == 458752 || v1 < 0x400 )
  {
    return 1;
  }
  return result;
}
