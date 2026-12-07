/*
 * XREFs of PspTlsDataCleanup
 * Callers:
 *     PspExitThread
 * Callees:
 *     KiCheckForKernelApcDelivery
 *     RtlpFlsDataCleanup
 *     RtlpFlsSlotDataValidateEmpty
 */

void __fastcall PspTlsDataCleanup(__int64 a1, int a2)
{
  void **v2; // rdx
  int v3; // eax
  __int64 v4; // rdi
  unsigned __int64 v5; // rdi
  char v6; // r8
  struct _KTHREAD *CurrentThread; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct _KTHREAD *v10; // rax

  if ( !a2 )
  {
    v2 = *(void ***)(a1 + 2280);
    *(_DWORD *)(a1 + 2280) |= 1u;
    if ( !v2 )
    {
      return;
    }
    v6 = 1;
    goto LABEL_12;
  }
  if ( a2 != 1 )
  {
    __int2c();
  }
  v3 = *(_DWORD *)(a1 + 2280);
  if ( (v3 & 1) == 0 )
  {
    __int2c();
  }
  v4 = *(_QWORD *)(a1 + 2280);
  *(_DWORD *)(a1 + 2280) = v3 | 2;
  v5 = v4 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v5 )
  {
    if ( !RtlpFlsSlotDataValidateEmpty(a1, v5) )
    {
      __fastfail(0x46u);
    }
    v6 = 2;
    v2 = (void **)v5;
LABEL_12:
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    RtlpFlsDataCleanup(a1, v2, v6);
    v10 = KeGetCurrentThread();
    if ( v10->SpecialApcDisable++ == -1
      && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v10->ApcState.ApcListHead[0].Flink != &v10->152 )
    {
      KiCheckForKernelApcDelivery(v9, v8);
    }
  }
}
