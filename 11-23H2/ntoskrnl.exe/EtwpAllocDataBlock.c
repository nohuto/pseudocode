/*
 * XREFs of EtwpAllocDataBlock
 * Callers:
 *     EtwpBuildNotificationPacket
 *     EtwpClearSessionAndUnreferenceEntry
 *     EtwpEnableGuid
 *     EtwpNotifyGuid
 *     EtwpQueueReply
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall EtwpAllocDataBlock(size_t Size, void *Src, _QWORD *a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // ebp
  _DWORD *Pool2; // rax
  _DWORD *v8; // rsi

  v3 = 0;
  *a3 = 0LL;
  if ( Src && *((_DWORD *)Src + 1) != (_DWORD)Size )
  {
    return (unsigned int)-1073741820;
  }
  else
  {
    v6 = Size;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)Size, 'DwtE');
    v8 = Pool2;
    if ( Pool2 )
    {
      if ( Src )
      {
        memmove(Pool2, Src, v6);
      }
      v8[2] = 1;
      *a3 = v8;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return v3;
}
