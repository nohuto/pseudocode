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

char __fastcall IopQueueIrpForServiceTail(PIRP a1, struct _FILE_OBJECT *a2, char a3)
{
  ULONG Flags; // ecx
  int v6; // eax
  char v7; // r8
  char result; // al
  __int64 FileObjectExtension; // rdi
  bool i; // zf
  PIO_STATUS_BLOCK UserIosb; // rcx

  Flags = a1->Flags;
  v6 = Flags & 0x200000;
  if ( (a3 || a1->Overlay.AllocationSize.QuadPart) && !v6 )
  {
    if ( (a2->Flags & 2) != 0 )
    {
      a1->AllocationFlags |= 2u;
    }
    return IopQueueThreadIrp(a1);
  }
  if ( v6 )
  {
    v7 = 0;
  }
  else
  {
    if ( !a1->Overlay.AsynchronousParameters.UserApcContext || a1->UserEvent || !a2->CompletionContext )
    {
      if ( (Flags & 0x10) == 0 && !a2->CompletionContext && a2->FileObjectExtension )
      {
        FileObjectExtension = IopGetFileObjectExtension(a2, 2, 0LL);
        for ( i = FileObjectExtension == 0; !i; i = FileObjectExtension == 0 )
        {
          UserIosb = a1->UserIosb;
          if ( (unsigned __int64)UserIosb >= *(_QWORD *)FileObjectExtension
            && (unsigned __int64)&UserIosb[1] <= *(_QWORD *)(FileObjectExtension + 8)
            && *(_KPROCESS **)(FileObjectExtension + 32) == KeGetCurrentThread()->ApcState.Process )
          {
            result = IopQueueIrpToFileObject((__int64)a1, (__int64)a2, 0);
            if ( result )
            {
              a1->UserIosb = (PIO_STATUS_BLOCK)((char *)a1->UserIosb
                                              + *(_QWORD *)(FileObjectExtension + 24)
                                              - *(_QWORD *)FileObjectExtension);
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
  result = IopQueueIrpToFileObject((__int64)a1, (__int64)a2, v7);
  if ( !result )
  {
    return IopQueueThreadIrp(a1);
  }
  return result;
}
