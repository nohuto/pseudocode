/*
 * XREFs of ?WaitOnAllocForceSync@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?BeginCPUAccess@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@KKIPEAU_VIDMM_REGION@@PEAPEAX@Z
 *     ?WaitOnAllocationDmaReferences@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@IK@Z
 * Callees:
 *     VidSchFlushDevice
 */

void __fastcall VIDMM_GLOBAL::WaitOnAllocForceSync(VIDMM_GLOBAL *this, struct VIDMM_ALLOC *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  unsigned int v4; // edx
  int v5[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  v2 = *(_QWORD *)(*((_QWORD *)a2 + 1) + 24LL);
  if ( v2 )
  {
    v3 = *(_QWORD *)(v2 + 800);
    v4 = **((_DWORD **)a2 + 12) | ((unsigned int)(**((_DWORD **)a2 + 12) | (**((_DWORD **)a2 + 12) >> 1)) >> 11);
    v6 = 0LL;
    v5[1] = 0;
    v5[0] = (~v4 & 0x80000 | 0x20000) >> 17;
    VidSchFlushDevice(v3, v5, 0xFFFFFFFD, 0LL);
  }
}
