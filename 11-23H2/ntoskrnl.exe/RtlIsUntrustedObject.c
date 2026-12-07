/*
 * XREFs of RtlIsUntrustedObject
 * Callers:
 *     SeGetImageRequiredSigningLevel
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObQuerySecurityObject
 *     RtlFindAceByType
 *     ZwQuerySecurityObject
 */

NTSTATUS RtlIsUntrustedObject(HANDLE Handle, PVOID Object, PBOOLEAN IsUntrustedObject)
{
  _BYTE *Pool2; // rdi
  char v6; // r13
  NTSTATUS result; // eax
  NTSTATUS v8; // ebx
  __int16 v9; // ax
  __int64 v10; // rax
  ACL *v11; // rsi
  _DWORD *AceByType; // rax
  int v13; // eax
  int v14; // ecx
  ULONG LengthNeeded; // [rsp+30h] [rbp-69h] BYREF
  ULONG Index; // [rsp+34h] [rbp-65h] BYREF
  PBOOLEAN v17; // [rsp+38h] [rbp-61h]
  _BYTE SecurityDescriptor[128]; // [rsp+40h] [rbp-59h] BYREF

  LengthNeeded = 0;
  Pool2 = SecurityDescriptor;
  v17 = IsUntrustedObject;
  *IsUntrustedObject = 1;
  if ( Object )
  {
    if ( !Handle )
    {
      v6 = 0;
      result = ObQuerySecurityObject((__int64)Object, 16, (__int64)SecurityDescriptor, 124, &LengthNeeded);
      v8 = result;
      if ( result >= 0 )
      {
        goto LABEL_4;
      }
      if ( result == STATUS_BUFFER_TOO_SMALL )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, LengthNeeded, 'bPtR');
        if ( !Pool2 )
        {
          return STATUS_NO_MEMORY;
        }
        v6 = 1;
        v13 = ObQuerySecurityObject((__int64)Object, 16, (__int64)Pool2, 124, &LengthNeeded);
LABEL_22:
        v8 = v13;
        if ( v13 < 0 )
        {
LABEL_23:
          ExFreePoolWithTag(Pool2, 0);
          return v8;
        }
LABEL_4:
        v9 = *((_WORD *)Pool2 + 1);
        if ( (v9 & 0x10) != 0 )
        {
          if ( v9 >= 0 )
          {
            v11 = (ACL *)*((_QWORD *)Pool2 + 3);
          }
          else
          {
            v10 = *((unsigned int *)Pool2 + 3);
            if ( !(_DWORD)v10 )
            {
              goto LABEL_11;
            }
            v11 = (ACL *)&Pool2[v10];
          }
          if ( v11 )
          {
            Index = 0;
            while ( 1 )
            {
              AceByType = RtlFindAceByType(v11, 0x11u, &Index);
              if ( !AceByType )
              {
                break;
              }
              if ( (*((_BYTE *)AceByType + 1) & 8) == 0 )
              {
                v14 = *((unsigned __int8 *)AceByType + 9);
                if ( !(_BYTE)v14 || AceByType[v14 - 1 + 4] < 0x2000u )
                {
                  goto LABEL_12;
                }
                break;
              }
            }
          }
        }
LABEL_11:
        *v17 = 0;
LABEL_12:
        if ( !v6 )
        {
          return v8;
        }
        goto LABEL_23;
      }
      return result;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( !Handle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = 0;
  result = ZwQuerySecurityObject(Handle, 0x10u, SecurityDescriptor, 0x7Cu, &LengthNeeded);
  v8 = result;
  if ( result >= 0 )
  {
    goto LABEL_4;
  }
  if ( result == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, LengthNeeded, 'bPtR');
    if ( !Pool2 )
    {
      return STATUS_NO_MEMORY;
    }
    v6 = 1;
    v13 = ZwQuerySecurityObject(Handle, 0x10u, Pool2, 0x7Cu, &LengthNeeded);
    goto LABEL_22;
  }
  return result;
}
