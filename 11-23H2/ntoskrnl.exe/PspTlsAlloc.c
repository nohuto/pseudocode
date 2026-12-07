/*
 * XREFs of PspTlsAlloc
 * Callers:
 *     PsTlsAlloc
 * Callees:
 *     KiCheckForKernelApcDelivery
 *     MmIsSessionAddress
 *     PsTlsFree
 *     RtlpFlsAlloc
 */

__int64 __fastcall PspTlsAlloc(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  unsigned int v5; // ebp
  int v7; // edi
  __int64 v8; // rcx
  struct _KTHREAD *CurrentThread; // rax
  int v10; // eax
  struct _KTHREAD *v11; // rcx
  int v12; // ebx
  bool v13; // zf
  unsigned int v15; // [rsp+50h] [rbp+18h] BYREF

  v15 = 0;
  v5 = a2;
  v7 = a3 & 0x40000000;
  if ( (a3 & 0x40000000) == 0 )
  {
    goto LABEL_2;
  }
  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a3 < 0 || MmIsSessionAddress(a1) )
  {
LABEL_2:
    v8 = LODWORD(KeGetCurrentThread()[1].EndPadding[0]);
    if ( (v8 & 3) != 0 )
    {
      return (unsigned int)-1073741749;
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v10 = RtlpFlsAlloc(v8, a2, a1, v7 != 0 ? 0x40000000 : 0, &v15);
      v11 = KeGetCurrentThread();
      v12 = v10;
      v13 = v11->SpecialApcDisable++ == -1;
      if ( v13 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v11->ApcState.ApcListHead[0].Flink != &v11->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      if ( v12 >= 0 )
      {
        if ( v15 > v5 )
        {
          PsTlsFree(v15);
          return (unsigned int)-1073741801;
        }
        else
        {
          *a4 = v15;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return (unsigned int)v12;
}
