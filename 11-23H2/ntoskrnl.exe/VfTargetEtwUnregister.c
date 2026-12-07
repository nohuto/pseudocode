/*
 * XREFs of VfTargetEtwUnregister
 * Callers:
 *     VerifierEtwUnregister
 * Callees:
 *     ExFreePoolWithTag
 *     VerifierBugCheckIfAppropriate
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 */

void __fastcall VfTargetEtwUnregister(__int64 a1, __int64 a2)
{
  int v3; // edi
  void *v4; // rbx
  unsigned __int64 v5; // r8
  _QWORD *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  _QWORD *v10; // rdx
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF

  v11 = 0LL;
  if ( !VfSafeMode )
  {
    v3 = 0;
    v4 = 0LL;
    VfAvlInitializeLockContext((__int64)&v11, 0, a2);
    v6 = VfAvlLookupTreeNode(ViTargetDriversAvl, (__int64)&v11, v5, 1LL);
    if ( v6 )
    {
      v7 = v6[7];
      if ( v7 )
      {
        v8 = *(_QWORD **)(v7 + 16);
        if ( v8 == (_QWORD *)(v7 + 16) )
        {
LABEL_7:
          if ( !dword_140C139A0 && (*(_DWORD *)(v7 + 32) & 1) == 0 && (MmVerifierData & 0x800) != 0 )
          {
            VerifierBugCheckIfAppropriate(0xC4u, 0xDCuLL, 0LL, 0LL, 0LL);
          }
        }
        else
        {
          while ( 1 )
          {
            v4 = v8;
            v9 = (_QWORD *)*v8;
            if ( v8[2] == a1 )
            {
              break;
            }
            v8 = (_QWORD *)*v8;
            if ( v9 == (_QWORD *)(v7 + 16) )
            {
              goto LABEL_7;
            }
          }
          v3 = 1;
          if ( (_QWORD *)v9[1] != v8 || (v10 = (_QWORD *)v8[1], (_QWORD *)*v10 != v8) )
          {
            __fastfail(3u);
          }
          *v10 = v9;
          v9[1] = v10;
        }
      }
    }
    VfAvlCleanupLockContext((__int64)&v11);
    if ( v3 )
    {
      ExFreePoolWithTag(v4, 0);
    }
  }
}
