/*
 * XREFs of IppIpsCopyEthernetHeader
 * Callers:
 *     IppIpsPrepareNblForL2Forward
 * Callees:
 *     <none>
 */

char *__fastcall IppIpsCopyEthernetHeader(const NET_BUFFER_LIST *a1, const NET_BUFFER_LIST *a2)
{
  NET_BUFFER *FirstNetBuffer; // rbx
  MDL *CurrentMdl; // rcx
  char *result; // rax
  __int64 CurrentMdlOffset; // rdi
  NET_BUFFER *Alignment; // rbx
  char *v9; // rdi
  MDL *v10; // rcx
  __int64 v11; // rdx

  NetioRetreatNetBufferList((__int64)a2, 14LL, 0LL);
  FirstNetBuffer = a2->FirstNetBuffer;
  CurrentMdl = FirstNetBuffer->CurrentMdl;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
  {
    result = (char *)CurrentMdl->MappedSystemVa;
  }
  else
  {
    result = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  CurrentMdlOffset = FirstNetBuffer->CurrentMdlOffset;
  Alignment = a1->FirstNetBuffer;
  v9 = &result[CurrentMdlOffset];
  while ( Alignment )
  {
    v10 = Alignment->CurrentMdl;
    if ( (v10->MdlFlags & 5) != 0 )
    {
      result = (char *)v10->MappedSystemVa;
    }
    else
    {
      result = (char *)MmMapLockedPagesSpecifyCache(v10, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    v11 = Alignment->CurrentMdlOffset;
    *(_QWORD *)&result[v11] = *(_QWORD *)v9;
    *(_DWORD *)&result[v11 + 8] = *((_DWORD *)v9 + 2);
    *(_WORD *)&result[v11 + 12] = *((_WORD *)v9 + 6);
    Alignment = (NET_BUFFER *)Alignment->Link.Alignment;
  }
  return result;
}
