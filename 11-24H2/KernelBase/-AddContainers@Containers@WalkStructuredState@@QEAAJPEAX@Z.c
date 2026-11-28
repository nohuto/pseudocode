/*
 * XREFs of ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x180143444
 * Callers:
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x180143A50 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     DuplicateStateContainerHandle @ 0x1800F1630 (DuplicateStateContainerHandle.c)
 *     EnumerateStateContainerItems @ 0x180118DA0 (EnumerateStateContainerItems.c)
 *     ?AutoHandleCloseContainer@State@@YAXPEAX@Z @ 0x18014361C (-AutoHandleCloseContainer@State@@YAXPEAX@Z.c)
 *     ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180143954 (-Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

__int64 __fastcall WalkStructuredState::Containers::AddContainers(WalkStructuredState::Containers *this, __int64 a2)
{
  PVOID v2; // rbx
  signed int LastWin32Error; // eax
  unsigned int v6; // edi
  PVOID Heap; // rdi
  State *v9; // rax
  State *v10; // rdi
  int v11; // esi
  __int64 v12; // rdx
  const char *v13; // rax
  void *v14; // rdx
  void *v15; // rdx
  void *v16; // rcx
  char *v17; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SIZE_T Size; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  LODWORD(Size) = 0;
  while ( !(unsigned int)EnumerateStateContainerItems(a2, 1, v2, &Size) )
  {
    LastWin32Error = RtlGetLastWin32Error();
    v6 = LastWin32Error;
    if ( LastWin32Error == 259 )
      goto LABEL_21;
    if ( LastWin32Error != 122 )
    {
      if ( LastWin32Error > 0 )
        v6 = (unsigned __int16)LastWin32Error | 0x80070000;
      if ( (v6 & 0x80000000) != 0 )
      {
        LODWORD(v17) = Size;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x158,
          (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
          (const char *)v6,
          (unsigned __int64)"EnumerateStateContainerItems %u",
          v17);
      }
      goto LABEL_19;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    if ( v2 != Heap )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v2);
      v2 = Heap;
    }
    if ( !v2 )
    {
      LODWORD(v17) = Size;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x15B,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
        (const char *)0x8007000ELL,
        (unsigned __int64)"RtlAllocateHeap %u",
        v17);
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
      return 2147942414LL;
    }
  }
  if ( (_DWORD)Size )
  {
    v9 = (State *)DuplicateStateContainerHandle(a2);
    v10 = v9;
    if ( !v9 )
    {
      v11 = -2147024882;
      LODWORD(v17) = Size;
      v12 = 353LL;
      v13 = "DuplicateStateContainerHandle %u";
LABEL_18:
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v12,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
        (const char *)(unsigned int)v11,
        (unsigned __int64)v13,
        v17);
      State::AutoHandleCloseContainer(v10, v15);
      v6 = v11;
LABEL_19:
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v2);
      return v6;
    }
    v11 = WalkStructuredState::Containers::Push(this, v9, (struct tag_STATE_ENUM_ITEM *)v2);
    if ( v11 < 0 )
    {
      v13 = "Push %u";
      LODWORD(v17) = Size;
      v12 = 355LL;
      goto LABEL_18;
    }
    State::AutoHandleCloseContainer(0LL, v14);
    v16 = 0LL;
  }
  else
  {
LABEL_21:
    v16 = v2;
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v16);
  return 0LL;
}
