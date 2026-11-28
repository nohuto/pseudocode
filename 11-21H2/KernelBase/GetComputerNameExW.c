/*
 * XREFs of GetComputerNameExW @ 0x180093870
 * Callers:
 *     GetComputerNameExW @ 0x180093870 (GetComputerNameExW.c)
 *     GetComputerNameExA @ 0x1800B5690 (GetComputerNameExA.c)
 *     BasepGetComputerNameExWRtlAlloc @ 0x18014F360 (BasepGetComputerNameExWRtlAlloc.c)
 * Callees:
 *     GetEnvironmentVariableW @ 0x1800432A0 (GetEnvironmentVariableW.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     GetComputerNameExW @ 0x180093870 (GetComputerNameExW.c)
 *     BasepGetNameFromReg @ 0x180093D40 (BasepGetNameFromReg.c)
 *     BasepGetValueFromReg @ 0x180093DEC (BasepGetValueFromReg.c)
 *     BaseCreateVolatileNameInReg @ 0x1800B6B30 (BaseCreateVolatileNameInReg.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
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
  NTSTATUS v14; // ecx
  ULONG v15; // ecx
  int v16; // eax
  COMPUTER_NAME_FORMAT v17; // ecx
  COMPUTER_NAME_FORMAT v18; // ecx
  DWORD v19; // ecx
  DWORD v20; // r8d
  int NameFromReg; // eax
  int v22; // ecx
  int v23; // eax
  _WORD *Heap; // rax
  _WORD *v25; // r14
  __int64 v26; // rax
  COMPUTER_NAME_FORMAT v27; // ecx
  int v28; // [rsp+30h] [rbp-10h] BYREF
  _DWORD v29[3]; // [rsp+34h] [rbp-Ch] BYREF
  DWORD nSizea; // [rsp+80h] [rbp+40h] BYREF
  DWORD v31; // [rsp+98h] [rbp+58h] BYREF

  v3 = NameType;
  v28 = 0;
  v6 = 0;
  if ( NameType >= ComputerNameMax )
  {
    v14 = -1073741811;
    goto LABEL_36;
  }
  if ( !nSize || !lpBuffer && *nSize )
  {
    v15 = 87;
    goto LABEL_40;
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
  if ( dword_180337FB0 && (unsigned int)v3 <= 2 )
  {
    NameFromReg = BasepGetNameFromReg(
                    0,
                    (unsigned int)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\CCG",
                    (unsigned int)EDJRegistryValues[v3],
                    (_DWORD)lpBuffer,
                    (__int64)nSize);
    if ( NameFromReg >= 0 )
      return 1;
    if ( NameFromReg == -2147483643 )
      goto LABEL_39;
    dword_180337FB0 = 0;
  }
  if ( (v3 & 0xFFFFFFFB) == 0 && Src )
  {
    v8 = dword_180338EC8 + 1;
    if ( *nSize >= dword_180338EC8 + 1 )
    {
      *nSize = dword_180338EC8;
      memcpy_0(lpBuffer, Src, 2LL * v8);
      return 1;
    }
    *nSize = v8;
LABEL_39:
    v15 = 234;
LABEL_40:
    RtlSetLastWin32Error(v15);
    return 0;
  }
  if ( lpBuffer && *nSize )
    *lpBuffer = 0;
  v10 = 1;
  if ( !(_DWORD)v3 )
    goto LABEL_20;
  if ( (_DWORD)v3 == 1 )
  {
LABEL_28:
    v13 = L"Hostname";
LABEL_29:
    VolatileNameInReg = BasepGetNameFromReg(
                          (unsigned int)L"DnscacheTcpipParameters",
                          (unsigned int)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                          (_DWORD)v13,
                          (_DWORD)lpBuffer,
                          (__int64)nSize);
    goto LABEL_30;
  }
  if ( (_DWORD)v3 != 2 )
  {
    switch ( (_DWORD)v3 )
    {
      case 3:
        goto LABEL_45;
      case 4:
LABEL_20:
        v11 = BasepGetNameFromReg(
                0,
                (unsigned int)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",
                (unsigned int)L"ComputerName",
                (_DWORD)lpBuffer,
                (__int64)nSize);
        VolatileNameInReg = v11;
        if ( v11 < 0 )
        {
          if ( v11 == -2147483643 )
            goto LABEL_35;
          VolatileNameInReg = BasepGetNameFromReg(
                                0,
                                (unsigned int)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
                                (unsigned int)L"ComputerName",
                                (_DWORD)lpBuffer,
                                (__int64)nSize);
          if ( VolatileNameInReg < 0 )
            goto LABEL_35;
          VolatileNameInReg = BaseCreateVolatileNameInReg(lpBuffer);
          if ( (int)(VolatileNameInReg + 0x80000000) >= 0 && VolatileNameInReg != -1073741790 )
          {
            dword_18033839C = 0;
            goto LABEL_35;
          }
        }
LABEL_31:
        if ( !dword_18033839C || (v3 & 0xFFFFFFFB) != 0 )
          return v10;
        RtlEnterCriticalSection(&CriticalSection);
        v29[0] = 4;
        if ( (int)BasepGetValueFromReg(0LL, L"\\Registry\\Machine\\System\\Setup", L"OOBEInProgress", &v28, v29) < 0
          || (v22 = v28) == 0 )
        {
          v29[0] = 4;
          if ( (int)BasepGetValueFromReg(
                      0LL,
                      L"\\Registry\\Machine\\System\\Setup",
                      L"SystemSetupInProgress",
                      &v28,
                      v29) < 0 )
          {
            v23 = dword_18033839C;
LABEL_68:
            if ( v23 && !Src )
            {
              Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (*nSize + 1));
              v25 = Heap;
              if ( Heap )
              {
                memcpy_0(Heap, lpBuffer, 2LL * *nSize);
                v26 = -1LL;
                v25[*nSize] = 0;
                do
                  ++v26;
                while ( v25[v26] );
                dword_180338EC8 = v26;
                Src = v25;
              }
              else
              {
                dword_18033839C = 0;
              }
            }
            RtlLeaveCriticalSection(&CriticalSection);
            return v10;
          }
          v22 = v28;
        }
        v23 = dword_18033839C;
        if ( v22 )
          v23 = 0;
        dword_18033839C = v23;
        goto LABEL_68;
      case 5:
        goto LABEL_28;
    }
    if ( (_DWORD)v3 != 6 )
    {
      if ( (_DWORD)v3 != 7 )
      {
        VolatileNameInReg = -1073741811;
        goto LABEL_35;
      }
LABEL_45:
      v17 = ComputerNamePhysicalDnsHostname;
      if ( lpBuffer )
      {
        nSizea = *nSize;
        if ( (_DWORD)v3 != 7 )
          v17 = ComputerNameDnsHostname;
        if ( GetComputerNameExW(v17, lpBuffer, &nSizea) )
        {
          ++nSizea;
          v18 = ComputerNamePhysicalDnsDomain;
          lpBuffer[nSizea - 1] = 46;
          v31 = *nSize - nSizea;
          if ( (_DWORD)v3 != 7 )
            v18 = ComputerNameDnsDomain;
          if ( GetComputerNameExW(v18, &lpBuffer[nSizea], &v31) )
          {
            v19 = v31;
            VolatileNameInReg = 0;
            if ( v31 )
            {
              if ( v31 == 1 && lpBuffer[nSizea] == 46 )
              {
                v19 = 0;
                lpBuffer[nSizea] = 0;
                v31 = 0;
              }
            }
            else
            {
              lpBuffer[--nSizea] = 0;
              v19 = v31;
            }
            v20 = v19 + nSizea;
            goto LABEL_55;
          }
          if ( NtCurrentTeb()->LastErrorValue == 234 )
          {
            VolatileNameInReg = -2147483643;
            v20 = nSizea + v31;
            v6 = 0;
            goto LABEL_56;
          }
LABEL_97:
          v20 = 0;
          VolatileNameInReg = -1073741823;
LABEL_55:
          v6 = 1;
LABEL_56:
          *nSize = v20;
          goto LABEL_30;
        }
        if ( NtCurrentTeb()->LastErrorValue != 234 )
          goto LABEL_97;
        v31 = 0;
      }
      else
      {
        v31 = 0;
        nSizea = 0;
        if ( (_DWORD)v3 != 7 )
          v17 = ComputerNameDnsHostname;
        GetComputerNameExW(v17, 0LL, &nSizea);
        if ( NtCurrentTeb()->LastErrorValue != 234 )
          return 0;
      }
      v27 = ComputerNamePhysicalDnsDomain;
      if ( (_DWORD)v3 != 7 )
        v27 = ComputerNameDnsDomain;
      GetComputerNameExW(v27, 0LL, &v31);
      if ( NtCurrentTeb()->LastErrorValue != 234 )
        return 0;
      VolatileNameInReg = -2147483643;
      *nSize = v31 + nSizea;
      goto LABEL_35;
    }
  }
  v16 = BasepGetNameFromReg(
          0,
          (unsigned int)L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\System\\DNSClient",
          (unsigned int)L"PrimaryDnsSuffix",
          (_DWORD)lpBuffer,
          (__int64)nSize);
  VolatileNameInReg = v16;
  if ( v16 >= 0 )
    goto LABEL_31;
  if ( v16 != -2147483643 )
  {
    v13 = L"Domain";
    goto LABEL_29;
  }
LABEL_30:
  if ( VolatileNameInReg >= 0 )
    goto LABEL_31;
  if ( !v6 )
  {
LABEL_35:
    v14 = VolatileNameInReg;
LABEL_36:
    BaseSetLastNTError(v14);
  }
  return 0;
}
