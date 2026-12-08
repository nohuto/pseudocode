/*
 * XREFs of PspAssignPrimaryToken
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     ObClearProcessDeviceMap
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     PspLockUnlockProcessExclusive
 *     SeCheckPrivilegedObject
 *     SeExchangePrimaryToken
 *     SeIsTokenAssignableToProcess
 */

NTSTATUS __fastcall PspAssignPrimaryToken(struct _KTHREAD *a1, KPROCESSOR_MODE a2, ULONG_PTR a3, void *a4)
{
  NTSTATUS result; // eax
  PVOID v8; // rsi
  NTSTATUS IsTokenAssignableToProcess; // ebx
  PVOID v10; // rdi
  signed __int64 v11; // rax
  char v12[8]; // [rsp+40h] [rbp-30h] BYREF
  PVOID v13; // [rsp+48h] [rbp-28h] BYREF
  PVOID v14; // [rsp+50h] [rbp-20h] BYREF
  PVOID Object[3]; // [rsp+58h] [rbp-18h] BYREF

  v12[0] = 0;
  v13 = 0LL;
  v14 = 0LL;
  result = ObReferenceObjectByHandle(a4, 1u, (POBJECT_TYPE)SeTokenObjectType, a2, &v14, 0LL);
  if ( result >= 0 )
  {
    v8 = v14;
    IsTokenAssignableToProcess = SeIsTokenAssignableToProcess((unsigned __int64)v14, v12);
    if ( IsTokenAssignableToProcess >= 0 )
    {
      if ( v12[0] || SeCheckPrivilegedObject(SeAssignPrimaryTokenPrivilege, a3, 0x200u, a2) )
      {
        IsTokenAssignableToProcess = ObpReferenceObjectByHandleWithTag(
                                       a3,
                                       512,
                                       (__int64)PsProcessType,
                                       a2,
                                       'eSsP',
                                       &v13,
                                       0LL,
                                       0LL);
        if ( IsTokenAssignableToProcess >= 0 )
        {
          v10 = v13;
          Object[0] = 0LL;
          if ( _bittest((const signed __int32 *)v13 + 280, 0xFu) )
          {
            IsTokenAssignableToProcess = STATUS_NOT_SUPPORTED;
          }
          else
          {
            --a1->KernelApcDisable;
            ExAcquirePushLockSharedEx((PULONG_PTR)v10 + 135, 0);
            if ( _bittest((const signed __int32 *)v10 + 280, 0xFu) )
            {
              IsTokenAssignableToProcess = STATUS_NOT_SUPPORTED;
            }
            else
            {
              IsTokenAssignableToProcess = SeExchangePrimaryToken((__int64)v10, (__int64)v8, (unsigned __int64 *)Object);
              if ( IsTokenAssignableToProcess >= 0 )
              {
                v10 = v13;
                v11 = _InterlockedIncrement64(&PsNextSecurityDomain);
                *((_QWORD *)v13 + 316) = v11;
                *((_QWORD *)v10 + 317) = v11;
              }
            }
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10 + 135, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared((signed __int64 *)v10 + 135);
            }
            KeAbPostRelease((ULONG_PTR)v10 + 1080);
            KeLeaveCriticalRegionThread((__int64)a1);
            v10 = v13;
            if ( IsTokenAssignableToProcess >= 0 )
            {
              PspLockUnlockProcessExclusive((__int64)v13, (__int64)a1);
              ObfDereferenceObject(Object[0]);
              ObClearProcessDeviceMap((__int64)v10);
            }
            v8 = v14;
          }
          ObfDereferenceObjectWithTag(v10, 'eSsP');
        }
      }
      else
      {
        IsTokenAssignableToProcess = STATUS_PRIVILEGE_NOT_HELD;
      }
    }
    ObfDereferenceObject(v8);
    return IsTokenAssignableToProcess;
  }
  return result;
}
