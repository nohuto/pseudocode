/*
 * XREFs of SepAdtLogAuditRecord
 * Callers:
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeAuditBootConfiguration
 *     SeAuditFipsCryptoSelftests
 *     SeAuditHandleDuplication
 *     SeAuditHardLinkCreationWithTransaction
 *     SeAuditProcessCreation
 *     SeAuditProcessExit
 *     SeAuditSystemTimeChange
 *     SeAuditTransactionStateChange
 *     SeOperationAuditAlarm
 *     SepAdtCloseObjectAuditAlarm
 *     SepAdtDeleteObjectAuditAlarm
 *     SepAdtGenerateDiscardAudit
 *     SepAdtLogAuditFailureEvent
 *     SepAdtObjectReferenceAuditAlarm
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtOpenObjectForDeleteAuditAlarm
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepAdtSecurityDescriptorChangedAuditAlarm
 *     SepAdtStagingEvent
 *     SepAdtTokenRightAdjusted
 *     SepAuditAssignPrimaryToken
 *     SeReportSecurityEventWithSubCategory
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetCurrentServerSilo
 *     SepAdtLogAuditFailureEvent
 *     SepAdtMarshallAuditRecord
 *     SepAuditFailedRaisedIrql
 *     SepQueueWorkItem
 *     SepRmDispatchDataToLsa
 */

void __fastcall SepAdtLogAuditRecord(_DWORD *Src)
{
  unsigned __int8 CurrentIrql; // r12
  int v3; // edi
  POOL_FLAGS v4; // rcx
  _QWORD *Pool2; // rax
  __int64 v6; // rbx
  PESILO CurrentServerSilo; // rax
  PVOID *v8; // r14
  int v9; // r15d
  _DWORD *v10; // rbp
  unsigned int v11; // ecx
  void *v12; // rcx
  void *v13; // rcx
  signed int v14; // ecx
  void *v15; // rcx
  _BYTE v16[8]; // [rsp+20h] [rbp-68h] BYREF
  _OWORD v17[3]; // [rsp+28h] [rbp-60h] BYREF

  if ( !SepRmAuditingEnabled && (Src[5] & 2) != 0 )
  {
    return;
  }
  CurrentIrql = KeGetCurrentIrql();
  v3 = 512;
  if ( CurrentIrql != 2 )
  {
    v3 = 1;
  }
  v4 = POOL_FLAG_NON_PAGED;
  if ( CurrentIrql != 2 )
  {
    v4 = POOL_FLAG_PAGED;
  }
  Pool2 = ExAllocatePool2(v4, 0x40uLL, 'iAeS');
  v6 = (__int64)Pool2;
  if ( Pool2 )
  {
    Pool2[5] = 0LL;
    *((_DWORD *)Pool2 + 12) = 0;
    *((_DWORD *)Pool2 + 5) = 1;
    *((_DWORD *)Pool2 + 8) = 1;
    CurrentServerSilo = PsGetCurrentServerSilo();
    *(_QWORD *)(v6 + 56) = CurrentServerSilo;
    if ( CurrentServerSilo )
    {
      ObfReferenceObjectWithTag(CurrentServerSilo, 'iAeS');
    }
    v8 = (PVOID *)(v6 + 24);
    v9 = SepAdtMarshallAuditRecord(Src, (void **)(v6 + 24), (_DWORD *)(v6 + 16), v3);
    if ( v9 < 0 )
    {
      v15 = *(void **)(v6 + 56);
      if ( v15 )
      {
        ObfDereferenceObjectWithTag(v15, 'iAeS');
      }
      ExFreePoolWithTag((PVOID)v6, 0);
      SepAdtLastAuditFailStatus = v9;
      _InterlockedIncrement(&SepAdtAuditFailureCount);
      v10 = Src + 1;
      if ( Src[1] == 521 )
      {
        goto LABEL_15;
      }
      v14 = v9;
      goto LABEL_33;
    }
    if ( SepRmAuditingEnabled || (*((_DWORD *)*v8 + 5) & 2) == 0 )
    {
      v10 = Src + 1;
      v11 = *((_DWORD *)*v8 + 3);
      *(_DWORD *)(v6 + 36) = v11;
      if ( Src[1] == 521 && (Src[5] & 0x10) != 0 )
      {
        if ( v11 <= 0x1D0 )
        {
          memset(v17, 0, sizeof(v17));
          KiStackAttachProcess((_KPROCESS *)SepRmLsaCallProcess, 0, (__int64)v17);
          SepRmDispatchDataToLsa(v6);
          KiUnstackDetachProcess((__int64 *)v17, 0);
        }
        goto LABEL_15;
      }
      v16[0] = 0;
      if ( SepQueueWorkItem((__int64)&SepLsaAuditQueueInfo, v6, v16) )
      {
        goto LABEL_15;
      }
      v13 = *(void **)(v6 + 56);
      if ( v13 )
      {
        ObfDereferenceObjectWithTag(v13, 'iAeS');
      }
      ExFreePoolWithTag(*v8, 0);
      ExFreePoolWithTag((PVOID)v6, 0);
      if ( v16[0] )
      {
        goto LABEL_15;
      }
      v14 = -1073741823;
LABEL_33:
      SepAuditFailedRaisedIrql(v14);
LABEL_15:
      if ( SepAdtAuditFailureCount && CurrentIrql < 2u && *v10 != 521 )
      {
        SepAdtLogAuditFailureEvent(SepAdtLastAuditFailStatus, 0);
      }
      return;
    }
    v12 = *(void **)(v6 + 56);
    if ( v12 )
    {
      ObfDereferenceObjectWithTag(v12, 'iAeS');
    }
    ExFreePoolWithTag(*v8, 0);
    ExFreePoolWithTag((PVOID)v6, 0);
  }
  else if ( Src[1] != 521 )
  {
    SepAuditFailedRaisedIrql(-1073741670);
  }
}
