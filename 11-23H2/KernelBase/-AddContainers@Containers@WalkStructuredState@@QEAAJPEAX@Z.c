/*
 * XREFs of ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x18014D5C8
 * Callers:
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x18014DBA0 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     EnumerateStateContainerItems @ 0x1800179F0 (EnumerateStateContainerItems.c)
 *     DuplicateStateContainerHandle @ 0x180067DD0 (DuplicateStateContainerHandle.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18014D0BC (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??1AutoHandleContainer@State@@QEAA@XZ @ 0x18014D0F0 (--1AutoHandleContainer@State@@QEAA@XZ.c)
 *     ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18014DAA4 (-Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

__int64 __fastcall WalkStructuredState::Containers::AddContainers(
        WalkStructuredState::Containers *this,
        StateContainer *a2)
{
  PVOID v2; // rbx
  signed int LastWin32Error; // eax
  signed int v6; // edi
  PVOID Heap; // rdi
  void *v8; // rcx
  HKEY *v9; // rax
  __int64 v10; // rdx
  const char *v11; // rax
  void *v13; // rcx
  char *v14; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SIZE_T Size; // [rsp+60h] [rbp+18h] BYREF
  HKEY *v17; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0LL;
  LODWORD(Size) = 0;
  while ( !(unsigned int)EnumerateStateContainerItems((__int64)a2, 1, v2, &Size) )
  {
    LastWin32Error = RtlGetLastWin32Error();
    v6 = LastWin32Error;
    if ( LastWin32Error == 259 )
      goto LABEL_22;
    if ( LastWin32Error != 122 )
    {
      if ( LastWin32Error > 0 )
        v6 = (unsigned __int16)LastWin32Error | 0x80070000;
      if ( v6 < 0 )
      {
        LODWORD(v14) = Size;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x158,
          (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
          (const char *)(unsigned int)v6,
          (unsigned __int64)"EnumerateStateContainerItems %u",
          v14);
      }
LABEL_19:
      v8 = v2;
LABEL_20:
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v8);
      return (unsigned int)v6;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    if ( v2 != Heap )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v2);
      v2 = Heap;
    }
    if ( !v2 )
    {
      v6 = -2147024882;
      LODWORD(v14) = Size;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x15B,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
        (const char *)0x8007000ELL,
        (unsigned __int64)"RtlAllocateHeap %u",
        v14);
      v8 = 0LL;
      goto LABEL_20;
    }
  }
  if ( (_DWORD)Size )
  {
    v9 = (HKEY *)DuplicateStateContainerHandle(a2);
    v17 = v9;
    if ( !v9 )
    {
      v6 = -2147024882;
      LODWORD(v14) = Size;
      v10 = 353LL;
      v11 = "DuplicateStateContainerHandle %u";
LABEL_18:
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v10,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
        (const char *)(unsigned int)v6,
        (unsigned __int64)v11,
        v14);
      State::AutoHandleContainer::~AutoHandleContainer(&v17);
      goto LABEL_19;
    }
    v6 = WalkStructuredState::Containers::Push(this, v9, (struct tag_STATE_ENUM_ITEM *)v2);
    if ( v6 < 0 )
    {
      v11 = "Push %u";
      LODWORD(v14) = Size;
      v10 = 355LL;
      goto LABEL_18;
    }
    v13 = 0LL;
  }
  else
  {
LABEL_22:
    v13 = v2;
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v13);
  return 0LL;
}
