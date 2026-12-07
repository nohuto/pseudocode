/*
 * XREFs of MiCheckReservePageFileSpace
 * Callers:
 *     MiWsleFlush
 * Callees:
 *     MI_IS_RESET_PTE
 *     MiGetWorkingSetSwapSupport
 *     MiReservePageFileSpace
 */

void __fastcall MiCheckReservePageFileSpace(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v5; // r9
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r11
  struct _LIST_ENTRY *Flink; // rax
  __int64 v11; // rdx
  __int64 v12; // rax

  if ( ((*(_QWORD *)(a1 + 40) >> 60) & 7) == 4 )
  {
    return;
  }
  v5 = *(_QWORD *)(a1 + 16);
  v6 = a1 + 16;
  if ( (unsigned __int64)(a1 + 16) < 0xFFFFF6FB7DBED000uLL
    || v6 > 0xFFFFF6FB7DBED7F8uLL
    || (MiFlags & 0x600000) == 0
    || KeGetCurrentThread()->ApcState.Process->AddressPolicy == 1 )
  {
    goto LABEL_3;
  }
  if ( (v5 & 1) != 0 )
  {
    if ( (v5 & 0x20) == 0 || (v5 & 0x42) == 0 )
    {
      Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( Flink )
      {
        v11 = v5 | 0x20;
        v12 = *((_QWORD *)&Flink->Flink + ((v6 >> 3) & 0x1FF));
        if ( (v12 & 0x20) == 0 )
        {
          v11 = *(_QWORD *)(a1 + 16);
        }
        v5 = v11;
        if ( (v12 & 0x42) != 0 )
        {
          v5 = v11 | 0x42;
        }
      }
    }
LABEL_3:
    if ( (v5 & 1) != 0 )
    {
      return;
    }
  }
  if ( (!v5 || !qword_140C65C00 || (qword_140C65C00 & v5) != 0)
    && *(_DWORD *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)) + 1076LL)
    && (v5 & 2) == 0
    && !MiGetWorkingSetSwapSupport(a3)
    && (!MI_IS_RESET_PTE(v7) || (*(_BYTE *)(a1 + 34) & 0x10) != 0 || (*a2 & 0x42) != 0)
    && (unsigned __int64)a2 <= 0xFFFFF6BFFFFFFF78uLL
    && (unsigned __int64)a2 >= 0xFFFFF68000000000uLL )
  {
    MiReservePageFileSpace(v9, (unsigned __int64)a2, v8);
  }
}
