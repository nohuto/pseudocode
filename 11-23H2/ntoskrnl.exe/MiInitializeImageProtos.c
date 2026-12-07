/*
 * XREFs of MiInitializeImageProtos
 * Callers:
 *     MiCreateImageFileMap
 * Callees:
 *     KeCopyPage
 *     KeYieldProcessorEx
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiEndingOffset
 *     MiGetEffectivePagePriorityThread
 *     MiGetPageForHeader
 *     MiInitializeTransitionPfn
 *     MiLockProtoPoolPageForce
 *     MiMapPageInHyperSpaceWorker
 *     MiReferenceControlAreaPfn
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiStartingOffset
 *     MiUnlockProtoPoolPage
 *     MiUnmapPageInHyperSpaceWorker
 *     MmMapLockedPagesSpecifyCache
 */

unsigned __int64 __fastcall MiInitializeImageProtos(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  unsigned __int64 result; // rax
  __int64 v4; // r9
  char v5; // si
  __int64 v6; // rbx
  __int64 v7; // rbp
  unsigned __int8 v8; // r15
  __int64 v9; // r12
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r14
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r12
  PVOID v15; // rbx
  unsigned __int64 v16; // r15
  __int64 v17; // rbx
  unsigned __int64 v18; // [rsp+30h] [rbp-78h]
  _QWORD *v19; // [rsp+38h] [rbp-70h]
  unsigned __int64 v20; // [rsp+40h] [rbp-68h]
  unsigned __int64 v21; // [rsp+48h] [rbp-60h]
  __int64 v22; // [rsp+50h] [rbp-58h]
  unsigned __int8 v25; // [rsp+C0h] [rbp+18h] BYREF
  int v26; // [rsp+C8h] [rbp+20h] BYREF

  v2 = *(_WORD *)(a1 + 60) & 0x3FF;
  v19 = *(_QWORD **)(qword_140C67488 + 8 * v2);
  v18 = *(unsigned int *)(a2 + 40);
  result = MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread(), a2, v2, a1);
  v5 = result;
  if ( (unsigned int)result > 5 )
  {
    v5 = 5;
  }
  else if ( (_DWORD)result )
  {
    v5 = result - 1;
  }
  v6 = v4 + 128;
  v7 = 0LL;
  v8 = 17;
  v25 = 17;
  if ( v4 != -128 )
  {
    do
    {
      v9 = *(_QWORD *)(v6 + 16);
      v10 = *(_QWORD *)(v6 + 8);
      v22 = v9;
      if ( (*(_BYTE *)(v6 + 34) & 2) == 0 )
      {
        v11 = MiStartingOffset(v6, v10, 0xFFFFFFFF);
        v20 = MiEndingOffset(v6);
        result = v10 + 8LL * *(unsigned int *)(v6 + 44);
        v21 = result;
        if ( v10 < result )
        {
          while ( 1 )
          {
            if ( (v10 & 0xFFF) == 0 || !v7 )
            {
              if ( v7 )
              {
                MiUnlockProtoPoolPage(v7, v8);
              }
              result = MiLockProtoPoolPageForce(v10, &v25);
              v8 = v25;
              v7 = result;
            }
            if ( v11 + 4096 > v18 )
            {
              break;
            }
            result = MI_READ_PTE_LOCK_FREE(v10);
            if ( (result & 1) == 0 && (result & 0xC00) != 0x800 && (result & 0x400) != 0 )
            {
              result = MiGetPageForHeader(v19, (*(_DWORD *)(a1 + 56) >> 20) & 0x7F, v12, v13);
              v14 = result;
              if ( result != -1LL )
              {
                if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
                {
                  v15 = *(PVOID *)(a2 + 24);
                }
                else
                {
                  v15 = MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0xC0000020);
                }
                v16 = MiMapPageInHyperSpaceWorker(v14, 0LL, 0x80000000);
                KeCopyPage(v16, (__int64)v15 + v11);
                if ( v11 + 4096 > v20 )
                {
                  memset((void *)(v16 - (unsigned int)(v11 - v20 + 4096) + 4096), 0, (unsigned int)(v11 - v20 + 4096));
                }
                MiUnmapPageInHyperSpaceWorker(v16, 0x11u, 0x80000000LL);
                v17 = 48 * v14 - 0x220000000000LL;
                MiReferenceControlAreaPfn(a1, 0LL, 1u);
                v26 = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v26);
                  }
                  while ( *(__int64 *)(v17 + 24) < 0 );
                }
                MiInitializeTransitionPfn(v14, (__int64 *)v10, -1LL);
                *(_BYTE *)(v17 + 35) ^= (*(_BYTE *)(v17 + 35) ^ v5) & 7;
                MiRemoveLockedPageChargeAndDecRef(48 * v14 - 0x220000000000LL);
                result = 0x7FFFFFFFFFFFFFFFLL;
                _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                v8 = v25;
              }
            }
            v10 += 8LL;
            v11 += 4096LL;
            if ( v10 >= v21 )
            {
              v9 = v22;
              goto LABEL_14;
            }
          }
          v9 = 0LL;
        }
LABEL_14:
        if ( v7 )
        {
          result = MiUnlockProtoPoolPage(v7, v8);
          v7 = 0LL;
        }
      }
      v6 = v9;
    }
    while ( v9 );
  }
  return result;
}
