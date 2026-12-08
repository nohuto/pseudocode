/*
 * XREFs of MiAllocateTopLevelPage
 * Callers:
 *     MiAllocateProcessShadow
 *     MmCreateProcessAddressSpace
 * Callees:
 *     MiGetNextPageColor
 *     MiGetPage
 *     MiGetProcessPartition
 *     MiInitializePageColorBase
 *     MiInitializePfnForOtherProcess
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSetPageTablePfnBuddy
 *     MiSetPfnLink
 *     MiSetPfnOldestWsleLeafCount
 *     MiSetPfnPteFrame
 *     MiWaitForFreePage
 *     MiWritePteShadow
 */

__int64 __fastcall MiAllocateTopLevelPage(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  _QWORD *ProcessPartition; // rbx
  int v7; // r9d
  unsigned int NextPageColor; // edi
  unsigned int i; // edx
  __int64 Page; // rax
  __int64 v11; // r14
  _QWORD *v12; // rdi
  unsigned __int64 v13; // rbx
  _DWORD *v14; // rcx
  __int64 v15; // rcx
  unsigned __int64 ValidPte; // rdi
  int v17; // ebp
  unsigned __int64 *v18; // rdi
  int v19; // esi
  bool v21; // zf
  bool v22; // zf
  LIST_ENTRY v23[2]; // [rsp+20h] [rbp-28h] BYREF

  v23[0] = 0LL;
  ProcessPartition = (_QWORD *)MiGetProcessPartition(a1);
  MiInitializePageColorBase(v5 + 1664, v7, v23);
  NextPageColor = MiGetNextPageColor((__int64)v23);
  for ( i = NextPageColor; ; i = NextPageColor )
  {
    Page = MiGetPage((__int64)ProcessPartition, i, 770);
    v11 = Page;
    if ( Page != -1 )
    {
      break;
    }
    MiWaitForFreePage(ProcessPartition);
  }
  v12 = (_QWORD *)(48 * Page - 0x220000000000LL);
  MiSetPfnLink(v12, 0LL);
  v13 = MiMakeValidPte(0LL, v11, -1879048186) & 0xFFFFFFFFFFFFFEFFuLL;
  MiSetPfnPteFrame((__int64)v12, v11);
  *v12 = 0LL;
  MiSetPfnOldestWsleLeafCount(v14, 0);
  MiSetPageTablePfnBuddy(v15, a1, 0);
  MiInitializePfnForOtherProcess(v11, 0xFFFFF6FB7DBEDF68uLL, v11, 512);
  ValidPte = MiMakeValidPte(0LL, v11, -1610612732);
  v17 = 0;
  if ( MiPteInShadowRange(a2) )
  {
    if ( MiPteHasShadow() )
    {
      v17 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_4;
      }
      v21 = (ValidPte & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_4;
      }
      v21 = (ValidPte & 1) == 0;
    }
    if ( !v21 )
    {
      ValidPte |= 0x8000000000000000uLL;
    }
  }
LABEL_4:
  *(_QWORD *)a2 = ValidPte;
  if ( v17 )
  {
    MiWritePteShadow(a2);
  }
  v18 = (unsigned __int64 *)(((__int64)(a2 << 25) >> 16) + 3944);
  v19 = 0;
  if ( MiPteInShadowRange((unsigned __int64)v18) )
  {
    if ( MiPteHasShadow() )
    {
      v19 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_7;
      }
      v22 = (v13 & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_7;
      }
      v22 = (v13 & 1) == 0;
    }
    if ( !v22 )
    {
      v13 |= 0x8000000000000000uLL;
    }
  }
LABEL_7:
  *v18 = v13;
  if ( v19 )
  {
    MiWritePteShadow((__int64)v18);
  }
  return v11;
}
