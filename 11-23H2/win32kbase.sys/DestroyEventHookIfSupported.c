/*
 * XREFs of ?DestroyEventHookIfSupported@@YAXPEAUtagEVENTHOOK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_WINEVENT@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

void __fastcall DestroyEventHookIfSupported(struct tagEVENTHOOK *a1)
{
  PERESOURCE *v2; // [rsp+20h] [rbp-48h] BYREF
  char v3; // [rsp+48h] [rbp-20h]

  if ( qword_1C028DBC8 && (int)qword_1C028DBC8() >= 0 )
  {
    DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_WINEVENT>::ObjectLockRecursive<>::ObjectLockRecursive<>((__int64)&v2);
    if ( qword_1C028DBD0 )
    {
      qword_1C028DBD0(a1);
    }
    if ( v3 )
    {
      if ( v2 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(*v2);
      }
    }
  }
}
