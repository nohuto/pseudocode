/*
 * XREFs of EQoSDissociateQoSProfile
 * Callers:
 *     EQoSpCleanupScratchTable
 *     EQoSpCleanupUrlScratch
 *     EQoSpPolicyAddPacketPolicyToScratchTable
 * Callees:
 *     EQoSCleanupQoSProfile
 */

void __fastcall EQoSDissociateQoSProfile(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 *v2; // rax

  v1 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v2 = (__int64 *)a1[1], (_QWORD *)*v2 != a1) )
  {
    __fastfail(3u);
  }
  *v2 = v1;
  *(_QWORD *)(v1 + 8) = v2;
  if ( _InterlockedDecrement((volatile signed __int32 *)a1 + 8) == 1 )
  {
    EQoSCleanupQoSProfile((void **)a1, v1);
  }
}
