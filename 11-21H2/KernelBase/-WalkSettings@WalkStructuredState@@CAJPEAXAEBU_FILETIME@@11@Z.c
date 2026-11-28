/*
 * XREFs of ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x18011E380
 * Callers:
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x18011DF64 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     EnumerateStateContainerItems @ 0x18000CBF0 (EnumerateStateContainerItems.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18011D4C8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x18011E128 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 */

__int64 __fastcall WalkStructuredState::WalkSettings(
        HKEY *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  const struct tag_STATE_ENUM_ITEM *v8; // rbx
  signed int LastWin32Error; // eax
  signed int v10; // edi
  const struct tag_STATE_ENUM_ITEM *Heap; // rdi
  __int64 v12; // rdx
  const char *v13; // rax
  const struct tag_STATE_ENUM_ITEM *v14; // rsi
  signed int v15; // eax
  char *v17; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  SIZE_T Size; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0LL;
  LODWORD(Size) = 0;
  while ( 1 )
  {
    if ( (unsigned int)EnumerateStateContainerItems((__int64)a1, 2, v8, &Size) )
    {
      if ( (_DWORD)Size )
      {
        v10 = 0;
        v14 = v8;
        while ( v14 )
        {
          v15 = WalkStructuredState::WalkSetting(a1, v14, a2, a3, a4);
          v14 = (const struct tag_STATE_ENUM_ITEM *)*((_QWORD *)v14 + 2);
          if ( v10 >= 0 )
            v10 = v15;
        }
      }
      else
      {
LABEL_15:
        v10 = 0;
      }
      goto LABEL_20;
    }
    LastWin32Error = RtlGetLastWin32Error();
    v10 = LastWin32Error;
    if ( LastWin32Error == 259 )
      goto LABEL_15;
    if ( LastWin32Error != 122 )
      break;
    Heap = (const struct tag_STATE_ENUM_ITEM *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    if ( v8 != Heap )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v8);
      v8 = Heap;
    }
    if ( !v8 )
    {
      v12 = 100LL;
      LODWORD(v17) = Size;
      v10 = -2147024882;
      v13 = "RtlAllocateHeap %u";
LABEL_9:
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v12,
        (int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
        (const char *)(unsigned int)v10,
        (unsigned __int64)v13,
        v17);
      goto LABEL_20;
    }
  }
  if ( LastWin32Error > 0 )
    v10 = (unsigned __int16)LastWin32Error | 0x80070000;
  if ( v10 < 0 )
  {
    v12 = 97LL;
    LODWORD(v17) = Size;
    v13 = "EnumerateStateContainerItems %u";
    goto LABEL_9;
  }
LABEL_20:
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v8);
  return (unsigned int)v10;
}
