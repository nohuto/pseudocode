/*
 * XREFs of _RegRtlCopyTreeInternal
 * Callers:
 *     _PnpCtxRegCopyTree
 *     _RegRtlCopyTreeInternal
 *     PiDevCfgConfigureDeviceFilters
 *     PiDevCfgConfigureSoftwareDevices
 * Callees:
 *     __security_check_cookie
 *     _RegRtlCopyTreeInternal
 *     _RegRtlCreateKeyTransacted
 *     _RegRtlEnumKey
 *     _RegRtlEnumValue
 *     _RegRtlOpenKeyTransacted
 *     _RegRtlQueryInfoKey
 *     _RegRtlSetValue
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetStackLimits
 *     ZwClose
 *     ZwQueryKey
 *     ZwQuerySecurityObject
 *     ZwSetSecurityObject
 */

__int64 __fastcall RegRtlCopyTreeInternal(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        char a5,
        __int64 a6,
        char a7)
{
  unsigned __int64 Pool2; // r15
  ULONG v9; // edi
  char *v10; // rsi
  PVOID v11; // r12
  int v14; // ebx
  int v15; // eax
  ULONG v16; // r13d
  unsigned int v17; // eax
  unsigned __int64 v18; // rdi
  SIZE_T v19; // r14
  int v20; // eax
  ULONG v21; // r13d
  unsigned int v22; // eax
  ULONG v23; // edx
  ULONG v24; // r8d
  int v25; // eax
  unsigned int v27; // [rsp+50h] [rbp-61h] BYREF
  SIZE_T NumberOfBytes; // [rsp+54h] [rbp-5Dh] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-51h] BYREF
  ULONG LengthNeeded; // [rsp+68h] [rbp-49h] BYREF
  __int64 v31; // [rsp+6Ch] [rbp-45h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-39h] BYREF
  ULONG ResultLength; // [rsp+80h] [rbp-31h] BYREF
  __int64 v34; // [rsp+88h] [rbp-29h]
  unsigned __int64 HighLimit; // [rsp+90h] [rbp-21h] BYREF
  unsigned __int64 LowLimit; // [rsp+98h] [rbp-19h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-11h]
  __int64 KeyInformation; // [rsp+A8h] [rbp-9h] BYREF
  int v39; // [rsp+B0h] [rbp-1h]

  v34 = a6;
  KeyHandle = 0LL;
  Handle = 0LL;
  Pool2 = 0LL;
  ResultLength = 0;
  v9 = 0;
  LengthNeeded = 0;
  v10 = 0LL;
  v11 = 0LL;
  NumberOfBytes = 0LL;
  v27 = 0;
  v31 = 0LL;
  HighLimit = 0LL;
  LowLimit = 0LL;
  KeyInformation = 0LL;
  v39 = 0;
  v37 = a3;
  IoGetStackLimits(&LowLimit, &HighLimit);
  if ( (unsigned __int64)&HighLimit - LowLimit < 0x400 )
  {
    v14 = -1073741670;
    goto LABEL_71;
  }
  v14 = RegRtlOpenKeyTransacted(a1, a2, 8u, 0x20019u, &KeyHandle, v34);
  if ( v14 >= 0 )
  {
    if ( !ZwQueryKey(KeyHandle, KeyFlagsInformation, &KeyInformation, 0xCu, &ResultLength) )
    {
      if ( (KeyInformation & 0x200000000LL) != 0 )
      {
        v14 = -2147483603;
        goto LABEL_71;
      }
      v9 = (KeyInformation & 0x100000000LL) != 0;
    }
    if ( a5 )
    {
      while ( ZwQuerySecurityObject(KeyHandle, 4u, (PSECURITY_DESCRIPTOR)Pool2, LengthNeeded, &LengthNeeded) == STATUS_BUFFER_TOO_SMALL )
      {
        if ( Pool2 )
        {
          ExFreePoolWithTag((PVOID)Pool2, 0);
        }
        Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, LengthNeeded, 'LGER');
        if ( !Pool2 )
        {
          goto LABEL_28;
        }
      }
    }
    v15 = RegRtlCreateKeyTransacted(
            v37,
            a4,
            v9,
            0x6001Fu,
            (void *)(Pool2 & -(__int64)(a5 != 0)),
            0,
            &Handle,
            (ULONG *)&v31 + 1,
            v34);
    v16 = 0;
    v14 = v15;
    if ( v15 >= 0 )
    {
      if ( a5 && Pool2 && HIDWORD(v31) == 2 )
      {
        ZwSetSecurityObject(Handle, 4u, (PSECURITY_DESCRIPTOR)Pool2);
      }
      if ( (unsigned int)RegRtlQueryInfoKey(
                           KeyHandle,
                           0LL,
                           (unsigned int *)&NumberOfBytes,
                           0LL,
                           &v27,
                           (_DWORD *)&NumberOfBytes + 1) )
      {
        LODWORD(v18) = 0;
        LODWORD(v19) = 0;
        goto LABEL_34;
      }
      v17 = NumberOfBytes;
      if ( (unsigned int)NumberOfBytes <= v27 )
      {
        v17 = v27;
      }
      if ( v17 )
      {
        if ( v17 + 1 < v17 )
        {
          goto LABEL_32;
        }
        ++v17;
      }
      v18 = 2LL * v17;
      if ( v18 <= 0xFFFFFFFF )
      {
        v19 = HIDWORD(NumberOfBytes);
        v14 = 0;
        if ( !(_DWORD)v18 || (v10 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v18, 'LGER')) != 0LL )
        {
          if ( !(_DWORD)v19 || (v11 = ExAllocatePool2(POOL_FLAG_PAGED, v19, 'LGER')) != 0LL )
          {
LABEL_34:
            while ( 1 )
            {
              v27 = (unsigned int)v18 >> 1;
              HIDWORD(NumberOfBytes) = (unsigned int)v18 >> 1;
              v20 = RegRtlEnumKey(KeyHandle, v16, v10, (unsigned int *)&NumberOfBytes + 1);
              if ( v20 == -2147483622 )
              {
                break;
              }
              if ( v20 == -1073741789 )
              {
                v18 = 2LL * HIDWORD(NumberOfBytes);
                if ( v18 > 0xFFFFFFFF )
                {
LABEL_65:
                  v14 = -1073741675;
                  goto LABEL_67;
                }
                v14 = 0;
                if ( v10 )
                {
                  ExFreePoolWithTag(v10, 0);
                }
                v10 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v18, 'LGER');
                if ( !v10 )
                {
LABEL_40:
                  v14 = -1073741801;
                  goto LABEL_67;
                }
              }
              else
              {
                if ( v20
                  || (*(_WORD *)&v10[2 * ((unsigned __int64)(unsigned int)v18 >> 1) - 2] = 0,
                      (v20 = RegRtlCopyTreeInternal(
                               (_DWORD)KeyHandle,
                               (_DWORD)v10,
                               (_DWORD)Handle,
                               (_DWORD)v10,
                               a5,
                               v34,
                               a7)) != 0)
                  && v20 != -2147483603 )
                {
                  v14 = v20;
                  break;
                }
                ++v16;
              }
            }
            v21 = 0;
            if ( v14 >= 0 )
            {
              v22 = v27;
              v23 = 0;
              while ( 1 )
              {
                v27 = v22;
                LODWORD(NumberOfBytes) = v19;
                v25 = RegRtlEnumValue(KeyHandle, v23, v10, &v27, &v31, v11, (unsigned int *)&NumberOfBytes);
                if ( v25 == -2147483622 )
                {
                  break;
                }
                if ( v25 == -1073741789 )
                {
                  if ( v27 > (unsigned int)v18 >> 1 )
                  {
                    v18 = 2LL * v27;
                    if ( v18 > 0xFFFFFFFF )
                    {
                      goto LABEL_65;
                    }
                    v14 = 0;
                    if ( v10 )
                    {
                      ExFreePoolWithTag(v10, 0);
                    }
                    v10 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v18, 'LGER');
                    if ( !v10 )
                    {
                      goto LABEL_40;
                    }
                  }
                  if ( (unsigned int)NumberOfBytes > (unsigned int)v19 )
                  {
                    v19 = (unsigned int)NumberOfBytes;
                    if ( v11 )
                    {
                      ExFreePoolWithTag(v11, 0);
                    }
                    v11 = ExAllocatePool2(POOL_FLAG_PAGED, v19, 'LGER');
                    if ( !v11 )
                    {
                      goto LABEL_31;
                    }
                  }
                }
                else
                {
                  if ( v25
                    || (v24 = v31,
                        *(_WORD *)&v10[2 * ((unsigned __int64)(unsigned int)v18 >> 1) - 2] = 0,
                        (v25 = RegRtlSetValue(Handle, (const WCHAR *)v10, v24, v11, NumberOfBytes)) != 0) )
                  {
                    v14 = v25;
                    break;
                  }
                  ++v21;
                }
                v23 = v21;
                v22 = (unsigned int)v18 >> 1;
              }
            }
LABEL_67:
            if ( v11 )
            {
              ExFreePoolWithTag(v11, 0);
            }
          }
          else
          {
LABEL_31:
            v14 = -1073741801;
          }
          if ( v10 )
          {
            ExFreePoolWithTag(v10, 0);
          }
        }
        else
        {
LABEL_28:
          v14 = -1073741801;
        }
        goto LABEL_71;
      }
LABEL_32:
      v14 = -1073741675;
    }
  }
LABEL_71:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag((PVOID)Pool2, 0);
  }
  return (unsigned int)v14;
}
