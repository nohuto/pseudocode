/*
 * XREFs of IopSetIrpPriorityHintFromFileObject
 * Callers:
 *     IopCallDriverReference
 *     IopSynchronousServiceTail
 * Callees:
 *     PsGetBaseIoPriorityThread
 */

__int64 __fastcall IopSetIrpPriorityHintFromFileObject(PFILE_OBJECT a1, __int64 a2)
{
  __int64 v2; // r8
  _DWORD *FileObjectExtension; // rdx
  int BaseIoPriorityThread; // edx
  __int64 v5; // r9
  __int64 result; // rax
  int v7; // edx

  v2 = a2;
  FileObjectExtension = a1->FileObjectExtension;
  if ( FileObjectExtension && FileObjectExtension[22] )
  {
    result = *(_DWORD *)(v2 + 16) & 0xFFF1FFFF;
    *(_DWORD *)(v2 + 16) = result;
    v7 = FileObjectExtension[22] << 17;
  }
  else
  {
    BaseIoPriorityThread = PsGetBaseIoPriorityThread((__int64)KeGetCurrentThread());
    if ( BaseIoPriorityThread < 2 && (struct _KTHREAD *)v5 == KeGetCurrentThread() && *(_DWORD *)(v5 + 1440) )
    {
      BaseIoPriorityThread = 2;
    }
    result = *(_DWORD *)(v2 + 16) & 0xFFF1FFFF;
    *(_DWORD *)(v2 + 16) = result;
    v7 = (BaseIoPriorityThread << 17) + 0x20000;
  }
  *(_DWORD *)(v2 + 16) = result | v7;
  return result;
}
