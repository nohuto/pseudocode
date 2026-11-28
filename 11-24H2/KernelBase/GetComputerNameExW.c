/*
 * XREFs of GetComputerNameExW @ 0x1800C82F0
 * Callers:
 *     GetComputerNameExA @ 0x1800C81C0 (GetComputerNameExA.c)
 *     GetComputerNameExW @ 0x1800C82F0 (GetComputerNameExW.c)
 *     BasepGetComputerNameExWRtlAlloc @ 0x1801941EC (BasepGetComputerNameExWRtlAlloc.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseCreateVolatileNameInReg @ 0x1800C8038 (BaseCreateVolatileNameInReg.c)
 *     GetComputerNameExW @ 0x1800C82F0 (GetComputerNameExW.c)
 *     BasepGetNameFromReg @ 0x1800C8ADC (BasepGetNameFromReg.c)
 *     BasepGetValueFromReg @ 0x1800C8B90 (BasepGetValueFromReg.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

BOOL __stdcall GetComputerNameExW(COMPUTER_NAME_FORMAT NameType, LPWSTR lpBuffer, LPDWORD nSize)
{
  __int64 v3; // rbx
  int v6; // r15d
  NTSTATUS ValueFromReg; // r14d
  DWORD v8; // eax
  DWORD v10; // eax
  const wchar_t *v11; // r12
  SIZE_T ValueLength; // r13
  size_t v13; // r8
  NTSTATUS v14; // eax
  COMPUTER_NAME_FORMAT v15; // ecx
  COMPUTER_NAME_FORMAT v16; // ecx
  DWORD v17; // ecx
  __int64 v18; // rcx
  DWORD v19; // r13d
  DWORD v20; // eax
  DWORD v21; // eax
  __int64 v22; // rcx
  int NameFromReg; // eax
  COMPUTER_NAME_FORMAT v24; // ecx
  wchar_t *Heap; // rax
  const wchar_t *v26; // rbx
  COMPUTER_NAME_FORMAT v27; // ecx
  BOOL v28; // r12d
  DWORD v29; // [rsp+30h] [rbp-28h] BYREF
  DWORD v30; // [rsp+34h] [rbp-24h] BYREF
  DWORD v31; // [rsp+38h] [rbp-20h] BYREF
  int v32; // [rsp+3Ch] [rbp-1Ch] BYREF
  int v33; // [rsp+40h] [rbp-18h] BYREF
  ULONG_PTR ReturnLength; // [rsp+48h] [rbp-10h] BYREF
  DWORD nSizea; // [rsp+90h] [rbp+38h] BYREF
  DWORD v36; // [rsp+A8h] [rbp+50h] BYREF

  v3 = NameType;
  v32 = 0;
  v6 = 0;
  if ( NameType >= ComputerNameMax )
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  else
  {
    if ( !nSize || !lpBuffer && *nSize )
    {
      RtlSetLastWin32Error(0x57u);
      return 0;
    }
    ValueFromReg = -1073741823;
    if ( (unsigned int)NameType > ComputerNameDnsFullyQualified )
    {
LABEL_5:
      if ( dword_1803AE4F4 && (unsigned int)v3 <= 2 )
      {
        NameFromReg = BasepGetNameFromReg(
                        0,
                        (unsigned int)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\CCG",
                        (unsigned int)(&EDJRegistryValues)[v3],
                        (_DWORD)lpBuffer,
                        (__int64)nSize);
        if ( NameFromReg >= 0 )
          return 1;
        if ( NameFromReg == -2147483643 )
        {
LABEL_33:
          RtlSetLastWin32Error(0xEAu);
          return 0;
        }
        dword_1803AE4F4 = 0;
      }
      if ( (v3 & 0xFFFFFFFB) == 0 && Src )
      {
        v8 = dword_1803B40C8 + 1;
        if ( *nSize >= dword_1803B40C8 + 1 )
        {
          *nSize = dword_1803B40C8;
          memcpy_0(lpBuffer, Src, 2LL * v8);
          return 1;
        }
        *nSize = v8;
        goto LABEL_33;
      }
      if ( lpBuffer && *nSize )
        *lpBuffer = 0;
      if ( (_DWORD)v3 == 4 )
      {
LABEL_53:
        v31 = 2 * *nSize;
        ValueFromReg = BasepGetValueFromReg(
                         0LL,
                         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",
                         L"ComputerName",
                         lpBuffer,
                         &v31);
        if ( ValueFromReg == -1073741772 )
        {
          v31 = 2 * *nSize;
          ValueFromReg = BasepGetValueFromReg(
                           0LL,
                           L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",
                           L"ComputerName",
                           lpBuffer,
                           &v31);
        }
        v20 = v31 >> 1;
        *nSize = v31 >> 1;
        if ( ValueFromReg >= 0 )
        {
          if ( v20 )
          {
            v22 = v20 - 1;
            if ( !lpBuffer[v22] )
            {
LABEL_69:
              *nSize = v22;
LABEL_47:
              if ( !dword_1803AE4F0 || (v3 & 0xFFFFFFFB) != 0 )
                return 1;
              RtlEnterCriticalSection(&CriticalSection);
              v33 = 4;
              if ( (int)BasepGetValueFromReg(0LL, L"\\Registry\\Machine\\System\\Setup", L"OOBEInProgress", &v32, &v33) >= 0
                && v32 )
              {
                goto LABEL_102;
              }
              v33 = 4;
              if ( (int)BasepGetValueFromReg(
                          0LL,
                          L"\\Registry\\Machine\\System\\Setup",
                          L"SystemSetupInProgress",
                          &v32,
                          &v33) >= 0 )
              {
                if ( v32 )
                  goto LABEL_102;
              }
              if ( !dword_1803AE4F0 || Src )
                goto LABEL_92;
              Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (*nSize + 1));
              v26 = Heap;
              if ( !Heap )
              {
LABEL_102:
                dword_1803AE4F0 = 0;
              }
              else
              {
                memcpy_0(Heap, lpBuffer, 2LL * *nSize);
                v26[*nSize] = 0;
                dword_1803B40C8 = wcslen(v26);
                Src = (PVOID)v26;
              }
LABEL_92:
              RtlLeaveCriticalSection(&CriticalSection);
              return 1;
            }
          }
        }
        else if ( ValueFromReg == -2147483643 )
        {
          goto LABEL_26;
        }
        ValueFromReg = BasepGetNameFromReg(
                         0,
                         (unsigned int)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
                         (unsigned int)L"ComputerName",
                         (_DWORD)lpBuffer,
                         (__int64)nSize);
        if ( ValueFromReg >= 0 )
        {
          ValueFromReg = BaseCreateVolatileNameInReg(lpBuffer, (__int64)nSize);
          if ( (int)(ValueFromReg + 0x80000000) < 0 || ValueFromReg == -1073741790 )
            goto LABEL_47;
          dword_1803AE4F0 = 0;
        }
LABEL_26:
        BaseSetLastNTError(ValueFromReg);
        return 0;
      }
      if ( (_DWORD)v3 != 7 )
      {
        switch ( (int)v3 )
        {
          case 0:
            goto LABEL_53;
          case 1:
          case 5:
            v29 = 2 * *nSize;
            ValueFromReg = BasepGetValueFromReg(
                             L"DnscacheTcpipParameters",
                             L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                             L"Hostname",
                             lpBuffer,
                             &v29);
            if ( ValueFromReg == -1073741772 )
            {
              v29 = 2 * *nSize;
              ValueFromReg = BasepGetValueFromReg(
                               0LL,
                               L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                               L"Hostname",
                               lpBuffer,
                               &v29);
            }
            v21 = v29 >> 1;
            *nSize = v29 >> 1;
            if ( ValueFromReg < 0 )
              goto LABEL_64;
            if ( v21 )
            {
              v18 = v21 - 1;
              if ( !lpBuffer[v18] )
                goto LABEL_45;
            }
            ValueFromReg = -1073741595;
            goto LABEL_46;
          case 2:
          case 6:
            v30 = 2 * *nSize;
            ValueFromReg = BasepGetValueFromReg(
                             0LL,
                             L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\System\\DNSClient",
                             L"PrimaryDnsSuffix",
                             lpBuffer,
                             &v30);
            if ( ValueFromReg == -1073741772 )
            {
              v30 = 2 * *nSize;
              ValueFromReg = BasepGetValueFromReg(
                               0LL,
                               L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\System\\DNSClient",
                               L"PrimaryDnsSuffix",
                               lpBuffer,
                               &v30);
            }
            v10 = v30 >> 1;
            *nSize = v30 >> 1;
            if ( ValueFromReg < 0 )
            {
              if ( ValueFromReg == -2147483643 )
                goto LABEL_46;
              goto LABEL_19;
            }
            if ( !v10 || (v22 = v10 - 1, lpBuffer[v22]) )
            {
LABEL_19:
              ValueFromReg = BasepGetNameFromReg(
                               (unsigned int)L"DnscacheTcpipParameters",
                               (unsigned int)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                               (unsigned int)L"Domain",
                               (_DWORD)lpBuffer,
                               (__int64)nSize);
              goto LABEL_46;
            }
            break;
          case 3:
            goto LABEL_34;
          default:
            ValueFromReg = -1073741811;
            goto LABEL_26;
        }
        goto LABEL_69;
      }
LABEL_34:
      if ( lpBuffer )
      {
        v15 = ComputerNamePhysicalDnsHostname;
        nSizea = *nSize;
        if ( (_DWORD)v3 != 7 )
          v15 = ComputerNameDnsHostname;
        if ( GetComputerNameExW(v15, lpBuffer, &nSizea) )
        {
          lpBuffer[nSizea++] = 46;
          v36 = *nSize - nSizea;
          v16 = ComputerNamePhysicalDnsDomain;
          if ( (_DWORD)v3 != 7 )
            v16 = ComputerNameDnsDomain;
          if ( GetComputerNameExW(v16, &lpBuffer[nSizea], &v36) )
          {
            v17 = v36;
            ValueFromReg = 0;
            if ( v36 )
            {
              if ( v36 == 1 && lpBuffer[nSizea] == 46 )
              {
                lpBuffer[nSizea] = 0;
                v17 = 0;
                v36 = 0;
              }
            }
            else
            {
              lpBuffer[--nSizea] = 0;
              v17 = v36;
            }
            LODWORD(v18) = nSizea + v17;
          }
          else
          {
            if ( NtCurrentTeb()->LastErrorValue == 234 )
            {
              LODWORD(v18) = v36 + nSizea;
              ValueFromReg = -2147483643;
LABEL_45:
              *nSize = v18;
LABEL_46:
              if ( ValueFromReg >= 0 )
                goto LABEL_47;
LABEL_64:
              if ( v6 )
                return 0;
              goto LABEL_26;
            }
            LODWORD(v18) = 0;
          }
          v6 = 1;
          goto LABEL_45;
        }
        if ( NtCurrentTeb()->LastErrorValue != 234 )
        {
          *nSize = 0;
          return 0;
        }
        v36 = 0;
      }
      else
      {
        v36 = 0;
        nSizea = 0;
        v24 = ComputerNamePhysicalDnsHostname;
        if ( (_DWORD)v3 != 7 )
          v24 = ComputerNameDnsHostname;
        GetComputerNameExW(v24, 0LL, &nSizea);
        if ( NtCurrentTeb()->LastErrorValue != 234 )
          return 0;
      }
      v27 = ComputerNamePhysicalDnsDomain;
      if ( (_DWORD)v3 != 7 )
        v27 = ComputerNameDnsDomain;
      GetComputerNameExW(v27, 0LL, &v36);
      if ( NtCurrentTeb()->LastErrorValue != 234 )
        return 0;
      ValueFromReg = -2147483643;
      *nSize = v36 + nSizea;
      goto LABEL_26;
    }
    v11 = (&ClusterNameVars)[NameType];
    ValueLength = *nSize;
    ReturnLength = 0LL;
    if ( v11 )
      v13 = wcslen(v11);
    else
      v13 = 0LL;
    v14 = RtlQueryEnvironmentVariable(0LL, v11, v13, lpBuffer, ValueLength, &ReturnLength);
    if ( (int)(v14 + 0x80000000) >= 0 && v14 != -1073741789 )
    {
LABEL_24:
      BaseSetLastNTError(v14);
      goto LABEL_5;
    }
    v19 = ReturnLength;
    if ( ReturnLength > 0xFFFFFFFF )
    {
      v14 = -1073741823;
      goto LABEL_24;
    }
    if ( !(_DWORD)ReturnLength )
      goto LABEL_5;
    if ( *nSize < (unsigned int)ReturnLength )
    {
      v28 = 0;
      RtlSetLastWin32Error(0xEAu);
    }
    else
    {
      v28 = 1;
    }
    *nSize = v19;
    return v28;
  }
}
