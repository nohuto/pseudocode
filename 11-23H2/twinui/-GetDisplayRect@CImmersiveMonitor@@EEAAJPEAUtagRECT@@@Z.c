/*
 * XREFs of ?GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x18007BFB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetDisplayRect(CImmersiveMonitor *this, struct tagRECT *a2)
{
  struct tagRECT *v4; // rax
  unsigned int v5; // edi

  AcquireSRWLockShared(&SRWLock);
  SetRectEmpty(a2);
  v4 = (struct tagRECT *)*((_QWORD *)this + 10);
  v5 = -2147023435;
  if ( v4 )
  {
    v5 = 0;
    *a2 = v4[3];
  }
  ReleaseSRWLockShared(&SRWLock);
  return v5;
}
