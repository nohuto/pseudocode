/*
 * XREFs of ?TdrResetFromTimeout@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callers:
 *     ?TdrResetFromTimeoutWorkItem@@YAXPEAX@Z
 * Callees:
 *     ?Reset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?Start@CVP_SYSTEM_THREAD@@QEAAJXZ
 *     ?TdrReferenceRecoveryContext@@YAPEAU_TDR_RECOVERY_CONTEXT@@PEAU1@@Z
 *     TdrBugcheckOnTimeout
 */

__int64 __fastcall TdrResetFromTimeout(ULONG_PTR BugCheckParameter1)
{
  int v2; // eax
  struct _KTHREAD *v3; // rcx
  _QWORD *Pool2; // rax
  struct _TDR_RECOVERY_CONTEXT *v5; // rax
  __int64 v6; // r8
  NTSTATUS v7; // eax

  v2 = DXGADAPTER::Reset(*(DXGADAPTER **)(BugCheckParameter1 + 32), BugCheckParameter1);
  if ( v2 < 0 )
  {
    *(_QWORD *)(BugCheckParameter1 + 104) = -1LL;
    TdrBugcheckOnTimeout(BugCheckParameter1, v2, 11);
  }
  v3 = *(struct _KTHREAD **)(BugCheckParameter1 + 2904);
  if ( (!v3 || KeGetCurrentThread() == v3) && *(_QWORD *)(*(_QWORD *)(BugCheckParameter1 + 32) + 2920LL) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'RDTv');
    if ( !Pool2 )
    {
      TdrBugcheckOnTimeout(BugCheckParameter1, -1073741801, 7);
    }
    Pool2[1] = 0LL;
    *((_DWORD *)Pool2 + 4) = 0;
    *Pool2 = &CTDR_GDI_RESET_THREAD::`vftable';
    v5 = TdrReferenceRecoveryContext((struct _TDR_RECOVERY_CONTEXT *)BugCheckParameter1);
    *(_QWORD *)(v6 + 24) = v5;
    v7 = CVP_SYSTEM_THREAD::Start((HANDLE *)v6);
    if ( v7 < 0 )
    {
      TdrBugcheckOnTimeout(BugCheckParameter1, v7, 8);
    }
  }
  return 0LL;
}
