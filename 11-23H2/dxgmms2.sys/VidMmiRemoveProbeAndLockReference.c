/*
 * XREFs of ?VidMmiRemoveProbeAndLockReference@@YAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 * Callees:
 *     <none>
 */

void __fastcall VidMmiRemoveProbeAndLockReference(struct _VIDMM_GLOBAL_ALLOC *a1)
{
  __int64 v2; // [rsp+28h] [rbp-10h]

  if ( --*((_DWORD *)a1 + 91) < 0 )
  {
    LOBYTE(v2) = 1;
    DxgCreateLiveDumpWithWdLogs(403LL, 2072LL, (__int64)a1, 0LL, 0LL, v2);
  }
}
