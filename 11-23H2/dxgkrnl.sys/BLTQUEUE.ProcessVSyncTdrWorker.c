/*
 * XREFs of ?ProcessVSyncTdrWorker@BLTQUEUE@@AEAAXE@Z
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     ?DisableHwVSyncWorker@BLTQUEUE@@AEAAXXZ
 *     ?TriggerDisplayOnlyTdr@DXGDODPRESENT@@QEAAHW4_TDR_TIMEOUT_REASON@@I_K@Z
 */

void __fastcall BLTQUEUE::ProcessVSyncTdrWorker(BLTQUEUE *this, char a2)
{
  struct _KTHREAD *v4; // r9
  unsigned int v5; // r8d
  int v6; // r10d
  __int64 v7; // rcx

  BLTQUEUE::DisableHwVSyncWorker((struct _KTHREAD **)this);
  v4 = *(struct _KTHREAD **)this;
  v5 = 0;
  v6 = *((_DWORD *)this + 64);
  if ( **(_DWORD **)this )
  {
    do
    {
      if ( v5 != v6 )
      {
        v7 = *((_QWORD *)v4 + 1) + 2920LL * v5;
        if ( *(_QWORD *)(v7 + 608) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 580));
        }
      }
      ++v5;
    }
    while ( v5 < *(_DWORD *)v4 );
  }
  DXGDODPRESENT::TriggerDisplayOnlyTdr(
    *(_QWORD *)this,
    8 - (a2 != 0),
    *((_DWORD *)this + 64),
    10000000LL * (unsigned int)dword_1C0140A7C);
}
