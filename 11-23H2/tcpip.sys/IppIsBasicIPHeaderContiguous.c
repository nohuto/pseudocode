/*
 * XREFs of IppIsBasicIPHeaderContiguous
 * Callers:
 *     IppInspectInjectReceiveEx
 * Callees:
 *     <none>
 */

bool __fastcall IppIsBasicIPHeaderContiguous(NET_BUFFER_LIST *a1, __int64 a2)
{
  NET_BUFFER *FirstNetBuffer; // rdi
  MDL *CurrentMdl; // rcx
  unsigned int v5; // ebx
  _BYTE *v6; // rax
  bool result; // al

  FirstNetBuffer = a1->FirstNetBuffer;
  CurrentMdl = FirstNetBuffer->CurrentMdl;
  v5 = CurrentMdl->ByteCount - FirstNetBuffer->CurrentMdlOffset;
  result = 0;
  if ( v5 >= *(unsigned __int16 *)(a2 + 40) )
  {
    v6 = (CurrentMdl->MdlFlags & 5) != 0
       ? CurrentMdl->MappedSystemVa
       : MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    if ( (int *)a2 != &Ipv4Global || v5 >= (unsigned __int8)(4 * (v6[FirstNetBuffer->CurrentMdlOffset] & 0xF)) )
    {
      return 1;
    }
  }
  return result;
}
