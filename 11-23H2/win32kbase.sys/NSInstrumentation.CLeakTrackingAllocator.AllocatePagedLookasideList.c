/*
 * XREFs of ?AllocatePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_KIII@Z
 * Callers:
 *     ?HmgInitializeLookAsideList@@YAHKKKG@Z
 *     ?InitializeScanLookAsideList@RGNMEMOBJ@@SAHXZ
 *     InitQEntryLookaside
 *     Win32AllocPagedLookasideList
 *     Win32UAFMAllocPagedLookasideList
 * Callees:
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 */

_BYTE *__fastcall NSInstrumentation::CLeakTrackingAllocator::AllocatePagedLookasideList(
        NSInstrumentation::CLeakTrackingAllocator *this,
        SIZE_T a2,
        ULONG a3,
        unsigned int a4,
        USHORT Depth)
{
  NSInstrumentation::CPointerHashTable **v5; // rdi
  unsigned __int64 Tag; // rbp
  _BYTE *v9; // rax
  _BYTE *v10; // rbx
  unsigned __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = (unsigned __int64)this;
  v5 = (NSInstrumentation::CPointerHashTable **)gpLeakTrackingAllocator;
  Tag = a4;
  if ( *(_DWORD *)gpLeakTrackingAllocator == 1 )
  {
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, a4) )
    {
      return 0LL;
    }
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(v5[1], Tag);
  }
  v9 = NSInstrumentation::CLeakTrackingAllocator::Allocate(
         (NSInstrumentation::CLeakTrackingAllocator *)v5,
         68LL,
         0x90uLL,
         a3);
  v10 = v9;
  if ( v9 )
  {
    v12 = 0LL;
    *(_DWORD *)v9 = Tag;
    if ( *(_DWORD *)v5 )
    {
      if ( *(_DWORD *)v5 != 1 )
      {
        if ( *(_DWORD *)v5 == 2 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                 (NSInstrumentation::CLeakTrackingAllocator *)v5,
                 Tag,
                 &v12) )
          {
            a2 += 16LL;
            v10[4] = v12;
            v10[5] = 1;
          }
          else
          {
            v10[5] = 0;
          }
        }
        goto LABEL_5;
      }
      a2 += 16LL;
    }
    v9[5] = 0;
LABEL_5:
    ExInitializePagedLookasideList(
      (PPAGED_LOOKASIDE_LIST)(v10 + 16),
      lambda_c133004e6954e14cd1689f8a8d3530b0_::_lambda_invoker_cdecl__enum__POOL_TYPE_unsigned___int64_unsigned_long_,
      lambda_b5ab72610ca6305d588698d100652821_::_lambda_invoker_cdecl__void___,
      0x220u,
      a2,
      Tag,
      Depth);
    return v10;
  }
  return 0LL;
}
