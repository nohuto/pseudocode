/*
 * XREFs of ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x1800A9218
 * Callers:
 *     UnregisterStateLock @ 0x1800A90A0 (UnregisterStateLock.c)
 *     CreateStateLock @ 0x1800A91D0 (CreateStateLock.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x1800868A8 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x1800A9294 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall StateLock::Create(void *a1, struct _HSTATE_LOCK **a2)
{
  int v3; // ebx
  struct _HSTATE_LOCK *Heap; // rax
  const char *v6; // rax
  __int64 v7; // rdx
  const char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int16 *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  v3 = StateLock::BuildFilename(a1, &v10);
  if ( v3 < 0 )
  {
    v6 = "BuildFilename";
    v7 = 106LL;
  }
  else
  {
    Heap = (struct _HSTATE_LOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
    if ( Heap )
    {
      *(_QWORD *)Heap = v10;
      *((_QWORD *)Heap + 1) = 0LL;
      *a2 = Heap;
      AutoPtrRtlHeapDeallocate<unsigned short>(0LL);
      return 0LL;
    }
    v6 = "new";
    v3 = -2147024882;
    v7 = 109LL;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v7,
    (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
    (const char *)(unsigned int)v3,
    (unsigned __int64)v6,
    v8);
  AutoPtrRtlHeapDeallocate<unsigned short>(v10);
  return (unsigned int)v3;
}
