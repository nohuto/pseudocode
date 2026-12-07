/*
 * XREFs of ?s_ActionCallback@SimpleTimer@DirectUI@@CAXPEAUGMA_ACTIONINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall DirectUI::SimpleTimer::s_ActionCallback(struct GMA_ACTIONINFO *a1)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)a1 + 1);
  if ( *((_DWORD *)a1 + 8) )
  {
    *(_QWORD *)v1 = 0LL;
  }
  else
  {
    (***(void (__fastcall ****)(_QWORD))(v1 + 8))(*(_QWORD *)(v1 + 8));
  }
}
