/*
 * XREFs of IopInitializeOfflineCrashDump
 * Callers:
 *     IopInitCrashDumpDuringSysInit
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     IoGetEnvironmentVariableEx
 *     IopCachePreviousBootData
 *     IopConstructInMemoryDumpHeader
 *     IopGetRegistryValue
 *     IopInitializeInMemoryDumpData
 *     IopOpenRegistryKey
 *     IoSetEnvironmentVariableEx
 *     ObCloseHandle
 */

void __fastcall IopInitializeOfflineCrashDump(__int64 a1)
{
  int v1; // ebx
  NTSTATUS v2; // eax
  char v3; // al
  char v4; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v5[7]; // [rsp+31h] [rbp-4Fh] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-48h] BYREF
  PVOID P; // [rsp+40h] [rbp-40h] BYREF
  int v8; // [rsp+48h] [rbp-38h] BYREF
  UNICODE_STRING v9; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v10[4]; // [rsp+60h] [rbp-20h] BYREF

  P = 0LL;
  v1 = 0;
  v10[0] = 2012912317;
  Handle = 0LL;
  dword_140C6ACA0 = 0;
  v10[1] = 1295123289;
  v10[2] = -198680387;
  v10[3] = 1266192359;
  *(_QWORD *)&v9.Length = 8388734LL;
  v9.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl";
  v5[0] = 0;
  v8 = 1;
  v4 = 0;
  if ( a1 )
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 2808) - 1) <= 1 )
    {
      PoOffCrashConfigTable = *(_OWORD *)(a1 + 2808);
      xmmword_140C3F8B0 = *(_OWORD *)(a1 + 2824);
      v2 = IopOpenRegistryKey(&Handle, 0LL, &v9, 0x20019u, 0);
      if ( v2 >= 0 )
      {
        if ( IopGetRegistryValue(Handle, L"EnableOfflineDumps", 0, &P) < 0 )
        {
          goto LABEL_14;
        }
        if ( *((_DWORD *)P + 3) )
        {
          v1 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        ExFreePoolWithTag(P, 0);
        if ( v1 == 1 )
        {
          OfflineDumpEnabled = 1;
          v4 = 1;
        }
        else
        {
LABEL_14:
          OfflineDumpEnabled = 0;
          if ( (unsigned int)PoOffCrashConfigTable >= 2 )
          {
            v3 = v4;
            if ( (BYTE8(PoOffCrashConfigTable) & 4) != 0 )
            {
              v3 = 4;
            }
            v4 = v3;
          }
        }
        if ( (int)IoGetEnvironmentVariableEx(
                    (const size_t *)L"OfflineMemoryDumpUseCapability",
                    (__int64)v10,
                    (__int64)v5,
                    &v8,
                    0LL) < 0
          || v5[0] != v4 )
        {
          IoSetEnvironmentVariableEx(
            (const size_t *)L"OfflineMemoryDumpUseCapability",
            (__int64)v10,
            (__int64)&v4,
            1,
            7);
        }
        if ( OfflineDumpEnabled )
        {
          IopCachePreviousBootData(&Handle);
          IopInitializeInMemoryDumpData();
          IopConstructInMemoryDumpHeader();
          if ( IopGetRegistryValue(Handle, L"AttemptOffline", 0, &P) >= 0 )
          {
            if ( *((_DWORD *)P + 3) )
            {
              DumpPolicyAttemptOffline = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
            }
            ExFreePoolWithTag(P, 0);
          }
        }
      }
      else
      {
        dword_140C6ACA0 = v2;
      }
    }
    else
    {
      dword_140C6ACA0 = -1073741736;
    }
    if ( Handle )
    {
      ObCloseHandle(Handle, 0);
    }
  }
  else
  {
    dword_140C6ACA0 = -1073741275;
  }
}
