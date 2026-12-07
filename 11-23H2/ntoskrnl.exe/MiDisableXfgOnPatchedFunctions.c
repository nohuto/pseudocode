/*
 * XREFs of MiDisableXfgOnPatchedFunctions
 * Callers:
 *     <none>
 * Callees:
 *     MiIsProcessXfgEnabled
 *     MiValidateXfgUserCallTarget
 *     RtlDisableXfgOnTarget
 */

char __fastcall MiDisableXfgOnPatchedFunctions(__int64 a1, unsigned int *a2, int a3, unsigned __int8 a4)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rcx

  if ( a4 == *(_DWORD *)(a1 + 8) && a3 == 114688 )
  {
    v4 = *(_QWORD *)a1 + *a2;
    if ( (unsigned int)MiIsProcessXfgEnabled((__int64)KeGetCurrentThread()->ApcState.Process) )
    {
      if ( MiValidateXfgUserCallTarget(v4, (const signed __int64 **)(*(_QWORD *)(v5 + 1680) + 424LL)) )
      {
        RtlDisableXfgOnTarget(v4);
      }
    }
  }
  return 0;
}
