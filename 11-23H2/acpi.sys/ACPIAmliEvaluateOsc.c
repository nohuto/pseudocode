/*
 * XREFs of ACPIAmliEvaluateOsc
 * Callers:
 *     AcpiEvaluateOscMethodOnPciRootBus
 *     ACPIEvaluateOscMethodOnRootBus
 *     ACPIEvaluateOscWheaMethodOnRootBus
 *     ACPIIoctlEvaluateUsb4Osc
 *     ACPIPccLegacyInitialize
 *     ACPIRootInitialize
 *     ACPIVerifyUSB4Presence
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIFreeDataBuffs
 *     AMLIGetNamedChild
 *     memmove
 */

__int64 __fastcall ACPIAmliEvaluateOsc(_QWORD *a1, __int64 a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  __int64 v6; // rbx
  __int64 *v7; // rbp
  int v8; // ebx
  _QWORD *Pool2; // rsi
  PVOID v10; // rax
  __int64 v11; // rdi
  __int64 v12; // r15
  size_t v13; // r8
  const void *v14; // rdx
  __int64 v15; // rdx
  void *v16; // r8

  v6 = a4;
  v7 = AMLIGetNamedChild(a1, 1129533279);
  if ( v7 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA0uLL, 'ApcA');
    if ( Pool2 )
    {
      v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'RpcA');
      v11 = (__int64)v10;
      if ( v10 )
      {
        Pool2[4] = a2;
        *((_WORD *)Pool2 + 1) = 3;
        *((_WORD *)Pool2 + 61) = 3;
        *((_DWORD *)Pool2 + 6) = 16;
        v12 = v6;
        Pool2[12] = v6;
        *((_WORD *)Pool2 + 21) = 1;
        Pool2[7] = 1LL;
        *((_WORD *)Pool2 + 41) = 1;
        *((_DWORD *)Pool2 + 36) = 4 * v6;
        Pool2[19] = a5;
        v8 = AMLIEvalNameSpaceObject(v7, (__int64)v10, 4u, Pool2);
        if ( v8 >= 0 )
        {
          if ( *(_WORD *)(v11 + 2) == 3
            && (v13 = *(unsigned int *)(v11 + 24), v13 >= 4 * v12)
            && (v14 = *(const void **)(v11 + 32)) != 0LL
            && (memmove(a5, v14, v13), (*a5 & 0xE) == 0) )
          {
            AMLIFreeDataBuffs(v11, v15, v16);
            v8 = 0;
          }
          else
          {
            v8 = -1073741823;
          }
        }
      }
      else
      {
        v8 = -1073741670;
      }
      ExFreePoolWithTag(Pool2, 'ApcA');
      if ( v11 )
      {
        ExFreePoolWithTag((PVOID)v11, 'RpcA');
      }
    }
    else
    {
      v8 = -1073741670;
    }
    AMLIDereferenceHandleEx((volatile signed __int32 *)v7);
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v8;
}
