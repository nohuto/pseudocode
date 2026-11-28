/*
 * XREFs of NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0005804
 * Callers:
 *     NtfsAddRecentlyDeallocated @ 0x1C00D086C (NtfsAddRecentlyDeallocated.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x1C0046728 (McTemplateU0pppi_EtwWriteTransfer.c)
 *     McTemplateU0pppiq_EtwWriteTransfer @ 0x1C0047EDC (McTemplateU0pppiq_EtwWriteTransfer.c)
 */

unsigned __int8 __fastcall NtfsSetOrClearBitsUsingBaseMcb(
        __int64 a1,
        __int64 a2,
        LONGLONG a3,
        _RTL_BITMAP *a4,
        PBASE_MCB Mcb,
        ULONG Index)
{
  LONGLONG v9; // r13
  unsigned __int8 v10; // r12
  __int64 v11; // rcx
  ULONG v12; // edx
  LONGLONG v13; // rsi
  LONGLONG v14; // rbx
  __int64 v15; // r12
  PULONG Buffer; // rdx
  PULONG v17; // rcx
  ULONG v18; // esi
  int v19; // ebx
  LONGLONG Lbn; // [rsp+90h] [rbp+48h] BYREF
  __int64 v22; // [rsp+98h] [rbp+50h]
  LONGLONG SectorCountFromLbn; // [rsp+A0h] [rbp+58h] BYREF
  LONGLONG Vbn; // [rsp+A8h] [rbp+60h] BYREF

  v22 = a2;
  Vbn = 0LL;
  Lbn = 0LL;
  SectorCountFromLbn = 0LL;
  Index = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
  {
    McTemplateU0pppiq_EtwWriteTransfer(a1, a2, a1, a2, (char)a4, a3);
  }
  v9 = a3 + a4->SizeOfBitMap - 1;
  v10 = 0;
  if ( FsRtlLookupBaseMcbEntry(Mcb, a3, &Lbn, &SectorCountFromLbn, 0LL, 0LL, &Index) )
  {
    v12 = Index;
    if ( Lbn == a3 )
      goto LABEL_26;
    while ( 1 )
    {
      Index = ++v12;
LABEL_26:
      if ( !FsRtlGetNextBaseMcbEntry(Mcb, v12, &Vbn, &Lbn, &SectorCountFromLbn) )
        break;
      v13 = Lbn;
      if ( Vbn == Lbn )
      {
        v14 = SectorCountFromLbn + Lbn - 1;
        if ( v14 >= a3 )
        {
          if ( v9 < Lbn )
            break;
          v15 = v22;
          Buffer = a4->Buffer;
          v17 = *(PULONG *)(v22 + 5720);
          if ( Buffer != v17 )
          {
            memmove(v17, Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
            v13 = Lbn;
            a4->Buffer = *(PULONG *)(v15 + 5720);
          }
          if ( v13 >= a3 )
            v18 = v13 - a3;
          else
            v18 = 0;
          if ( v14 <= v9 )
            v19 = v14 - a3;
          else
            v19 = a4->SizeOfBitMap - 1;
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
          {
            McTemplateU0pppi_EtwWriteTransfer(v18, (unsigned int)&bitmpsup_c8408, a1, (_DWORD)a4, v18, v19);
          }
          RtlSetBits(a4, v18, v19 - v18 + 1);
          v10 = 1;
        }
      }
      v12 = Index;
    }
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v11, &bitmpsup_c8435, a1, v10);
  }
  return v10;
}
