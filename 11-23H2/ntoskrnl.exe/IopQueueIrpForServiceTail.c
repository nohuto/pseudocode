/*
 * XREFs of IopQueueIrpForServiceTail
 * Callers:
 *     IopQueuePairedCopyWriteIrp
 *     IopSynchronousServiceTail
 * Callees:
 *     IopGetFileObjectExtension
 *     IopQueueIrpToFileObject
 *     IopQueueThreadIrp
 */

char __fastcall IopQueueIrpForServiceTail(__int64 a1, __int64 a2, char a3)
{
  int v5; // ecx
  int v6; // eax
  char v7; // r8
  char result; // al
  __int64 FileObjectExtension; // rdi
  bool i; // zf
  unsigned __int64 v11; // rcx

  v5 = *(_DWORD *)(a1 + 16);
  v6 = v5 & 0x200000;
  if ( (a3 || *(_QWORD *)(a1 + 88)) && !v6 )
  {
    if ( (*(_DWORD *)(a2 + 80) & 2) != 0 )
    {
      *(_BYTE *)(a1 + 71) |= 2u;
    }
    return IopQueueThreadIrp(a1);
  }
  if ( v6 )
  {
    v7 = 0;
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 96) || *(_QWORD *)(a1 + 80) || !*(_QWORD *)(a2 + 176) )
    {
      if ( (v5 & 0x10) == 0 && !*(_QWORD *)(a2 + 176) && *(_QWORD *)(a2 + 208) )
      {
        FileObjectExtension = IopGetFileObjectExtension(a2, 2, 0LL);
        for ( i = FileObjectExtension == 0; !i; i = FileObjectExtension == 0 )
        {
          v11 = *(_QWORD *)(a1 + 72);
          if ( v11 >= *(_QWORD *)FileObjectExtension
            && v11 + 16 <= *(_QWORD *)(FileObjectExtension + 8)
            && *(_KPROCESS **)(FileObjectExtension + 32) == KeGetCurrentThread()->ApcState.Process )
          {
            result = IopQueueIrpToFileObject(a1, a2, 0);
            if ( result )
            {
              *(_QWORD *)(a1 + 72) += *(_QWORD *)(FileObjectExtension + 24) - *(_QWORD *)FileObjectExtension;
              return result;
            }
          }
          FileObjectExtension = *(_QWORD *)(FileObjectExtension + 40);
        }
      }
      return IopQueueThreadIrp(a1);
    }
    v7 = 1;
  }
  result = IopQueueIrpToFileObject(a1, a2, v7);
  if ( !result )
  {
    return IopQueueThreadIrp(a1);
  }
  return result;
}
