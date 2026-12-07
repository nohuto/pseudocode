/*
 * XREFs of ?OnKeyStateRequested@CAsyncKeyEventMonitor@@QEAAXK@Z
 * Callers:
 *     EtwTraceGetAsyncKeyState
 * Callees:
 *     <none>
 */

void __fastcall CAsyncKeyEventMonitor::OnKeyStateRequested(CAsyncKeyEventMonitor *this, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  _DWORD *v6; // rax

  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 12, 0);
  v4 = *((unsigned int *)this + 1);
  *((_BYTE *)this + 88) = 1;
  if ( *((_DWORD *)this + 2 * v4 + 2) == a2 )
  {
    ++*((_DWORD *)this + 2 * v4 + 3);
  }
  else
  {
    v5 = 0LL;
    if ( !*(_DWORD *)this )
    {
      *(_DWORD *)this = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    }
    v6 = (_DWORD *)((char *)this + 8);
    while ( *v6 != a2 )
    {
      if ( *v6 == -1 )
      {
        *((_DWORD *)this + 2 * v5 + 2) = a2;
        *((_DWORD *)this + 2 * v5 + 3) = 1;
        goto LABEL_10;
      }
      v5 = (unsigned int)(v5 + 1);
      v6 += 2;
      if ( (unsigned int)v5 >= 0xA )
      {
        goto LABEL_3;
      }
    }
    ++*((_DWORD *)this + 2 * v5 + 3);
LABEL_10:
    *((_DWORD *)this + 1) = v5;
  }
LABEL_3:
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 12, 0);
}
