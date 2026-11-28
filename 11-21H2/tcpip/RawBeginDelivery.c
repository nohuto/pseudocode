/*
 * XREFs of RawBeginDelivery @ 0x1C001D9F8
 * Callers:
 *     RawNlClientReceiveDatagrams @ 0x1C001DF90 (RawNlClientReceiveDatagrams.c)
 *     RawDeliverDatagrams @ 0x1C00A5DA0 (RawDeliverDatagrams.c)
 * Callees:
 *     <none>
 */

void __fastcall RawBeginDelivery(__int64 a1, __int64 a2)
{
  ULONG v2; // r10d
  struct _NET_BUFFER *v3; // rcx
  ULONG CurrentMdlOffset; // eax

  if ( !*(_QWORD *)(a2 + 72) )
  {
    *(_QWORD *)(a2 + 72) = 1LL;
    if ( *(_WORD *)(a1 + 24) == 2 )
    {
      v2 = *(_DWORD *)(a2 + 48);
      v3 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
      CurrentMdlOffset = v3->CurrentMdlOffset;
      if ( CurrentMdlOffset < v2 )
      {
        NdisRetreatNetBufferDataStart(v3, v2, 0, NetioAllocateMdl);
      }
      else
      {
        v3->DataOffset -= v2;
        v3->DataLength += v2;
        v3->CurrentMdlOffset = CurrentMdlOffset - v2;
      }
    }
  }
}
