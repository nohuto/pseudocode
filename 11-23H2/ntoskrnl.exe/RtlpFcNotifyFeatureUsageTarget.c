/*
 * XREFs of RtlpFcNotifyFeatureUsageTarget
 * Callers:
 *     RtlpFcSendFeatureUsageNotifications
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwQueryWnfStateData
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall RtlpFcNotifyFeatureUsageTarget(__int64 a1, _WNF_STATE_NAME *a2)
{
  PVOID Buffer; // rdi
  NTSTATUS updated; // ebx
  ULONG v5; // r8d
  unsigned int v6; // ecx
  __int64 v7; // rdx
  ULONG BufferLength; // [rsp+40h] [rbp-20h] BYREF
  ULONG ChangeStamp; // [rsp+44h] [rbp-1Ch] BYREF
  _WNF_STATE_NAME StateName; // [rsp+48h] [rbp-18h] BYREF

  StateName = *a2;
  Buffer = ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'nocF');
  if ( Buffer )
  {
    do
    {
      BufferLength = 4096;
      ChangeStamp = 0;
      updated = ZwQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, Buffer, &BufferLength);
      if ( updated >= 0 )
      {
        v5 = BufferLength;
        v6 = 0;
        if ( (BufferLength & 7) != 0 )
        {
          v5 = 0;
        }
        BufferLength = v5;
        v7 = v5 >> 3;
        if ( (_DWORD)v7 )
        {
          while ( *((_DWORD *)Buffer + 2 * v6) != *(_DWORD *)a1 || *((_WORD *)Buffer + 4 * v6 + 2) != *(_WORD *)(a1 + 4) )
          {
            if ( ++v6 >= (unsigned int)v7 )
            {
              goto LABEL_10;
            }
          }
        }
        else
        {
LABEL_10:
          if ( (unsigned __int64)v5 + 8 <= 0x1000 )
          {
            v5 += 8;
            *((_DWORD *)Buffer + 2 * v7) = *(_DWORD *)a1;
            *((_WORD *)Buffer + 4 * v7 + 2) = *(_WORD *)(a1 + 4);
            BufferLength = v5;
          }
        }
        updated = ZwUpdateWnfStateData(&StateName, Buffer, v5, 0LL, 0LL, ChangeStamp, 1u);
      }
    }
    while ( updated == STATUS_UNSUCCESSFUL );
    ExFreePoolWithTag(Buffer, 0);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)updated;
}
