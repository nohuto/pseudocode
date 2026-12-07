/*
 * XREFs of CrmGlobalsCleanupCrmRegistrations
 * Callers:
 *     CrmGlobalsCleanup
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     CrmRegistrationCleanup
 *     CrmSrvUnregister
 */

void __fastcall CrmGlobalsCleanupCrmRegistrations(__int64 a1)
{
  unsigned int i; // edi
  _RTL_SRWLOCK *v3; // rcx
  char *v4; // rcx
  char *v5; // rcx

  if ( *(_QWORD *)(a1 + 568) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 576); ++i )
    {
      CrmRegistrationCleanup((PRTL_SRWLOCK)(*(_QWORD *)(a1 + 568) + 152LL * i), 1LL);
    }
    HampFreeHeap(*(void **)(a1 + 568));
  }
  v3 = *(_RTL_SRWLOCK **)(a1 + 584);
  if ( v3 )
  {
    CrmRegistrationCleanup(v3, 1LL);
    HampFreeHeap(*(void **)(a1 + 584));
  }
  v4 = *(char **)(a1 + 560);
  if ( v4 )
  {
    CrmSrvUnregister(v4);
  }
  v5 = *(char **)(a1 + 552);
  if ( v5 )
  {
    CrmSrvUnregister(v5);
  }
}
