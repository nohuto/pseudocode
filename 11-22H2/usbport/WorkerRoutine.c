/*
 * XREFs of WorkerRoutine @ 0x1C0006030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0003810 @ 0x1C0003810 (sub_1C0003810.c)
 *     sub_1C00079F0 @ 0x1C00079F0 (sub_1C00079F0.c)
 *     sub_1C00189F0 @ 0x1C00189F0 (sub_1C00189F0.c)
 */

void __fastcall WorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  CPullPin *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8

  v3 = (CPullPin *)*((_QWORD *)Context + 1);
  if ( *((_DWORD *)Context + 20) )
    sub_1C0003810(v3);
  else
    sub_1C00189F0(v3, *((PIRP *)Context + 2));
  IoFreeWorkItem(*(PIO_WORKITEM *)Context);
  v4 = *((_QWORD *)Context + 1);
  LOBYTE(v5) = 1;
  Context[72] = 0;
  sub_1C00079F0(v4, Context + 24, v5);
  ExFreePoolWithTag(Context, 0x70627375u);
}
