/*
 * XREFs of ?HampHostProcessDepRundown@@YAXPEAU_HAM_HOST_PROCESS_DEPENDENCY@@@Z
 * Callers:
 *     ?HampHostDepDestroy@@YAXPEAU_HAM_HOST_DEPENDENCY@@@Z
 * Callees:
 *     <none>
 */

void __fastcall HampHostProcessDepRundown(struct _HAM_HOST_PROCESS_DEPENDENCY *a1)
{
  _TP_WAIT *v2; // rcx
  _TP_WAIT *v3; // rcx

  v2 = (_TP_WAIT *)*((_QWORD *)a1 + 10);
  if ( v2 )
  {
    TpSetWait(v2, 0LL, 0LL);
    TpWaitForWait(*((PTP_WAIT *)a1 + 10), 1u);
  }
  v3 = (_TP_WAIT *)*((_QWORD *)a1 + 11);
  if ( v3 )
  {
    TpSetWait(v3, 0LL, 0LL);
    TpWaitForWait(*((PTP_WAIT *)a1 + 11), 1u);
  }
}
