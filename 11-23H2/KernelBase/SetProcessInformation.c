/*
 * XREFs of SetProcessInformation @ 0x180086D20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

BOOL __cdecl SetProcessInformation(
        HANDLE hProcess,
        PROCESS_INFORMATION_CLASS ProcessInformationClass,
        LPVOID ProcessInformation,
        DWORD ProcessInformationSize)
{
  _TELEMETRY_COVERAGE_POINT *p_ProcessInformationa; // rbx
  __int32 v6; // edx
  __int32 v7; // edx
  __int32 v8; // edx
  __int32 v9; // edx
  int v10; // edx
  int v11; // ebx
  ULONG v12; // edi
  PROCESSINFOCLASS v13; // edx
  unsigned int v14; // eax
  char *v15; // r8
  int v16; // edx
  char v17; // al
  int v18; // ecx
  unsigned __int64 v19; // r8
  int ProcessInformationa; // [rsp+20h] [rbp-40h] BYREF
  __int64 v22; // [rsp+28h] [rbp-38h] BYREF
  _DWORD v23[4]; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v24[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v25; // [rsp+48h] [rbp-18h]

  p_ProcessInformationa = (_TELEMETRY_COVERAGE_POINT *)ProcessInformation;
  if ( ProcessInformationClass )
  {
    v6 = ProcessInformationClass - 1;
    if ( v6 )
    {
      v7 = v6 - 2;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 2;
          if ( v9 )
          {
            v10 = v9 - 2;
            if ( v10 )
            {
              if ( v10 == 2 && ProcessInformation )
              {
                v12 = 4;
                if ( ProcessInformationSize != 4 )
                {
LABEL_11:
                  v11 = -1073741820;
                  goto LABEL_44;
                }
                p_ProcessInformationa = (_TELEMETRY_COVERAGE_POINT *)&ProcessInformationa;
                ProcessInformationa = *(_DWORD *)ProcessInformation;
                v13 = ProcessAltPrefetchParam;
                goto LABEL_43;
              }
LABEL_8:
              v11 = -1073741811;
LABEL_44:
              BaseSetLastNTError(v11);
              return v11 >= 0;
            }
            if ( !ProcessInformation )
              goto LABEL_8;
            v12 = 8;
            if ( ProcessInformationSize != 8 )
              goto LABEL_11;
            if ( (*(_DWORD *)ProcessInformation & 0xFFFFFFFE) != 0 )
              goto LABEL_8;
            v13 = ProcessLeapSecondInformation;
            v22 = *(unsigned int *)ProcessInformation;
            p_ProcessInformationa = (_TELEMETRY_COVERAGE_POINT *)&v22;
          }
          else
          {
            if ( !ProcessInformation )
              goto LABEL_8;
            v12 = 24;
            if ( ProcessInformationSize != 24 )
              goto LABEL_11;
            v14 = *((_DWORD *)ProcessInformation + 3);
            if ( v14 < 0xFFFFFF00 )
            {
              if ( v14 >= MEMORY[0x7FFE037C] )
                goto LABEL_29;
              if ( !*((_DWORD *)ProcessInformation + 2) )
              {
                v15 = *(char **)ProcessInformation;
                v16 = -2128831035;
                v17 = *v15;
                if ( !*v15 )
                  goto LABEL_26;
                v18 = 1;
                do
                {
                  ++v15;
                  v16 = v17 + 16777619 * v16;
                  v17 = *v15;
                }
                while ( *v15 );
                if ( v16 )
LABEL_26:
                  v18 = v16;
                p_ProcessInformationa->Hash = v18;
              }
              if ( EtwCheckCoverage(p_ProcessInformationa) )
              {
LABEL_29:
                v11 = 0;
                return v11 >= 0;
              }
            }
            v13 = ProcessTelemetryCoverage;
          }
        }
        else
        {
          if ( !ProcessInformation )
            goto LABEL_8;
          v12 = 12;
          if ( ProcessInformationSize != 12 )
            goto LABEL_11;
          v13 = ProcessPowerThrottlingState;
          v23[0] = *(_DWORD *)ProcessInformation;
          p_ProcessInformationa = (_TELEMETRY_COVERAGE_POINT *)v23;
          v23[1] = *((_DWORD *)ProcessInformation + 1);
          v23[2] = *((_DWORD *)ProcessInformation + 2);
        }
      }
      else
      {
        if ( ProcessInformationSize || ProcessInformation )
          goto LABEL_8;
        v13 = ProcessInPrivate;
        v12 = 0;
        p_ProcessInformationa = 0LL;
      }
    }
    else
    {
      v13 = ProcessMemoryExhaustion;
      v12 = 16;
      if ( ProcessInformationSize != 16 )
        goto LABEL_8;
      if ( *(_WORD *)ProcessInformation != 1 )
        goto LABEL_8;
      if ( *((_DWORD *)ProcessInformation + 1) )
        goto LABEL_8;
      v19 = *((_QWORD *)ProcessInformation + 1);
      if ( v19 > 1 )
        goto LABEL_8;
      v24[0] = 1;
      p_ProcessInformationa = (_TELEMETRY_COVERAGE_POINT *)v24;
      v24[1] = 0;
      v25 = v19;
    }
  }
  else
  {
    v13 = ProcessPagePriority;
    v12 = ProcessInformationSize;
  }
LABEL_43:
  v11 = NtSetInformationProcess(hProcess, v13, p_ProcessInformationa, v12);
  if ( v11 < 0 )
    goto LABEL_44;
  return v11 >= 0;
}
