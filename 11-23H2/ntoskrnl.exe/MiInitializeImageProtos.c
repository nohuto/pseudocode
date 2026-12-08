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

unsigned __int64 __fastcall MiInitializeImageProtos(__int64 a1, struct _MDL *a2)
{
  unsigned __int64 result; // rax
  __int64 v3; // r9
  char v4; // si
  __int64 v5; // rbx
  unsigned __int64 v6; // rbp
  unsigned __int8 v7; // r15
  __int64 v8; // r12
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r12
  PVOID MappedSystemVa; // rbx
  unsigned __int64 v13; // r15
  __int64 v14; // rbx
  unsigned __int64 ByteCount; // [rsp+30h] [rbp-78h]
  _QWORD *v16; // [rsp+38h] [rbp-70h]
  unsigned __int64 v17; // [rsp+40h] [rbp-68h]
  unsigned __int64 v18; // [rsp+48h] [rbp-60h]
  __int64 v19; // [rsp+50h] [rbp-58h]
  unsigned __int8 v22; // [rsp+C0h] [rbp+18h] BYREF
  int v23; // [rsp+C8h] [rbp+20h] BYREF

  v16 = *(_QWORD **)(qword_140C67488 + 8LL * (*(_WORD *)(a1 + 60) & 0x3FF));
  ByteCount = a2->ByteCount;
  result = MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread());
  v4 = result;
  if ( (unsigned int)result > 5 )
  {
    v4 = 5;
  }
  else if ( (_DWORD)result )
  {
    v4 = result - 1;
  }
  v5 = v3 + 128;
  v6 = 0LL;
  v7 = 17;
  v22 = 17;
  if ( v3 != -128 )
  {
    do
    {
      v8 = *(_QWORD *)(v5 + 16);
      v9 = *(_QWORD *)(v5 + 8);
      v19 = v8;
      if ( (*(_BYTE *)(v5 + 34) & 2) == 0 )
      {
        v10 = MiStartingOffset(v5, v9, 0xFFFFFFFF);
        v17 = MiEndingOffset(v5);
        result = v9 + 8LL * *(unsigned int *)(v5 + 44);
        v18 = result;
        if ( v9 < result )
        {
          while ( 1 )
          {
            if ( (v9 & 0xFFF) == 0 || !v6 )
            {
              if ( v6 )
              {
                MiUnlockProtoPoolPage(v6, v7);
              }
              result = MiLockProtoPoolPageForce(v9, &v22);
              v7 = v22;
              v6 = result;
            }
            if ( v10 + 4096 > ByteCount )
            {
              break;
            }
            result = MI_READ_PTE_LOCK_FREE(v9);
            if ( (result & 1) == 0 && (result & 0xC00) != 0x800 && (result & 0x400) != 0 )
            {
              result = MiGetPageForHeader(v16, (*(_DWORD *)(a1 + 56) >> 20) & 0x7F);
              v11 = result;
              if ( result != -1LL )
              {
                if ( (a2->MdlFlags & 5) != 0 )
                {
                  MappedSystemVa = a2->MappedSystemVa;
                }
                else
                {
                  MappedSystemVa = MmMapLockedPagesSpecifyCache(a2, 0, MmCached, 0LL, 0, 0xC0000020);
                }
                v13 = MiMapPageInHyperSpaceWorker(v11, 0LL, 0x80000000);
                KeCopyPage(v13, (__int64)MappedSystemVa + v10);
                if ( v10 + 4096 > v17 )
                {
                  memset((void *)(v13 - (unsigned int)(v10 - v17 + 4096) + 4096), 0, (unsigned int)(v10 - v17 + 4096));
                }
                MiUnmapPageInHyperSpaceWorker(v13, 0x11u);
                v14 = 48 * v11 - 0x220000000000LL;
                MiReferenceControlAreaPfn(a1, 0LL, 1u);
                v23 = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v23);
                  }
                  while ( *(__int64 *)(v14 + 24) < 0 );
                }
                MiInitializeTransitionPfn(v11, (__int64 *)v9, -1LL);
                *(_BYTE *)(v14 + 35) ^= (*(_BYTE *)(v14 + 35) ^ v4) & 7;
                MiRemoveLockedPageChargeAndDecRef(48 * v11 - 0x220000000000LL);
                result = 0x7FFFFFFFFFFFFFFFLL;
                _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                v7 = v22;
              }
            }
            v9 += 8LL;
            v10 += 4096LL;
            if ( v9 >= v18 )
            {
              v8 = v19;
              goto LABEL_14;
            }
          }
          v8 = 0LL;
        }
LABEL_14:
        if ( v6 )
        {
          result = MiUnlockProtoPoolPage(v6, v7);
          v6 = 0LL;
        }
      }
      v5 = v8;
    }
    while ( v8 );
  }
  return result;
}
