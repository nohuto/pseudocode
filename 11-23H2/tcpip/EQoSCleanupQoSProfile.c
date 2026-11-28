/*
 * XREFs of EQoSCleanupQoSProfile @ 0x1C017B7E8
 * Callers:
 *     EQoSDereferenceQoSProfile @ 0x1C00BF738 (EQoSDereferenceQoSProfile.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C01747D8 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSpCleanupUrlSection @ 0x1C0176060 (EQoSpCleanupUrlSection.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x1C01762A4 (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSDissociateQoSProfile @ 0x1C017BA14 (EQoSDissociateQoSProfile.c)
 * Callees:
 *     EQoSpDereferenceFlowUnit @ 0x1C00B83F0 (EQoSpDereferenceFlowUnit.c)
 */

void __fastcall EQoSCleanupQoSProfile(void **P)
{
  void **v2; // rbx
  void ***v3; // rcx
  void **v4; // rax

  v2 = P + 11;
  while ( 1 )
  {
    v3 = (void ***)*v2;
    if ( *v2 == v2 )
      break;
    if ( v3[1] != v2 || (v4 = *v3, (*v3)[1] != v3) )
      __fastfail(3u);
    *v2 = v4;
    v4[1] = v2;
    *((_DWORD *)v3 + 5) |= 1u;
    EQoSpDereferenceFlowUnit(v3);
  }
  ExFreePoolWithTag(P, 0x70505145u);
}
