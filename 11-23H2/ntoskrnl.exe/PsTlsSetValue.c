/*
 * XREFs of PsTlsSetValue
 * Callers:
 *     <none>
 * Callees:
 *     KiCheckForKernelApcDelivery
 *     RtlpFlsCallbackEntryGetContext
 *     RtlpFlsSetValue
 */

__int64 __fastcall PsTlsSetValue(__int64 a1, __int64 a2)
{
  PVOID *EndPadding; // rdi
  int v4; // edx
  int v5; // esi
  struct _KTHREAD *CurrentThread; // rax
  int Context; // ebx
  struct _KTHREAD *v8; // rax
  bool v9; // zf
  unsigned int v11; // eax
  PVOID v12; // [rsp+60h] [rbp+18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0LL;
  EndPadding = (PVOID *)KeGetCurrentThread()[1].EndPadding;
  v13 = 0LL;
  v4 = a1;
  if ( (*(_DWORD *)EndPadding & 2) != 0 )
  {
    return (unsigned int)-1073741749;
  }
  if ( (*(_DWORD *)EndPadding & 1) == 0 )
  {
    v5 = 0;
    goto LABEL_4;
  }
  Context = RtlpFlsCallbackEntryGetContext(a1, a1, &v13);
  if ( Context < 0 )
  {
    return (unsigned int)Context;
  }
  if ( (_DWORD)v13 != 0x40000000 )
  {
    return (unsigned int)-1073741749;
  }
  v5 = 1;
  v12 = *EndPadding;
  EndPadding = &v12;
  LODWORD(v12) = (unsigned int)v12 & 0xFFFFFFFE;
LABEL_4:
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  Context = RtlpFlsSetValue(a1, EndPadding, v4, a2, v5);
  v8 = KeGetCurrentThread();
  v9 = v8->SpecialApcDisable++ == -1;
  if ( v9 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v8->ApcState.ApcListHead[0].Flink != &v8->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( Context == -1073741801 )
  {
    v11 = -1073741801;
    if ( v5 )
    {
      return (unsigned int)-1073741749;
    }
    return v11;
  }
  return (unsigned int)Context;
}
