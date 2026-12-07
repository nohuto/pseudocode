/*
 * XREFs of VidMmCreateProcess
 * Callers:
 *     <none>
 * Callees:
 *     ??0VIDMM_PROCESS@@QEAA@XZ
 *     ??_GVIDMM_PROCESS@@QEAAPEAXI@Z
 *     ?Init@VIDMM_PROCESS@@QEAAJPEAVDXGPROCESS@@@Z
 */

struct VIDMM_PARTITION **__fastcall VidMmCreateProcess(struct DXGPROCESS *a1)
{
  VIDMM_PROCESS *Pool2; // rax
  struct VIDMM_PARTITION **v3; // rax
  VIDMM_PROCESS *v4; // rdi
  struct VIDMM_PARTITION **v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8

  Pool2 = (VIDMM_PROCESS *)ExAllocatePool2(POOL_FLAG_PAGED, 0x130uLL, '90iV');
  if ( !Pool2 )
  {
    return 0LL;
  }
  v3 = (struct VIDMM_PARTITION **)VIDMM_PROCESS::VIDMM_PROCESS(Pool2);
  v4 = (VIDMM_PROCESS *)v3;
  v5 = v3;
  if ( v3 && (int)VIDMM_PROCESS::Init(v3, a1) < 0 )
  {
    VIDMM_PROCESS::`scalar deleting destructor'(v4, v6, v7);
    return 0LL;
  }
  return v5;
}
