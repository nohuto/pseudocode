/*
 * XREFs of NtfsHandlePagingFile
 * Callers:
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 * Callees:
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer
 *     NtfsFlushFcb
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsHandlePagingFile(__int64 a1, _IRP *a2, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int Flags; // r10d
  int v7; // r9d
  __int64 v8; // r11
  __int64 v9; // rax
  unsigned __int16 v10; // dx
  unsigned int v11; // r8d
  __int64 v12; // r11
  __int64 v13; // rax
  unsigned __int16 v14; // dx
  __int64 *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Flags = CurrentStackLocation->Flags;
  if ( (CurrentStackLocation->Flags & 2) != 0 && (v7 = *(_DWORD *)(a3 + 4), (v7 & 4) == 0)
    || (v7 = *(_DWORD *)(a3 + 4), (v7 & 4) != 0) && (CurrentStackLocation->Flags & 2) == 0 )
  {
    if ( *(_DWORD *)(a3 + 20) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000) != 0 )
      {
        v8 = *(_QWORD *)(a3 + 96);
        v9 = *(_QWORD *)(v8 + 248);
        v10 = *(_WORD *)(v9 + 6);
        if ( v10 > 0x40u || (v10 & 1) != 0 )
        {
          v10 = 0;
        }
        McTemplateU0ppwwpiddd_EtwWriteTransfer(
          *(_QWORD *)(a3 + 8),
          &create_c6722,
          KeGetCurrentThread(),
          v8,
          *(unsigned __int16 *)(v8 + 7952) >> 1,
          *(_QWORD *)(v8 + 7960),
          v10 >> 1,
          v9 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          *(_DWORD *)(a3 + 20),
          v7,
          Flags);
      }
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225539LL;
      }
      v11 = 662098;
    }
    else if ( (v7 & 0x20100) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000) != 0 )
      {
        v12 = *(_QWORD *)(a3 + 96);
        v13 = *(_QWORD *)(v12 + 248);
        v14 = *(_WORD *)(v13 + 6);
        if ( v14 > 0x40u || (v14 & 1) != 0 )
        {
          v14 = 0;
        }
        McTemplateU0ppwwpidd_EtwWriteTransfer(
          *(_QWORD *)(a3 + 8),
          &create_c6747,
          KeGetCurrentThread(),
          v12,
          *(unsigned __int16 *)(v12 + 7952) >> 1,
          *(_QWORD *)(v12 + 7960),
          v14 >> 1,
          v13 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          v7,
          Flags);
      }
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225539LL;
      }
      v11 = 662122;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x40) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a3 + 24));
        NtfsFlushFcb((_LIST_ENTRY *)a1, a3, 1);
        _InterlockedDecrement((volatile signed __int32 *)(a3 + 24));
        *(_DWORD *)(a1 + 4) |= 0x800u;
        v16 = *(__int64 **)(*(_QWORD *)(a1 + 200) + 56LL);
        if ( v16 )
        {
          *v16 = a1;
          v17 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
          *(_OWORD *)(v17 - 72) = *(_OWORD *)v17;
          *(_OWORD *)(v17 - 56) = *(_OWORD *)(v17 + 16);
          *(_OWORD *)(v17 - 40) = *(_OWORD *)(v17 + 32);
          *(_QWORD *)(v17 - 24) = *(_QWORD *)(v17 + 48);
          *(_BYTE *)(v17 - 69) = 0;
          v18 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 56LL);
          v19 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
          *(_QWORD *)(v19 - 16) = NtfsCreateCompletionRoutine;
          *(_QWORD *)(v19 - 8) = v18;
          *(_BYTE *)(v19 - 69) = -32;
          v20 = *(_QWORD *)(a1 + 104);
          --*(_BYTE *)(v20 + 67);
          *(_QWORD *)(v20 + 184) -= 72LL;
        }
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 662183LL);
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000) != 0 )
      {
        McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(a3 + 8), &create_c6771, KeGetCurrentThread());
      }
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225539LL;
      }
      v11 = 662146;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, v11);
    return 3221225539LL;
  }
  return 0LL;
}
