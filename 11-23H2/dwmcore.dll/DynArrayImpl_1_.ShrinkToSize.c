/*
 * XREFs of ?ShrinkToSize@?$DynArrayImpl@$00@@IEAAXI@Z
 * Callers:
 *     ??1CComposition@@MEAA@XZ
 *     ?CloseChannel@CComposition@@IEAAJI@Z
 *     ?FlushChannels@CComposition@@QEAAXXZ
 *     ?FlushPendingTriggeredAnimations@CExpressionManager@@AEAAX_N@Z
 *     ?ReleaseNotificationChannels@CComposition@@AEAAXXZ
 *     ?ReleaseResources@CCompositionCubeMap@@AEAAXXZ
 *     ?SuspendAnimations@CExpressionManager@@QEAAXI_N0@Z
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K0@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?Realloc@DefaultHeap@@SAPEAXPEAX_K@Z
 *     memcpy_0
 */

void __fastcall DynArrayImpl<1>::ShrinkToSize(__int64 a1, unsigned int a2)
{
  void *v3; // rcx
  unsigned __int64 v4; // r8
  int v5; // eax
  LPVOID v6; // rax

  v3 = *(void **)(a1 + 8);
  if ( *(void **)a1 != v3 )
  {
    v4 = a2 * (unsigned __int64)*(unsigned int *)(a1 + 24);
    if ( v4 <= 0xFFFFFFFF )
    {
      if ( *(_DWORD *)(a1 + 24) <= *(_DWORD *)(a1 + 16) )
      {
        memcpy_0(v3, *(const void **)a1, (unsigned int)v4);
        operator delete(*(void **)a1);
        *(_QWORD *)a1 = *(_QWORD *)(a1 + 8);
        v5 = *(_DWORD *)(a1 + 16);
LABEL_6:
        *(_DWORD *)(a1 + 20) = v5;
        return;
      }
      v6 = DefaultHeap::Realloc(*(void **)a1, (unsigned int)v4);
      if ( v6 )
      {
        *(_QWORD *)a1 = v6;
        v5 = *(_DWORD *)(a1 + 24);
        goto LABEL_6;
      }
    }
  }
}
