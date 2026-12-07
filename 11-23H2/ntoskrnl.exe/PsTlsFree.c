/*
 * XREFs of PsTlsFree
 * Callers:
 *     PspTlsAlloc
 * Callees:
 *     KiCheckForKernelApcDelivery
 *     RtlpFlsFree
 */

void __fastcall PsTlsFree(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v2; // rax
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  --CurrentThread->SpecialApcDisable;
  if ( (int)RtlpFlsFree(a1, a1, &v4) < 0 )
  {
    __fastfail(0x46u);
  }
  v2 = KeGetCurrentThread();
  if ( v2->SpecialApcDisable++ == -1
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v2->ApcState.ApcListHead[0].Flink != &v2->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
