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

__int64 __fastcall PsWow64IsMachineSupported(unsigned __int16 a1, __int64 a2)
{
  __int16 EquivalentMachineCHPE; // ax
  int v3; // r9d
  __int16 v4; // cx
  int v5; // edx
  _UNKNOWN **SystemDllInfo; // rax
  int v7; // edx
  __int16 v8; // r8

  if ( !a1 )
  {
    return 0LL;
  }
  EquivalentMachineCHPE = RtlWow64GetEquivalentMachineCHPE(a1, a2, a1);
  if ( EquivalentMachineCHPE != v4 )
  {
    return 0LL;
  }
  v5 = v3;
  while ( 1 )
  {
    SystemDllInfo = PsQuerySystemDllInfo(v5);
    if ( SystemDllInfo )
    {
      if ( (*(_DWORD *)SystemDllInfo & 8) != 0 && *((_WORD *)SystemDllInfo + 1) == v8 )
      {
        break;
      }
    }
    v5 = v7 + 1;
    if ( v5 >= 7 )
    {
      return 0LL;
    }
  }
  return 1LL;
}
