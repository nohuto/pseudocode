/*
 * XREFs of ?HampActSystemResourceCleanup@@YAXPEAU_HAM_ACTIVITY@@@Z
 * Callers:
 *     ?HampActStop@@YAJPEAU_HAM_ACTIVITY@@@Z
 * Callees:
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampSystemActivationClientDeactivate@@YAXPEAX@Z
 *     ?HampSystemJobIoAttributionStop@@YAXPEAX@Z
 *     ?RmSrvResourceSetReleaseResources@@YAJPEAU_RM_SERVICE_GLOBALS@@_K@Z
 */

void __fastcall HampActSystemResourceCleanup(struct _HAM_ACTIVITY *a1)
{
  __int64 v1; // rdi
  unsigned __int64 v3; // rdx
  void *v4; // rcx
  int v5; // eax
  struct _RM_HAM_ACTIVITY_HOST *v6; // rcx

  v1 = *((_QWORD *)a1 + 11);
  v3 = *(_QWORD *)(v1 + 16);
  if ( v3 != -1LL )
  {
    RmSrvResourceSetReleaseResources(a1, v3);
    *(_QWORD *)(v1 + 16) = -1LL;
  }
  v4 = (void *)*((_QWORD *)a1 + 63);
  if ( v4 )
  {
    HampSystemActivationClientDeactivate(v4);
    *((_QWORD *)a1 + 63) = 0LL;
  }
  HampHostAcquireLockExclusiveEx(*((PRTL_SRWLOCK *)a1 + 10), 0);
  v5 = *((_DWORD *)a1 + 138);
  if ( (v5 & 0x80u) != 0 )
  {
    v6 = (struct _RM_HAM_ACTIVITY_HOST *)*((_QWORD *)a1 + 10);
    *((_DWORD *)a1 + 138) = v5 & 0xFFFFFF7F;
    HampHostReleaseLockExclusiveEx(v6);
    HampSystemJobIoAttributionStop(*(HANDLE *)(*((_QWORD *)a1 + 10) + 576LL));
    HampHostAcquireLockExclusiveEx(*((PRTL_SRWLOCK *)a1 + 10), 0);
  }
  HampHostReleaseLockExclusiveEx(*((struct _RM_HAM_ACTIVITY_HOST **)a1 + 10));
}
