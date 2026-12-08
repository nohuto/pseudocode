/*
 * XREFs of PsWow64IsMachineSupported
 * Callers:
 *     CmpSetVersionData
 *     PsGetSupportedProcessorArchitectures
 *     PspSelectMachineForProcess
 * Callees:
 *     PsQuerySystemDllInfo
 *     RtlWow64GetEquivalentMachineCHPE
 */

__int64 __fastcall PsWow64IsMachineSupported(__int16 a1)
{
  __int16 EquivalentMachineCHPE; // ax
  int v2; // r9d
  __int16 v3; // cx
  int v4; // edx
  _UNKNOWN **SystemDllInfo; // rax
  int v6; // edx
  __int16 v7; // r8

  if ( !a1 )
  {
    return 0LL;
  }
  EquivalentMachineCHPE = RtlWow64GetEquivalentMachineCHPE(a1);
  if ( EquivalentMachineCHPE != v3 )
  {
    return 0LL;
  }
  v4 = v2;
  while ( 1 )
  {
    SystemDllInfo = PsQuerySystemDllInfo(v4);
    if ( SystemDllInfo )
    {
      if ( (*(_DWORD *)SystemDllInfo & 8) != 0 && *((_WORD *)SystemDllInfo + 1) == v7 )
      {
        break;
      }
    }
    v4 = v6 + 1;
    if ( v4 >= 7 )
    {
      return 0LL;
    }
  }
  return 1LL;
}
