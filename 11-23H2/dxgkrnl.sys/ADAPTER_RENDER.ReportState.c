/*
 * XREFs of ?ReportState@ADAPTER_RENDER@@QEAAXXZ
 * Callers:
 *     ?ReportState@DXGADAPTER@@QEAAXXZ
 * Callees:
 *     ?ClearStateReportingFlags@DXGDEVICE@@QEAAXXZ
 *     ?ReportState@DXGDEVICE@@QEAAXXZ
 *     ?ReportState@DXGVIRTUALGPUMANAGER@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall ADAPTER_RENDER::ReportState(ADAPTER_RENDER *this, __int64 a2, __int64 a3)
{
  struct _KTHREAD **v4; // rcx
  struct _KTHREAD **v5; // rcx
  DXGDEVICE **v6; // rsi
  DXGDEVICE *i; // rcx
  DXGDEVICE **v8; // rcx
  DXGDEVICE **v9; // r14
  DXGDEVICE *j; // rcx
  DXGDEVICE **v11; // rcx
  DXGDEVICE *k; // rdi
  DXGDEVICE *m; // rdi

  v4 = (struct _KTHREAD **)*((_QWORD *)this + 234);
  if ( v4 )
  {
    DXGVIRTUALGPUMANAGER::ReportState(v4);
  }
  v5 = (struct _KTHREAD **)*((_QWORD *)this + 233);
  if ( v5 )
  {
    DXGVIRTUALGPUMANAGER::ReportState(v5);
  }
  v6 = (DXGDEVICE **)((char *)this + 144);
  for ( i = (DXGDEVICE *)*((_QWORD *)this + 18); i != (DXGDEVICE *)v6 && i; i = *v8 )
  {
    DXGDEVICE::ClearStateReportingFlags(i);
  }
  v9 = (DXGDEVICE **)((char *)this + 160);
  for ( j = (DXGDEVICE *)*((_QWORD *)this + 20); j != (DXGDEVICE *)v9 && j; j = *v11 )
  {
    DXGDEVICE::ClearStateReportingFlags(j);
  }
  for ( k = *v6; k != (DXGDEVICE *)v6 && k; k = *(DXGDEVICE **)k )
  {
    DXGDEVICE::ReportState(k, a2, a3);
  }
  for ( m = *v9; m != (DXGDEVICE *)v9 && m; m = *(DXGDEVICE **)m )
  {
    DXGDEVICE::ReportState(m, a2, a3);
  }
  if ( !*(_BYTE *)(*((_QWORD *)this + 2) + 209LL) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*((_QWORD *)this + 95) + 8LL) + 32LL))(*((_QWORD *)this + 96));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*((_QWORD *)this + 92) + 8LL) + 48LL))(*((_QWORD *)this + 93));
  }
}
