/*
 * XREFs of ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x18014E024
 * Callers:
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x18014DBA0 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     EnumerateStateContainerItems @ 0x1800179F0 (EnumerateStateContainerItems.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18014D0BC (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x18014DDB4 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 */

__int64 __fastcall WalkStructuredState::WalkSettings(
        HKEY *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  PVOID v8; // rbx
  signed int LastWin32Error; // eax
  signed int v10; // edi
  PVOID Heap; // rdi
  const struct tag_STATE_ENUM_ITEM *v13; // rsi
  signed int v14; // eax
  char *v15; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  SIZE_T Size; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0LL;
  LODWORD(Size) = 0;
  while ( !(unsigned int)EnumerateStateContainerItems((__int64)a1, 2, v8, &Size) )
  {
    LastWin32Error = RtlGetLastWin32Error();
    v10 = LastWin32Error;
    if ( LastWin32Error == 259 )
      goto LABEL_20;
    if ( LastWin32Error != 122 )
    {
      if ( LastWin32Error > 0 )
        v10 = (unsigned __int16)LastWin32Error | 0x80070000;
      if ( v10 < 0 )
      {
        LODWORD(v15) = Size;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x61,
          (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
          (const char *)(unsigned int)v10,
          (unsigned __int64)"EnumerateStateContainerItems %u",
          v15);
      }
LABEL_13:
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v8);
      return (unsigned int)v10;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    if ( v8 != Heap )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v8);
      v8 = Heap;
    }
    if ( !v8 )
    {
      LODWORD(v15) = Size;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x64,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
        (const char *)0x8007000ELL,
        (unsigned __int64)"RtlAllocateHeap %u",
        v15);
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
      return 2147942414LL;
    }
  }
  if ( (_DWORD)Size )
  {
    v10 = 0;
    v13 = (const struct tag_STATE_ENUM_ITEM *)v8;
    if ( v8 )
    {
      do
      {
        v14 = WalkStructuredState::WalkSetting(a1, v13, a2, a3, a4);
        v13 = (const struct tag_STATE_ENUM_ITEM *)*((_QWORD *)v13 + 2);
        if ( v10 >= 0 )
          v10 = v14;
      }
      while ( v13 );
    }
    goto LABEL_13;
  }
LABEL_20:
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v8);
  return 0LL;
}
