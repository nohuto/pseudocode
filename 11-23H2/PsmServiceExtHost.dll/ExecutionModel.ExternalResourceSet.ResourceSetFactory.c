/*
 * XREFs of ?ResourceSetFactory@ExternalResourceSet@ExecutionModel@@CAJPEAPEAV12@@Z
 * Callers:
 *     ?CreateInstance@ExternalResourceSet@ExecutionModel@@SAJPEAVBaseResourceSet@2@KPEAU_ResourceInfo@2@W4Enum@Priority@2@K_KPEAX_NKW45PendType@2@5PEAU_RM_ACTIVITY_HOST@@PEA_NPEAPEAV12@@Z
 * Callees:
 *     ??0ExternalResourceSet@ExecutionModel@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ExecutionModel::ExternalResourceSet::ResourceSetFactory(
        struct ExecutionModel::ExternalResourceSet **a1)
{
  ExecutionModel::ExternalResourceSet *v2; // rax
  int v3; // ebx
  PTP_TIMER *v4; // rax
  struct ExecutionModel::ExternalResourceSet *v5; // rdi
  NTSTATUS v6; // ebp

  v2 = (ExecutionModel::ExternalResourceSet *)operator new(0x550uLL);
  v3 = 0;
  if ( v2
    && (v4 = (PTP_TIMER *)ExecutionModel::ExternalResourceSet::ExternalResourceSet(v2),
        (v5 = (struct ExecutionModel::ExternalResourceSet *)v4) != 0LL) )
  {
    v6 = TpAllocTimer(v4 + 168, ExecutionModel::ExternalResourceSet::WatchdogTimerCallback, v4, 0LL);
    if ( v6 < 0 )
    {
      (*(void (__fastcall **)(struct ExecutionModel::ExternalResourceSet *))(*(_QWORD *)v5 + 16LL))(v5);
      v3 = v6;
    }
    else
    {
      *a1 = v5;
    }
  }
  else
  {
    v3 = -1073741801;
  }
  return v3 | 0x10000000u;
}
