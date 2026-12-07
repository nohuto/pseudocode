/*
 * XREFs of NewObjOwner
 * Callers:
 *     AMLIAddNamespaceOverride
 *     AMLIRemoveNativeObjectsFromNamespace
 *     InitializeNativeNamespace
 *     NotifyObjectDestruction
 *     ParseCall
 *     ParseLoad
 * Callees:
 *     AcpiDiagTraceAmlError
 *     HeapAlloc
 *     LogError
 *     memset
 *     PrintDebugMessage
 */

__int64 __fastcall NewObjOwner(void *a1, _EX_RUNDOWN_REF **a2)
{
  unsigned int v3; // ebx
  _EX_RUNDOWN_REF *v4; // rax
  KIRQL v5; // al
  _EX_RUNDOWN_REF **v6; // rcx
  _EX_RUNDOWN_REF *v7; // rax

  v3 = 0;
  v4 = (_EX_RUNDOWN_REF *)HeapAlloc(a1, 0x4E574F48u, 0x40uLL);
  *a2 = v4;
  if ( v4 )
  {
    memset(v4, 0, 0x40uLL);
    LODWORD((*a2)[2].Count) = 1380865871;
    ExInitializeRundownProtection(*a2 + 4);
    KeInitializeSpinLock(&(*a2)[5].Count);
    v5 = KeAcquireSpinLockRaiseToDpc(&gmutOwnerList);
    v6 = (_EX_RUNDOWN_REF **)off_1C006DE88;
    byte_1C0070300 = v5;
    v7 = *a2;
    if ( *off_1C006DE88 != (_UNKNOWN *)&glistObjOwners )
    {
      __fastfail(3u);
    }
    v7[1].Count = (unsigned __int64)off_1C006DE88;
    v7->Count = (unsigned __int64)&glistObjOwners;
    *v6 = v7;
    off_1C006DE88 = (_UNKNOWN **)v7;
    KeReleaseSpinLock(&gmutOwnerList, byte_1C0070300);
  }
  else
  {
    LogError(-1073741670);
    AcpiDiagTraceAmlError(0LL, -1073741670);
    PrintDebugMessage(113, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)-1073741670;
  }
  return v3;
}
