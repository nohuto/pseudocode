/*
 * XREFs of PsIsMachineSupportedNoWow
 * Callers:
 *     PspSelectMachineForProcess
 * Callees:
 *     PsQuerySystemDllInfo
 */

bool __fastcall PsIsMachineSupportedNoWow(__int16 a1)
{
  bool result; // al
  unsigned __int16 v2; // dx
  _UNKNOWN **SystemDllInfo; // r8

  if ( a1 == -31132 )
  {
    return 1;
  }
  SystemDllInfo = PsQuerySystemDllInfo(4);
  result = 0;
  if ( SystemDllInfo )
  {
    return *((_WORD *)SystemDllInfo + 1) == v2;
  }
  return result;
}
