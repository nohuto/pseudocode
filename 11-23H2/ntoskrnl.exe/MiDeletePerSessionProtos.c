/*
 * XREFs of MiDeletePerSessionProtos
 * Callers:
 *     MiDeleteSessionDriverProtos
 *     MiFreeSubsectionProtos
 * Callees:
 *     ExFreePoolWithTag
 *     KeSetPagePrivilege
 *     MI_READ_PTE_LOCK_FREE
 *     MiClearPfnImageVerified
 *     MiDeleteTransitionPte
 *     MiGetPagePrivilege
 *     MiLockLeafPage
 *     MiLockProtoPoolPageForce
 *     MiReleasePageFileSpace
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReturnCommit
 *     MiSwizzleInvalidPte
 *     MiUnlockProtoPoolPage
 *     MiUpdateSystemProtoPtesTree
 */

unsigned __int64 __fastcall MiDeletePerSessionProtos(unsigned __int64 *P)
{
  __int64 v1; // r9
  __int64 v2; // rsi
  unsigned __int8 v3; // r12
  ULONG_PTR v4; // rbx
  __int64 v6; // r8
  __int64 v7; // rdi
  unsigned __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // r13
  __int64 v12; // rax
  ULONG_PTR v13; // rbp
  __int64 v14; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int128 v18[4]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int8 v19; // [rsp+70h] [rbp+8h] BYREF
  ULONG_PTR v20; // [rsp+78h] [rbp+10h]

  v1 = P[8];
  v2 = 0LL;
  v3 = 17;
  v4 = P[9];
  v6 = *(_QWORD *)v1;
  v7 = *(_QWORD *)(v1 + 8);
  v8 = *(unsigned int *)(v1 + 44);
  v19 = 17;
  v9 = *(_WORD *)(v6 + 60) & 0x3FF;
  v10 = *P + ((v7 - *(_QWORD *)(v6 + 136)) >> 3 << 12);
  v18[0] = (unsigned __int64)v10;
  v11 = *(_QWORD *)(qword_140C67488 + 8 * v9);
  v20 = v4 + 8 * v8;
  if ( v4 < v20 )
  {
    do
    {
      if ( (v4 & 0xFFF) == 0 || !v2 )
      {
        if ( v2 )
        {
          MiUnlockProtoPoolPage(v2, v3);
        }
        v12 = MiLockProtoPoolPageForce(v4, &v19);
        v3 = v19;
        v2 = v12;
      }
      v13 = MiLockLeafPage((__int64 *)v4, 0);
      v14 = MI_READ_PTE_LOCK_FREE(v4);
      if ( v13 )
      {
        if ( (MiFlags & 0xC000) == 0xC000 && (unsigned int)MiGetPagePrivilege(v13, 1, 0LL) )
        {
          MiRemoveLockedPageChargeAndDecRef(v13);
          KeSetPagePrivilege(0xAAAAAAAAAAAAAAABuLL * ((__int64)(v13 + 0x220000000000LL) >> 4), v18, 16);
          MiClearPfnImageVerified(v13, 4);
          v10 = *(_QWORD *)&v18[0];
        }
        if ( (unsigned int)MiDeleteTransitionPte(v4, v13, 0x11u, 1) == 3 )
        {
          --v8;
        }
      }
      else
      {
        if ( !v14 )
        {
          break;
        }
        if ( (v14 & 0x400) == 0 )
        {
          v16 = MiSwizzleInvalidPte(768LL, v14);
          if ( v17 != v16 )
          {
            MiReleasePageFileSpace(v11, v17, 1);
          }
        }
      }
      v10 += 4096LL;
      v4 += 8LL;
      *(_QWORD *)&v18[0] = v10;
    }
    while ( v4 < v20 );
    if ( v2 )
    {
      MiUnlockProtoPoolPage(v2, v3);
    }
  }
  MiReturnCommit(v11, v8, v6, v1);
  MiUpdateSystemProtoPtesTree(P + 3, 0);
  ExFreePoolWithTag((PVOID)P[9], 0);
  ExFreePoolWithTag(P, 0);
  return v8;
}
