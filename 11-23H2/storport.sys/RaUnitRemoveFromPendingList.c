/*
 * XREFs of RaUnitRemoveFromPendingList
 * Callers:
 *     RaidUnitReleaseIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0dud_EtwWriteTransfer
 *     StorRemoveEventQueue
 */

void __fastcall RaUnitRemoveFromPendingList(__int64 a1, _IRP *a2)
{
  _IO_SECURITY_CONTEXT *SecurityContext; // rdx
  _SECURITY_QUALITY_OF_SERVICE *SecurityQos; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r9
  GUID Guid; // [rsp+30h] [rbp-28h] BYREF

  SecurityContext = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( BYTE2(SecurityContext->SecurityQos) == 40 )
  {
    SecurityQos = SecurityContext[4].SecurityQos;
  }
  else
  {
    SecurityQos = SecurityContext[2].SecurityQos;
  }
  if ( (SecurityQos[1].ImpersonationLevel & 2) != 0 )
  {
    StorRemoveEventQueue(*(_DWORD **)(a1 + 504), (__int64)&SecurityQos[4]);
    if ( StorEtwLoggingEnabled )
    {
      Guid = 0LL;
      IoGetActivityIdIrp(a2, &Guid);
      if ( byte_1C0093A02 < 0 )
      {
        McTemplateK0dud_EtwWriteTransfer(v6, v5, &Guid, v7, 4);
      }
    }
  }
}
