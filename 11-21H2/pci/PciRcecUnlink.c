/*
 * XREFs of PciRcecUnlink @ 0x1C0028684
 * Callers:
 *     PciRcec_Remove @ 0x1C0028BA0 (PciRcec_Remove.c)
 *     PciRcecAddDevice @ 0x1C0074388 (PciRcecAddDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall PciRcecUnlink(_QWORD *Tag)
{
  struct _IO_REMOVE_LOCK *v2; // rcx
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  _QWORD *v5; // rax

  v2 = (struct _IO_REMOVE_LOCK *)Tag[9];
  if ( v2 )
    IoReleaseRemoveLockEx(v2 + 1, Tag, 0x20u);
  Tag[9] = 0LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  v3 = Tag + 7;
  v4 = *v3;
  if ( *(_QWORD **)(*v3 + 8LL) != v3 || (v5 = (_QWORD *)v3[1], (_QWORD *)*v5 != v3) )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
}
