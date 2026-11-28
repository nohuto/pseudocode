/*
 * XREFs of SetProcessInformation @ 0x1800F9410
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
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
  ULONG v10; // edi
  unsigned int v11; // eax
  int v12; // ebx
  PROCESSINFOCLASS v13; // edx
  int v15; // edx
  char *v16; // r8
  int v17; // edx
  char v18; // al
  int v19; // ecx
  unsigned __int64 v20; // r8
  int v21; // [rsp+20h] [rbp-40h] BYREF
  __int64 v22; // [rsp+28h] [rbp-38h] BYREF
  char *ProcessInformationa; // [rsp+30h] [rbp-30h] BYREF
  int v24; // [rsp+38h] [rbp-28h]
  __int128 v25; // [rsp+40h] [rbp-20h] BYREF

  ProcessInformationa = 0LL;
  v24 = 0;
  p_ProcessInformationa = (_TELEMETRY_COVERAGE_POINT *)ProcessInformation;
  v22 = 0LL;
  v21 = 0;
  v25 = 0LL;
  if ( ProcessInformationClass == ProcessMemoryPriority )
  {
    v13 = ProcessPagePriority;
    v10 = ProcessInformationSize;
    goto LABEL_14;
  }
  v6 = ProcessInformationClass - 1;
  if ( !v6 )
  {
    v13 = ProcessMemoryExhaustion;
    v10 = 16;
    if ( ProcessInformationSize != 16 )
      goto LABEL_21;
    if ( *(_WORD *)ProcessInformation != 1 )
      goto LABEL_21;
    if ( *((_DWORD *)ProcessInformation + 1) )
      goto LABEL_21;
    v20 = *((_QWORD *)ProcessInformation + 1);
    if ( v20 > 1 )
      goto LABEL_21;
    *(_QWORD *)&v25 = 1LL;
    p_ProcessInformationa = (_TELEMETRY_COVERAGE_POINT *)&v25;
    *((_QWORD *)&v25 + 1) = v20;
    goto LABEL_14;
  }
  v7 = v6 - 2;
  if ( !v7 )
  {
    if ( ProcessInformationSize || ProcessInformation )
      goto LABEL_21;
    v13 = ProcessInPrivate;
    v10 = 0;
    p_ProcessInformationa = 0LL;
    goto LABEL_14;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( ProcessInformation )
    {
      v10 = 12;
      if ( ProcessInformationSize == 12 )
      {
        v13 = ProcessPowerThrottlingState;
        ProcessInformationa = *(char **)ProcessInformation;
        p_ProcessInformationa = (_TELEMETRY_COVERAGE_POINT *)&ProcessInformationa;
        v24 = *((_DWORD *)ProcessInformation + 2);
        goto LABEL_14;
      }
LABEL_26:
      v12 = -1073741820;
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  v9 = v8 - 2;
  if ( v9 )
  {
    v15 = v9 - 2;
    if ( v15 )
    {
      if ( v15 != 2 || !ProcessInformation )
        goto LABEL_21;
      v10 = 4;
      if ( ProcessInformationSize != 4 )
        goto LABEL_26;
      v13 = ProcessAltPrefetchParam;
      v21 = *(_DWORD *)ProcessInformation;
      p_ProcessInformationa = (_TELEMETRY_COVERAGE_POINT *)&v21;
LABEL_14:
      v12 = NtSetInformationProcess(hProcess, v13, p_ProcessInformationa, v10);
      if ( v12 >= 0 )
        return v12 >= 0;
LABEL_22:
      BaseSetLastNTError(v12);
      return v12 >= 0;
    }
    if ( ProcessInformation )
    {
      v10 = 8;
      if ( ProcessInformationSize != 8 )
        goto LABEL_26;
      if ( (*(_DWORD *)ProcessInformation & 0xFFFFFFFE) == 0 )
      {
        LODWORD(v22) = *(_DWORD *)ProcessInformation;
        v13 = ProcessLeapSecondInformation;
        p_ProcessInformationa = (_TELEMETRY_COVERAGE_POINT *)&v22;
        goto LABEL_14;
      }
    }
LABEL_21:
    v12 = -1073741811;
    goto LABEL_22;
  }
  if ( !ProcessInformation )
    goto LABEL_21;
  v10 = 24;
  if ( ProcessInformationSize != 24 )
    goto LABEL_26;
  v11 = *((_DWORD *)ProcessInformation + 3);
  if ( v11 >= 0xFFFFFF00 )
    goto LABEL_18;
  if ( v11 < MEMORY[0x7FFE037C] )
  {
    if ( !*((_DWORD *)ProcessInformation + 2) )
    {
      v16 = *(char **)ProcessInformation;
      v17 = -2128831035;
      v18 = *v16;
      if ( !*v16 )
        goto LABEL_44;
      v19 = 1;
      do
      {
        ++v16;
        v17 = v18 + 16777619 * v17;
        v18 = *v16;
      }
      while ( *v16 );
      if ( v17 )
LABEL_44:
        v19 = v17;
      p_ProcessInformationa->Hash = v19;
    }
    if ( !EtwCheckCoverage(p_ProcessInformationa) )
    {
LABEL_18:
      v13 = ProcessTelemetryCoverage;
      goto LABEL_14;
    }
  }
  v12 = 0;
  return v12 >= 0;
}
