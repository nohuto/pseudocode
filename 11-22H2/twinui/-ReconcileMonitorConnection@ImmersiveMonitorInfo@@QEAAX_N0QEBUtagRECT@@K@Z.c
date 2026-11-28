/*
 * XREFs of ?ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z @ 0x1800159E8
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x1800574E4 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ImmersiveMonitorInfo::ReconcileMonitorConnection(
        ImmersiveMonitorInfo *this,
        char a2,
        char a3,
        const struct tagRECT *const a4,
        unsigned int a5)
{
  _DWORD *v5; // rbx
  _DWORD *v7; // rdi

  v5 = (_DWORD *)((char *)this + 36);
  v7 = (_DWORD *)((char *)this + 40);
  *((_BYTE *)this + 32) = 1;
  if ( *((_BYTE *)this + 33) != a2 )
  {
    *v5 |= 2u;
    *v7 |= 0x20u;
    *((_BYTE *)this + 33) = a2;
  }
  if ( !EqualRect(a4, (const RECT *)this + 3) )
  {
    *((struct tagRECT *)this + 3) = *a4;
    *v5 |= 2u;
    *v7 |= 1u;
  }
  if ( a5 != *((_DWORD *)this + 20) )
  {
    *v5 |= 2u;
    *v7 |= 4u;
    *((_DWORD *)this + 20) = a5;
  }
  if ( a3 != *((_BYTE *)this + 44) )
  {
    *v5 |= 2u;
    *v7 |= 2u;
    *((_BYTE *)this + 44) = a3;
  }
}
