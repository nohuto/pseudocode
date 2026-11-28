/*
 * XREFs of IppUninitializeProxyNeighborSet @ 0x1C0199C2C
 * Callers:
 *     IppCreateInterface @ 0x1C008FB60 (IppCreateInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C017EAC0 (IppCleanupInterfaceWorkerRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall IppUninitializeProxyNeighborSet(_QWORD **a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  _QWORD *v5; // rax

  v1 = *a1;
  while ( v1 != a1 )
  {
    v3 = *v1;
    v4 = v1;
    v1 = (_QWORD *)v3;
    if ( *(_QWORD **)(v3 + 8) != v4 || (v5 = (_QWORD *)v4[1], (_QWORD *)*v5 != v4) )
      __fastfail(3u);
    *v5 = v3;
    *(_QWORD *)(v3 + 8) = v5;
    ExFreePoolWithTag(v4, 0);
  }
}
