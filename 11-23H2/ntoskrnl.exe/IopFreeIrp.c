/*
 * XREFs of IopFreeIrp
 * Callers:
 *     IoFreeIrp
 *     IopfCompleteRequest
 *     IovFreeIrpPrivate
 * Callees:
 *     ExFreePoolWithTag
 *     ExReturnPoolQuota
 *     IopFreeIrpExtension
 *     IopFreeReserveIrp
 *     KeBugCheckEx
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall IopFreeIrp(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3)
{
  bool v4; // zf
  __int64 v5; // rcx
  struct _KPRCB *CurrentPrcb; // r9
  char v7; // al
  __int16 v8; // r8
  __int64 v9; // r8
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rdi
  char v13; // al

  if ( *(_WORD *)BugCheckParameter2 != 6 )
  {
    KeBugCheckEx(0x44u, BugCheckParameter2, 0x2772uLL, 0LL, 0LL);
  }
  v4 = (*(_BYTE *)(BugCheckParameter2 + 71) & 0x40) == 0;
  *(_WORD *)BugCheckParameter2 = 0;
  if ( !v4 )
  {
    LOBYTE(a3) = 1;
    IopFreeIrpExtension(BugCheckParameter2, 0xFFFFFFFFLL, a3);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 71) & 0x21) == 0x21 )
  {
    IopFreeReserveIrp((IRP *)BugCheckParameter2);
  }
  else
  {
    v5 = *(unsigned __int16 *)(BugCheckParameter2 + 4);
    if ( (unsigned int)v5 >= (unsigned int)KeNumberProcessors_0 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
    }
    else
    {
      _mm_lfence();
      CurrentPrcb = (struct _KPRCB *)KiProcessorBlock[v5];
    }
    v7 = *(_BYTE *)(BugCheckParameter2 + 71);
    if ( (v7 & 8) != 0 )
    {
      *(_BYTE *)(BugCheckParameter2 + 71) = v7 ^ 8;
      _InterlockedIncrement(&CurrentPrcb->LookasideIrpFloat);
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 71) & 4) != 0
      && ((IopIrpStackProfilerFlags & 3) == 0
       || (v8 = *(_WORD *)(BugCheckParameter2 + 2), v8 == 72 * (char)IopLargeIrpStackLocations + 208)
       || v8 == 72 * (char)IopMediumIrpStackLocations + 208
       || v8 == 280) )
    {
      v9 = *(unsigned __int16 *)(BugCheckParameter2 + 2);
      if ( (unsigned __int16)v9 < (unsigned __int16)(72 * (char)IopLargeIrpStackLocations + 208) )
      {
        if ( (unsigned __int16)v9 < (unsigned __int16)(72 * (char)IopMediumIrpStackLocations + 208) )
        {
          v10 = 2048LL;
          v11 = 2056LL;
        }
        else
        {
          v10 = 2064LL;
          v11 = 2072LL;
        }
      }
      else
      {
        v10 = 2080LL;
        v11 = 2088LL;
      }
      *(_QWORD *)(BugCheckParameter2 + 56) = v9;
      v12 = *(_QWORD *)((char *)&CurrentPrcb->MxCsr + v10);
      ++*(_DWORD *)(v12 + 28);
      if ( *(_WORD *)v12 < *(_WORD *)(v12 + 16)
        || (++*(_DWORD *)(v12 + 32),
            v12 = *(_QWORD *)((char *)&CurrentPrcb->MxCsr + v11),
            ++*(_DWORD *)(v12 + 28),
            *(_WORD *)v12 < *(_WORD *)(v12 + 16)) )
      {
        v13 = *(_BYTE *)(BugCheckParameter2 + 71);
        if ( (v13 & 1) != 0 )
        {
          *(_BYTE *)(BugCheckParameter2 + 71) = v13 ^ 1;
          ExReturnPoolQuota(BugCheckParameter2);
        }
        RtlpInterlockedPushEntrySList((PSLIST_HEADER)v12, (PSLIST_ENTRY)BugCheckParameter2);
      }
      else
      {
        ++*(_DWORD *)(v12 + 32);
        ExFreePoolWithTag((PVOID)BugCheckParameter2, 0);
      }
    }
    else
    {
      ExFreePoolWithTag((PVOID)BugCheckParameter2, 0);
    }
  }
}
