/*
 * XREFs of GetComputerNameExW @ 0x180027B20
 * Callers:
 *     GetComputerNameExW @ 0x180027B20 (GetComputerNameExW.c)
 *     GetComputerNameExA @ 0x1800881F0 (GetComputerNameExA.c)
 *     BasepGetComputerNameExWRtlAlloc @ 0x18017B8F8 (BasepGetComputerNameExWRtlAlloc.c)
 * Callees:
 *     BasepGetNameFromReg @ 0x180027820 (BasepGetNameFromReg.c)
 *     BasepGetValueFromReg @ 0x1800278CC (BasepGetValueFromReg.c)
 *     GetComputerNameExW @ 0x180027B20 (GetComputerNameExW.c)
 *     GetEnvironmentVariableW @ 0x18002B7D0 (GetEnvironmentVariableW.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     BaseCreateVolatileNameInReg @ 0x1800B11A4 (BaseCreateVolatileNameInReg.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

BOOL __stdcall GetComputerNameExW(COMPUTER_NAME_FORMAT NameType, LPWSTR lpBuffer, LPDWORD nSize)
{
  __int64 v3; // r14
  int v6; // r15d
  DWORD EnvironmentVariableW; // r12d
  DWORD v8; // eax
  BOOL v10; // edi
  int v11; // eax
  int VolatileNameInReg; // edx
  const wchar_t *v13; // r8
  __int64 v14; // rcx
  int v15; // eax
  COMPUTER_NAME_FORMAT v16; // ecx
  COMPUTER_NAME_FORMAT v17; // ecx
  DWORD v18; // ecx
  DWORD v19; // r8d
  ULONG v20; // ecx
  COMPUTER_NAME_FORMAT v21; // ecx
  int NameFromReg; // eax
  int v23; // ecx
  int v24; // eax
  _WORD *Heap; // rax
  _WORD *v26; // r14
  __int64 v27; // rax
  int v28; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v29[3]; // [rsp+34h] [rbp-Ch] BYREF
  DWORD nSizea; // [rsp+80h] [rbp+40h] BYREF
  DWORD v31; // [rsp+98h] [rbp+58h] BYREF

  v3 = NameType;
  v28 = 0;
  v6 = 0;
  if ( NameType >= ComputerNameMax )
  {
    v14 = 3221225485LL;
    goto LABEL_36;
  }
  if ( !nSize || !lpBuffer && *nSize )
  {
    v20 = 87;
    goto LABEL_57;
  }
  if ( (unsigned int)NameType <= ComputerNameDnsFullyQualified )
  {
    EnvironmentVariableW = GetEnvironmentVariableW(ClusterNameVars[NameType], lpBuffer, *nSize);
    if ( EnvironmentVariableW )
    {
      if ( *nSize < EnvironmentVariableW )
      {
        v10 = 0;
        RtlSetLastWin32Error(0xEAu);
      }
      else
      {
        v10 = 1;
      }
      *nSize = EnvironmentVariableW;
      return v10;
    }
  }
  if ( dword_180376048 && (unsigned int)v3 <= 2 )
  {
    NameFromReg = BasepGetNameFromReg(
                    0LL,
                    (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\CCG",
                    (__int64)EDJRegistryValues[v3],
                    (__int64)lpBuffer,
                    nSize);
    if ( NameFromReg >= 0 )
      return 1;
    if ( NameFromReg == -2147483643 )
      goto LABEL_56;
    dword_180376048 = 0;
  }
  if ( (v3 & 0xFFFFFFFB) == 0 && Src )
  {
    v8 = dword_180376F68 + 1;
    if ( *nSize >= dword_180376F68 + 1 )
    {
      *nSize = dword_180376F68;
      memcpy_0(lpBuffer, Src, 2LL * v8);
      return 1;
    }
    *nSize = v8;
LABEL_56:
    v20 = 234;
LABEL_57:
    RtlSetLastWin32Error(v20);
    return 0;
  }
  if ( lpBuffer && *nSize )
    *lpBuffer = 0;
  v10 = 1;
  switch ( (_DWORD)v3 )
  {
    case 0:
      goto LABEL_20;
    case 1:
LABEL_26:
      v13 = L"Hostname";
LABEL_27:
      VolatileNameInReg = BasepGetNameFromReg(
                            (__int64)L"DnscacheTcpipParameters",
                            (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                            (__int64)v13,
                            (__int64)lpBuffer,
                            nSize);
      goto LABEL_28;
    case 2:
      goto LABEL_39;
    case 3:
LABEL_43:
      v16 = ComputerNamePhysicalDnsHostname;
      if ( lpBuffer )
      {
        nSizea = *nSize;
        if ( (_DWORD)v3 != 7 )
          v16 = ComputerNameDnsHostname;
        if ( GetComputerNameExW(v16, lpBuffer, &nSizea) )
        {
          ++nSizea;
          v17 = ComputerNamePhysicalDnsDomain;
          lpBuffer[nSizea - 1] = 46;
          v31 = *nSize - nSizea;
          if ( (_DWORD)v3 != 7 )
            v17 = ComputerNameDnsDomain;
          if ( GetComputerNameExW(v17, &lpBuffer[nSizea], &v31) )
          {
            v18 = v31;
            VolatileNameInReg = 0;
            if ( v31 )
            {
              if ( v31 == 1 && lpBuffer[nSizea] == 46 )
              {
                v18 = 0;
                lpBuffer[nSizea] = 0;
                v31 = 0;
              }
            }
            else
            {
              lpBuffer[--nSizea] = 0;
              v18 = v31;
            }
            v19 = v18 + nSizea;
            goto LABEL_53;
          }
          if ( NtCurrentTeb()->LastErrorValue == 234 )
          {
            VolatileNameInReg = -2147483643;
            v6 = 0;
            v19 = v31 + nSizea;
            goto LABEL_54;
          }
LABEL_96:
          v19 = 0;
          VolatileNameInReg = -1073741823;
LABEL_53:
          v6 = 1;
LABEL_54:
          *nSize = v19;
          goto LABEL_28;
        }
        if ( NtCurrentTeb()->LastErrorValue != 234 )
          goto LABEL_96;
        v31 = 0;
      }
      else
      {
        v31 = 0;
        nSizea = 0;
        if ( (_DWORD)v3 != 7 )
          v16 = ComputerNameDnsHostname;
        GetComputerNameExW(v16, 0LL, &nSizea);
        if ( NtCurrentTeb()->LastErrorValue != 234 )
          return 0;
      }
      v21 = ComputerNamePhysicalDnsDomain;
      if ( (_DWORD)v3 != 7 )
        v21 = ComputerNameDnsDomain;
      GetComputerNameExW(v21, 0LL, &v31);
      if ( NtCurrentTeb()->LastErrorValue != 234 )
        return 0;
      VolatileNameInReg = -2147483643;
      *nSize = v31 + nSizea;
      goto LABEL_35;
    case 4:
LABEL_20:
      v11 = BasepGetNameFromReg(
              0LL,
              (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",
              (__int64)L"ComputerName",
              (__int64)lpBuffer,
              nSize);
      VolatileNameInReg = v11;
      if ( v11 < 0 )
      {
        if ( v11 == -2147483643 )
          goto LABEL_35;
        VolatileNameInReg = BasepGetNameFromReg(
                              0LL,
                              (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
                              (__int64)L"ComputerName",
                              (__int64)lpBuffer,
                              nSize);
        if ( VolatileNameInReg < 0 )
          goto LABEL_35;
        VolatileNameInReg = BaseCreateVolatileNameInReg(lpBuffer);
        if ( (int)(VolatileNameInReg + 0x80000000) >= 0 && VolatileNameInReg != -1073741790 )
        {
          dword_18037642C = 0;
          goto LABEL_35;
        }
      }
LABEL_29:
      if ( !dword_18037642C || (v3 & 0xFFFFFFFB) != 0 )
        return v10;
      RtlEnterCriticalSection(&CriticalSection);
      v29[0] = 4;
      if ( (int)BasepGetValueFromReg(0LL, L"\\Registry\\Machine\\System\\Setup", L"OOBEInProgress", (char *)&v28, v29) < 0
        || (v23 = v28) == 0 )
      {
        v29[0] = 4;
        if ( (int)BasepGetValueFromReg(
                    0LL,
                    L"\\Registry\\Machine\\System\\Setup",
                    L"SystemSetupInProgress",
                    (char *)&v28,
                    v29) < 0 )
        {
          v24 = dword_18037642C;
LABEL_76:
          if ( v24 && !Src )
          {
            Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (*nSize + 1));
            v26 = Heap;
            if ( Heap )
            {
              memcpy_0(Heap, lpBuffer, 2LL * *nSize);
              v27 = -1LL;
              v26[*nSize] = 0;
              do
                ++v27;
              while ( v26[v27] );
              dword_180376F68 = v27;
              Src = v26;
            }
            else
            {
              dword_18037642C = 0;
            }
          }
          RtlLeaveCriticalSection(&CriticalSection);
          return v10;
        }
        v23 = v28;
      }
      v24 = dword_18037642C;
      if ( v23 )
        v24 = 0;
      dword_18037642C = v24;
      goto LABEL_76;
    case 5:
      goto LABEL_26;
  }
  if ( (_DWORD)v3 != 6 )
  {
    if ( (_DWORD)v3 != 7 )
    {
      VolatileNameInReg = -1073741811;
      goto LABEL_35;
    }
    goto LABEL_43;
  }
LABEL_39:
  v15 = BasepGetNameFromReg(
          0LL,
          (__int64)L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\System\\DNSClient",
          (__int64)L"PrimaryDnsSuffix",
          (__int64)lpBuffer,
          nSize);
  VolatileNameInReg = v15;
  if ( v15 >= 0 )
    goto LABEL_29;
  if ( v15 != -2147483643 )
  {
    v13 = L"Domain";
    goto LABEL_27;
  }
LABEL_28:
  if ( VolatileNameInReg >= 0 )
    goto LABEL_29;
  if ( !v6 )
  {
LABEL_35:
    v14 = (unsigned int)VolatileNameInReg;
LABEL_36:
    BaseSetLastNTError(v14);
  }
  return 0;
}
