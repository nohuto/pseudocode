/*
 * XREFs of ?RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x1802C4550
 * Callers:
 *     <none>
 * Callees:
 *     ?Search@?$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z @ 0x1802C4614 (-Search@-$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z.c)
 *     DSA_DeleteItem @ 0x1803FF150 (DSA_DeleteItem.c)
 */

__int64 __fastcall CBandWorkArea::RemoveBandDependency(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  v2 = (RTL_SRWLOCK *)(a1 + 32);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  v4 = CDSA_Base<enum ZBID>::Search(a1 + 24, &v7);
  if ( v4 == -1 )
    v5 = -2147023728;
  else
    v5 = !g_pfn_DSA_DeleteItem(*(HDSA *)(a1 + 24), v4) ? 0x80004005 : 0;
  ReleaseSRWLockExclusive(v2);
  return v5;
}
