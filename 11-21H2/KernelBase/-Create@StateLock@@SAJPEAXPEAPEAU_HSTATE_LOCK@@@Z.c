/*
 * XREFs of ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x1801184D8
 * Callers:
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x1801186C0 (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     CreateStateLock @ 0x180118C30 (CreateStateLock.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18008515C (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x180118274 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall StateLock::Create(StateSpace *a1, struct _HSTATE_LOCK **a2)
{
  unsigned __int16 *v3; // rbx
  int v4; // edi
  const char *v5; // rax
  __int64 v6; // rdx
  struct _HSTATE_LOCK *Heap; // rax
  const char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int16 *v11; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v11 = 0LL;
  v4 = StateLock::BuildFilename(a1, &v11);
  if ( v4 < 0 )
  {
    v5 = "BuildFilename";
    v6 = 106LL;
LABEL_6:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v6,
      (int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
      (const char *)(unsigned int)v4,
      (unsigned __int64)v5,
      v9);
    v3 = v11;
    goto LABEL_7;
  }
  Heap = (struct _HSTATE_LOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  if ( !Heap )
  {
    v5 = "new";
    v4 = -2147024882;
    v6 = 109LL;
    goto LABEL_6;
  }
  v4 = 0;
  *(_QWORD *)Heap = v11;
  *((_QWORD *)Heap + 1) = 0LL;
  *a2 = Heap;
LABEL_7:
  AutoPtrRtlHeapDeallocate<unsigned short>(v3);
  return (unsigned int)v4;
}
