/*
 * XREFs of PsSetLoadImageNotifyRoutineEx
 * Callers:
 *     EtwpCoverageSamplerStart
 *     PsSetLoadImageNotifyRoutine
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 *     ExAllocateCallBack
 *     ExCompareExchangeCallBack
 *     ExFreePoolWithTag
 */

NTSTATUS PsSetLoadImageNotifyRoutineEx(PLOAD_IMAGE_NOTIFY_ROUTINE NotifyRoutine, ULONG_PTR Flags)
{
  _EX_RUNDOWN_REF *v3; // rdi
  __int64 v4; // rbx
  NTSTATUS v5; // ebx
  NTSTATUS v7; // [rsp+30h] [rbp-48h] BYREF
  PLOAD_IMAGE_NOTIFY_ROUTINE v8; // [rsp+38h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-38h] BYREF
  NTSTATUS *v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+5Ch] [rbp-1Ch]

  if ( (Flags & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v3 = ExAllocateCallBack((unsigned __int64)NotifyRoutine, Flags);
  if ( v3 )
  {
    v4 = 0LL;
    while ( !ExCompareExchangeCallBack((_EX_RUNDOWN_REF *)&PspLoadImageNotifyRoutine.Ptr + v4, v3, 0LL) )
    {
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= 0x40 )
      {
        ExFreePoolWithTag(v3, 0);
        goto LABEL_14;
      }
    }
    _InterlockedIncrement(&PspLoadImageNotifyRoutineCount);
    if ( (PspNotifyEnableMask & 1) == 0 )
    {
      _interlockedbittestandset(&PspNotifyEnableMask, 0);
    }
    v5 = 0;
  }
  else
  {
LABEL_14:
    v5 = STATUS_INSUFFICIENT_RESOURCES;
  }
  v7 = v5;
  v8 = NotifyRoutine;
  if ( EtwApiCallsProvRegHandle )
  {
    UserData.Reserved = 0;
    v12 = 0;
    UserData.Ptr = (ULONGLONG)&v8;
    UserData.Size = 8;
    v10 = &v7;
    v11 = 4;
    EtwWrite(EtwApiCallsProvRegHandle, &KERNEL_AUDIT_API_PSSETLOADIMAGENOTIFYROUTINE, 0LL, 2u, &UserData);
  }
  return v5;
}
