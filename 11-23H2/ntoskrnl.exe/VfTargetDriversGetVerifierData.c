/*
 * XREFs of VfTargetDriversGetVerifierData
 * Callers:
 *     CarGetDriverInfoFromViolationStack
 *     DifGetPluginPerDriverData
 *     VfHandlePoolAlloc
 *     VfTargetDriversIsEnabled
 *     VfUtilCheckRuleEnforcement
 *     VfUtilGetDriverName
 *     VfUtilGetSigningLevel
 *     VfUtilIsBootDriver
 * Callees:
 *     VfDriverIsKernelImageAddress
 *     VfTargetDriversGetNode
 */

__int64 __fastcall VfTargetDriversGetVerifierData(unsigned __int64 a1)
{
  int v1; // eax
  unsigned __int64 v2; // rcx
  bool v3; // zf
  _QWORD *Node; // rax

  LOBYTE(v1) = VfDriverIsKernelImageAddress(a1);
  if ( v1 )
  {
    v3 = KernelVerifier == 0;
  }
  else
  {
    if ( KernelVerifier )
    {
      if ( dword_140C37388 >= 2 )
      {
        goto LABEL_8;
      }
      return 0LL;
    }
    v3 = dword_140C37388 == 0;
  }
  if ( v3 )
  {
    return 0LL;
  }
LABEL_8:
  Node = VfTargetDriversGetNode(v2);
  if ( !Node )
  {
    return 0LL;
  }
  return Node[7];
}
