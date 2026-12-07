/*
 * XREFs of WfpPacketQueueEventNotifyFn
 * Callers:
 *     <none>
 * Callees:
 *     WfpDerefOrderEntry
 *     WfpRefOrderEntry
 */

__int64 __fastcall WfpPacketQueueEventNotifyFn(int a1, __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  unsigned int v5; // ebx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rax
  __int64 v13; // [rsp+48h] [rbp-10h]

  v5 = 0;
  v8 = a1 - 1;
  if ( v8 && (v9 = v8 - 1) != 0 && (v10 = v9 - 1) != 0 )
  {
    if ( v10 == 2 )
    {
      WfpDerefOrderEntry(a5);
    }
  }
  else
  {
    WfpRefOrderEntry(a5);
    LODWORD(v13) = 0;
    v11 = FwppNetBufferListAssociateContext(
            0LL,
            a3,
            a4,
            a5,
            7LL,
            0LL,
            0LL,
            (__int64)WfpPacketQueueEventNotifyFn,
            0LL,
            v13);
    if ( v11 )
    {
      return (unsigned int)v11;
    }
  }
  return v5;
}
