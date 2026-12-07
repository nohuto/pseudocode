/*
 * XREFs of ?HampHostDepStart@@YAXPEAU_HAM_HOST_DEPENDENCY@@@Z
 * Callers:
 *     ?HampDepGroupCheckCreateDependencyActivity@@YAJPEAU_HAM_ADD_DEPENDENCY_PARAMETERS@@PEAU_RM_HAM_ACTIVITY_HOST@@KPEAU_HAM_HOST_DEPENDENCY@@@Z
 * Callees:
 *     <none>
 */

void __fastcall HampHostDepStart(struct _HAM_HOST_DEPENDENCY *a1)
{
  if ( !*((_BYTE *)a1 + 40) )
  {
    TpSetWait(*((PTP_WAIT *)a1 + 10), *((HANDLE *)a1 + 8), 0LL);
    TpSetWait(*((PTP_WAIT *)a1 + 11), *((HANDLE *)a1 + 9), 0LL);
  }
  *((_DWORD *)a1 + 8) |= 0x10u;
}
