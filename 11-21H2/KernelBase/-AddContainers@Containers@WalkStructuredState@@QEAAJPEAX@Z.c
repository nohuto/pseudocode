/*
 * XREFs of ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x18011D99C
 * Callers:
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x18011DF64 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     EnumerateStateContainerItems @ 0x18000CBF0 (EnumerateStateContainerItems.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     CloseStateContainer @ 0x1800496C0 (CloseStateContainer.c)
 *     DuplicateStateContainerHandle @ 0x180090CB0 (DuplicateStateContainerHandle.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18011D4C8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18011DE68 (-Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

__int64 __fastcall WalkStructuredState::Containers::AddContainers(
        WalkStructuredState::Containers *this,
        StateContainer *a2)
{
  struct tag_STATE_ENUM_ITEM *v2; // rbx
  signed int LastWin32Error; // eax
  signed int v6; // esi
  struct tag_STATE_ENUM_ITEM *Heap; // rdi
  __int64 v8; // rdx
  const char *v9; // rax
  struct StateContainer *v10; // rax
  HKEY *v11; // rdi
  __int64 v12; // rdx
  const char *v13; // rax
  char *v15; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SIZE_T Size; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0LL;
  LODWORD(Size) = 0;
  while ( 1 )
  {
    if ( (unsigned int)EnumerateStateContainerItems((__int64)a2, 1, v2, &Size) )
    {
      if ( (_DWORD)Size )
      {
        v10 = DuplicateStateContainerHandle(a2);
        v11 = (HKEY *)v10;
        if ( !v10 )
        {
          v6 = -2147024882;
          LODWORD(v15) = Size;
          v12 = 353LL;
          v13 = "DuplicateStateContainerHandle %u";
          goto LABEL_19;
        }
        v6 = WalkStructuredState::Containers::Push(this, v10, v2);
        if ( v6 < 0 )
        {
          v12 = 355LL;
          LODWORD(v15) = Size;
          v13 = "Push %u";
LABEL_19:
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)v12,
            (int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
            (const char *)(unsigned int)v6,
            (unsigned __int64)v13,
            v15);
          if ( v11 )
            CloseStateContainer(v11);
          goto LABEL_23;
        }
        v2 = 0LL;
      }
LABEL_22:
      v6 = 0;
      goto LABEL_23;
    }
    LastWin32Error = RtlGetLastWin32Error();
    v6 = LastWin32Error;
    if ( LastWin32Error == 259 )
      goto LABEL_22;
    if ( LastWin32Error != 122 )
      break;
    Heap = (struct tag_STATE_ENUM_ITEM *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    if ( v2 != Heap )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v2);
      v2 = Heap;
    }
    if ( !v2 )
    {
      v6 = -2147024882;
      LODWORD(v15) = Size;
      v8 = 347LL;
      v9 = "RtlAllocateHeap %u";
LABEL_9:
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v8,
        (int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
        (const char *)(unsigned int)v6,
        (unsigned __int64)v9,
        v15);
      goto LABEL_23;
    }
  }
  if ( LastWin32Error > 0 )
    v6 = (unsigned __int16)LastWin32Error | 0x80070000;
  if ( v6 < 0 )
  {
    v8 = 344LL;
    LODWORD(v15) = Size;
    v9 = "EnumerateStateContainerItems %u";
    goto LABEL_9;
  }
LABEL_23:
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v2);
  return (unsigned int)v6;
}
