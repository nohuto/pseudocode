/*
 * XREFs of ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 * Callers:
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     NtUserUnloadKeyboardLayout
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?HMMarkObjectDestroyWorker@@YAHPEAX@Z
 *     ?LockKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@PEAU1@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     ApiSetEditionNotifyShellLanguageHook
 *     HKLtoPKL
 *     HMAssignmentUnlockWorker
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ThreadUnlock1
 *     xxxInternalActivateKeyboardLayout
 */

char __fastcall xxxInternalUnloadKeyboardLayout(struct tagWINDOWSTATION *a1, struct tagKL *a2, signed int a3)
{
  struct tagTHREADINFO *v3; // rdi
  const struct tagDomLock *v7; // rcx
  __int64 v8; // rax
  struct tagKL *v9; // rax
  struct tagKL *v10; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  _QWORD v15[3]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v16[3]; // [rsp+48h] [rbp-18h] BYREF
  int v17; // [rsp+98h] [rbp+38h] BYREF
  int v18; // [rsp+A8h] [rbp+48h] BYREF

  v3 = gptiCurrent;
  v15[2] = 0LL;
  if ( a2 == (struct tagKL *)gspklBaseLayout && a3 >= 0 )
  {
    return 0;
  }
  v15[0] = *((_QWORD *)gptiCurrent + 53);
  *((_QWORD *)gptiCurrent + 53) = v15;
  v15[1] = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 2);
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 0x4000LL) )
  {
    v17 = *((_DWORD *)a2 + 28);
    v18 = *((_DWORD *)a2 + 10);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C027F830,
      byte_1C0255289,
      v12,
      v13,
      (__int64)&v18,
      (__int64)&v17);
  }
  if ( a2 == *(struct tagKL **)(SGDGetUserSessionState(a1) + 13912) )
  {
    v8 = SGDGetUserSessionState(v7);
    HMAssignmentUnlockWorker((__int64 *)(v8 + 13912));
  }
  LockRefactorStagingAssertOwned(v7);
  HMMarkObjectDestroyWorker(a2);
  *((_DWORD *)a2 + 8) |= 0x20000000u;
  if ( a3 >= 0 && *((struct tagKL **)v3 + 56) == a2 )
  {
    v14 = HKLtoPKL((__int64)v3, 1LL);
    if ( v14 )
    {
      v16[0] = *((_QWORD *)v3 + 53);
      *((_QWORD *)v3 + 53) = v16;
      v16[2] = 0LL;
      v16[1] = v14;
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
      xxxInternalActivateKeyboardLayout((__int64)a1, v14, a3, 0LL);
      ThreadUnlock1();
    }
  }
  if ( a1 )
  {
    v9 = (struct tagKL *)*((_QWORD *)a1 + 9);
  }
  else
  {
    v9 = (struct tagKL *)gspklWinstaLessSessionLayouts;
  }
  if ( v9 == a2 )
  {
    v10 = (struct tagKL *)*((_QWORD *)a2 + 2);
    if ( a2 != v10 && !LockKbdLayoutListHead(a1, v10) )
    {
      v17 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3158);
    }
  }
  ThreadUnlock1();
  if ( qword_1C028D598 )
  {
    qword_1C028D598(0x80000000LL);
  }
  ApiSetEditionNotifyShellLanguageHook((__int64)v3, 0LL, 0);
  return 1;
}
