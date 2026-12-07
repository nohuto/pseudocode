/*
 * XREFs of FreeContext
 * Callers:
 *     AsyncEvalObject
 *     LoadDDB
 *     RunContext
 *     SyncLoadDDB
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     AcpiQueueRecordBlackboxInformation
 *     AmliWatchdogTimeoutAction
 *     DereferenceObjectEx
 *     FreeDataBuffs
 */

void __fastcall FreeContext(char *Entry)
{
  char **v2; // rdx
  PVOID *v3; // rcx
  _QWORD *v4; // rax
  __int64 v5; // r8
  _QWORD *v6; // rdx
  void *v7; // r8
  KIRQL v8; // al
  __int64 v9; // r8
  __int64 v10; // rdi
  KIRQL v11; // r14
  __int64 v12; // rsi
  void *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  _QWORD *v18; // rdi
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned __int64 v21; // kr00_8
  unsigned __int16 v22; // ax
  __int16 v23; // [rsp+30h] [rbp-29h] BYREF
  int v24; // [rsp+34h] [rbp-25h] BYREF
  unsigned __int64 v25; // [rsp+38h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-19h] BYREF
  __int64 v27; // [rsp+50h] [rbp-9h]
  int v28; // [rsp+58h] [rbp-1h]
  int v29; // [rsp+5Ch] [rbp+3h]
  int *v30; // [rsp+60h] [rbp+7h]
  __int64 v31; // [rsp+68h] [rbp+Fh]
  unsigned __int64 *v32; // [rsp+70h] [rbp+17h]
  _QWORD v33[3]; // [rsp+78h] [rbp+1Fh] BYREF

  byte_140088E18 = KeAcquireSpinLockRaiseToDpc(&gmutCtxtList);
  v2 = (char **)*((_QWORD *)Entry + 2);
  if ( v2[1] != Entry + 16
    || (v3 = (PVOID *)*((_QWORD *)Entry + 3), *v3 != Entry + 16)
    || (*v3 = v2, v4 = Entry + 32, v2[1] = (char *)v3, v5 = *((_QWORD *)Entry + 4), *(char **)(v5 + 8) != Entry + 32)
    || (v6 = (_QWORD *)*((_QWORD *)Entry + 5), (_QWORD *)*v6 != v4) )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  *((_QWORD *)Entry + 5) = Entry + 32;
  *v4 = v4;
  KeReleaseSpinLock(&gmutCtxtList, byte_140088E18);
  FreeDataBuffs((__int64)(Entry + 128), 1LL, v7);
  v8 = KeAcquireSpinLockRaiseToDpc(&gdwGContextSpinLock);
  --gdwcCTObjs;
  KeReleaseSpinLock(&gdwGContextSpinLock, v8);
  if ( AcpiDiagHandle && EtwEventEnabled(AcpiDiagHandle, &ACPI_ETW_EVENT_AML_METHOD_TRACE) )
  {
    *(_QWORD *)&UserData.Size = 2LL;
    v21 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *((_QWORD *)Entry + 57);
    v22 = *((_WORD *)Entry + 220);
    v28 = v22;
    v23 = v22 >> 1;
    UserData.Ptr = (unsigned __int64)&v23;
    v27 = *((_QWORD *)Entry + 56);
    v30 = &v24;
    v25 = v21 / 0x2710;
    v32 = &v25;
    v29 = 0;
    LOWORD(v24) = 0;
    v31 = 2LL;
    v33[0] = 8LL;
    EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_AML_METHOD_TRACE, 0LL, 4u, &UserData);
  }
  v9 = *((_QWORD *)Entry + 57);
  if ( v9
    && (unsigned int)((*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v9) / 0x2710uLL) >= 0x3E8
    && (unsigned int)dword_140086930 > 5
    && tlgKeywordOn((__int64)&dword_140086930) )
  {
    v31 = 2LL;
    v30 = (int *)v33;
    v32 = (unsigned __int64 *)*((_QWORD *)Entry + 56);
    v33[0] = *((unsigned __int16 *)Entry + 220);
    v33[1] = &v24;
    v24 = v20;
    v33[2] = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140086930,
      (unsigned __int8 *)dword_14007D021,
      v19,
      v20,
      5u,
      &UserData);
  }
  v10 = *((_QWORD *)Entry + 58);
  if ( v10 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc(&AcpiWatchdogLock);
    v12 = *(_QWORD *)v10;
    if ( *(_BYTE *)(v10 + 88) || *(_BYTE *)(v12 + 472) )
    {
      *(_BYTE *)(v10 + 88) = 0;
      if ( !KeCancelTimer((PKTIMER)(v10 + 104)) )
      {
        if ( *(_BYTE *)(v12 + 472) )
        {
          AcpiQueueRecordBlackboxInformation();
        }
        else
        {
          AmliWatchdogTimeoutAction(v10);
        }
      }
    }
    KeReleaseSpinLock(&AcpiWatchdogLock, v11);
    ExFreePoolWithTag(*((PVOID *)Entry + 58), 0);
  }
  v13 = (void *)*((_QWORD *)Entry + 56);
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  v14 = *((_QWORD *)Entry + 9);
  if ( v14 )
  {
    DereferenceObjectEx(v14);
    *((_QWORD *)Entry + 9) = 0LL;
  }
  v15 = *((_QWORD *)Entry + 53);
  if ( v15 )
  {
    DereferenceObjectEx(v15);
    *((_QWORD *)Entry + 53) = 0LL;
  }
  v16 = *((_QWORD *)Entry + 10);
  if ( v16 )
  {
    DereferenceObjectEx(v16);
    *((_QWORD *)Entry + 10) = 0LL;
  }
  v17 = (_QWORD *)*((_QWORD *)Entry + 63);
  if ( v17 )
  {
    do
    {
      v18 = (_QWORD *)v17[3];
      ExFreeToNPagedLookasideList(&AMLIContextLookAsideList, v17);
      v17 = v18;
    }
    while ( v18 );
  }
  ExFreeToNPagedLookasideList(&AMLIContextLookAsideList, Entry);
}
