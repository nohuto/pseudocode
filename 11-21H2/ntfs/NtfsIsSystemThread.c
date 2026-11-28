/*
 * XREFs of NtfsIsSystemThread @ 0x1C020EBA0
 * Callers:
 *     TxfAccessCheck @ 0x1C00DE810 (TxfAccessCheck.c)
 *     NtfsCanAdministerVolume @ 0x1C01513F8 (NtfsCanAdministerVolume.c)
 *     NtfsGetEffectiveAccess @ 0x1C01CF614 (NtfsGetEffectiveAccess.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01F6604 (NtfsFillStatInfoFromMftRecord.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsSystemThread(__int64 a1, int *a2)
{
  int v2; // ebx
  __int64 v4; // rsi
  struct _KTHREAD *CurrentThread; // rsi
  PEPROCESS ThreadProcess; // rax
  char IsSystemProcess; // di
  PACCESS_TOKEN v8; // rax
  void *v9; // rsi
  BOOLEAN EffectiveOnly; // [rsp+50h] [rbp+30h] BYREF
  BOOLEAN CopyOnOpen; // [rsp+58h] [rbp+38h] BYREF
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+60h] [rbp+40h] BYREF
  PVOID TokenInformation; // [rsp+68h] [rbp+48h] BYREF

  v2 = 0;
  if ( a1 && (v4 = *(_QWORD *)(a1 + 104)) != 0 )
  {
    CurrentThread = *(struct _KTHREAD **)(v4 + 152);
    v2 = 1;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
  }
  ThreadProcess = PsGetThreadProcess(CurrentThread);
  IsSystemProcess = PsIsSystemProcess(ThreadProcess);
  if ( !IsSystemProcess )
  {
    if ( (unsigned __int8)PsIsThreadImpersonating(CurrentThread) )
    {
      TokenInformation = 0LL;
      ImpersonationLevel = SecurityAnonymous;
      CopyOnOpen = 0;
      EffectiveOnly = 0;
      v2 |= 2u;
      v8 = PsReferenceImpersonationToken(CurrentThread, &CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
      v9 = v8;
      if ( v8 )
      {
        v2 |= 4u;
        if ( SeQueryInformationToken(v8, TokenOwner, &TokenInformation) < 0 || !TokenInformation )
          goto LABEL_18;
        if ( RtlEqualSid(SeExports->SeLocalSystemSid, *(PSID *)TokenInformation) )
        {
          v2 |= 8u;
        }
        else if ( RtlEqualSid(SeExports->SeLocalServiceSid, *(PSID *)TokenInformation) )
        {
          v2 |= 0x10u;
        }
        else
        {
          if ( !RtlEqualSid(SeExports->SeNetworkServiceSid, *(PSID *)TokenInformation) )
          {
LABEL_17:
            ExFreePoolWithTag(TokenInformation, 0);
LABEL_18:
            PsDereferenceImpersonationToken(v9);
            goto LABEL_19;
          }
          v2 |= 0x20u;
        }
        IsSystemProcess = 1;
        goto LABEL_17;
      }
    }
  }
LABEL_19:
  if ( a2 )
    *a2 = v2;
  return IsSystemProcess;
}
