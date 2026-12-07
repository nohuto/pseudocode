/*
 * XREFs of VidMmCloseAdapter
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseAdapter@VIDMM_PROCESS@@QEAAXPEAVVIDMM_GLOBAL@@@Z
 */

void __fastcall VidMmCloseAdapter(struct VIDMM_GLOBAL *a1, __int64 a2)
{
  __int64 v2; // rax
  struct _KTHREAD **v4; // rcx

  v2 = *(_QWORD *)(a2 + 64);
  v4 = 0LL;
  if ( v2 )
  {
    v4 = *(struct _KTHREAD ***)(v2 + 8);
  }
  VIDMM_PROCESS::CloseAdapter(v4, a1);
}
