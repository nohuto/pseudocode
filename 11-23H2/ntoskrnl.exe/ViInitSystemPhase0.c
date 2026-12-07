/*
 * XREFs of ViInitSystemPhase0
 * Callers:
 *     VerifierInitSystem
 * Callees:
 *     KeQueryPerformanceCounter
 *     KiInitializeMutant
 *     RtlEqualUnicodeString
 *     strstr
 *     VfDisableCodeIntegrityBreaks
 *     VfInitSetVerifyDriverTargets
 *     VfInitSystemNoRebootNeeded
 *     VfSetVerifierRunningMode
 *     VfTriageSystem
 *     ViInitPickRandomTargets
 *     ViSetDifPluginMode
 */

void __fastcall ViInitSystemPhase0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  int v4; // edi
  int v5; // eax
  const char *v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  LARGE_INTEGER v9; // rcx
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // eax
  __int64 *v13; // rdi
  __int64 v14; // r15
  unsigned __int64 v15; // rdx
  __int64 *QuadPart; // rbx
  unsigned __int64 v17; // rdx
  int v18; // edx
  UNICODE_STRING String2; // [rsp+20h] [rbp-38h] BYREF

  String2 = 0LL;
  v1 = *(_QWORD *)(a1 + 240);
  v3 = *(_QWORD *)(v1 + 280);
  v4 = *(_DWORD *)(v1 + 132) & 2;
  *(_BYTE *)&VfExtendedParameters.0 = 1;
  VfExtendedParameters.PreferredNode = 32;
  v5 = VfOptionFlags & 0x1FFF;
  VfOptionFlags = v5;
  if ( (v5 & 4) != 0 || ViVerifyAllDrivers == 1 )
  {
    MmVerifierTrimFrequency = 7;
  }
  if ( (v5 & 0x80u) != 0 )
  {
    VfDisableCodeIntegrityBreaks();
  }
  KiInitializeMutant((__int64)&ViDriversLoadLock, 0, 1, 0);
  qword_140C373F8 = (__int64)&VfSuspectDriversList;
  VfSuspectDriversList = (__int64)&VfSuspectDriversList;
  qword_140C36EB8 = (__int64)&VfExcludedDriversList;
  VfExcludedDriversList = (__int64)&VfExcludedDriversList;
  qword_140C36F38 = (__int64)&VfXdvExcludedDriversList;
  VfXdvExcludedDriversList = (__int64)&VfXdvExcludedDriversList;
  if ( VfVerifyMode == -1 )
  {
    VfVerifyMode = (VfRuleClasses & 0x400000) != 0 ? 2 : 4;
    dword_140C139A4 = VfVerifyMode;
  }
  if ( MmVerifyDriverLevel == -1 )
  {
    if ( (_DWORD)VfRuleClasses )
    {
      MmVerifyDriverLevel = 0;
      VfRuleClasses = 0LL;
      LODWORD(MmVerifyDriverBufferLength) = -1;
      VfRandomVerifiedDrivers = 0;
      ViVerifyAllDrivers = 0;
      VfSafeMode = 0;
      if ( (VfOptionFlags & 0x410) != 0 )
      {
        VfClearanceFlag = 1;
      }
      return;
    }
  }
  else
  {
    LODWORD(VfRuleClasses) = MmVerifyDriverLevel;
  }
  if ( !v4 && v3 )
  {
    *(_QWORD *)&VfBugcheckTmpData = *(unsigned int *)(v3 + 56);
    BugCheckParameter1 = *(_QWORD *)(v3 + 64);
    qword_140D70500 = *(_QWORD *)(v3 + 72);
    *(_OWORD *)&xmmword_140D70508 = *(_OWORD *)(v3 + 80);
  }
  VfRuleClassesRecord = VfRuleClasses;
  if ( (VfOptionFlags & 0x410) == 0
    || MmVerifyDriverLevel == -1
    || (((_DWORD)MmVerifyDriverBufferLength + 1) & 0xFFFFFFFE) == 0 && !VfRandomVerifiedDrivers
    || (v11 = 1, v4) )
  {
    v11 = 0;
  }
  v6 = *(const char **)(a1 + 216);
  VfClearanceFlag = v11;
  if ( strstr(v6, "SAFEBOOT:") )
  {
    v7 = 1;
    goto LABEL_34;
  }
  v7 = 0;
  if ( VfClearanceFlag )
  {
LABEL_34:
    MmVerifyDriverLevel = 0;
    VfRuleClasses = 0LL;
    LODWORD(MmVerifyDriverBufferLength) = -1;
    VfRandomVerifiedDrivers = 0;
    ViVerifyAllDrivers = 0;
    VfSafeMode = v7;
    return;
  }
  VfTriageSystem(a1);
  ViSetDifPluginMode(v8);
  if ( MmVerifyDriverLevel == -1 )
  {
    goto LABEL_15;
  }
  if ( !VfRandomVerifiedDrivers && (_DWORD)MmVerifyDriverBufferLength == -1 )
  {
    VfInitSetVerifyDriverTargets(L"*", 4u);
  }
  if ( MmVerifyDriverLevel == -1 || (MmVerifyDriverLevel & 0x400000) == 0 )
  {
LABEL_15:
    VfRandomVerifiedDrivers = 0;
  }
  if ( VfRandomVerifiedDrivers )
  {
    v12 = HIWORD(VfRandomVerifiedDrivers);
    ViExpectedDriversCount = v12;
    HIWORD(VfRandomVerifiedDrivers) = 0;
    if ( v12 >= 3 )
    {
      if ( v12 > 0x200 )
      {
        ViExpectedDriversCount = 512;
      }
    }
    else
    {
      ViExpectedDriversCount = 256;
    }
  }
  ViRandomSeed = KeQueryPerformanceCounter(0LL).LowPart;
  if ( ViVerifyAllDrivers == 1 )
  {
    goto LABEL_46;
  }
  if ( ViVerifyAllDrivers == 2 )
  {
    ViVerifyAllDrivers = 1;
    KernelVerifier = 1;
    ViForceAllDriversSuspect = 1;
LABEL_46:
    LODWORD(MmVerifyDriverBufferLength) = 0;
    goto LABEL_47;
  }
  if ( (_DWORD)MmVerifyDriverBufferLength == -1 )
  {
    if ( !(unsigned int)ViInitPickRandomTargets() )
    {
      return;
    }
    LODWORD(MmVerifyDriverBufferLength) = 0;
    if ( VfVerifyMode > 2 )
    {
      VfSetVerifierRunningMode(2, v10);
    }
    goto LABEL_48;
  }
LABEL_47:
  VfRandomVerifiedDrivers = 0;
LABEL_48:
  if ( (VfOptionFlags & 1) != 0 && !VfRandomVerifiedDrivers )
  {
LABEL_77:
    ViVerifyAllDrivers = 1;
    goto LABEL_78;
  }
  if ( !ViVerifyAllDrivers && !VfRandomVerifiedDrivers )
  {
    v9.QuadPart = (LONGLONG)MmVerifyDriverBuffer;
    v13 = (__int64 *)((char *)MmVerifyDriverBuffer
                    + 2 * (((unsigned __int64)(unsigned int)MmVerifyDriverBufferLength - 2) >> 1));
    if ( MmVerifyDriverBuffer < v13 )
    {
      v14 = 0x100002601LL;
      do
      {
        v15 = *(unsigned __int16 *)v9.QuadPart;
        if ( (unsigned __int16)v15 <= 0x20u && _bittest64(&v14, v15) || (_WORD)v15 == 12288 )
        {
          QuadPart = (__int64 *)v9.QuadPart;
        }
        else
        {
          if ( (_DWORD)v15 == 42 )
          {
            goto LABEL_77;
          }
          QuadPart = (__int64 *)(v9.QuadPart + 2);
          if ( (_DWORD)v15 == 34 )
          {
            v9.QuadPart += 2LL;
            while ( 1 )
            {
              QuadPart = (__int64 *)((char *)QuadPart + 2);
              if ( QuadPart >= v13 )
              {
                goto LABEL_78;
              }
              if ( *(_WORD *)QuadPart == 34 )
              {
                goto LABEL_70;
              }
            }
          }
          while ( QuadPart < v13 )
          {
            v17 = *(unsigned __int16 *)QuadPart;
            if ( (unsigned __int16)v17 <= 0x20u )
            {
              if ( _bittest64(&v14, v17) )
              {
                break;
              }
            }
            if ( (_WORD)v17 == 12288 )
            {
              break;
            }
            QuadPart = (__int64 *)((char *)QuadPart + 2);
          }
LABEL_70:
          v18 = 2 * (((__int64)QuadPart - v9.QuadPart) >> 1);
          if ( v18 )
          {
            String2.Length = 2 * (((__int64)QuadPart - v9.QuadPart) >> 1);
            String2.MaximumLength = v18 + 2;
            if ( (unsigned __int16)(v18 + 2) < (unsigned __int16)v18 )
            {
              break;
            }
            String2.Buffer = (wchar_t *)v9.QuadPart;
            if ( RtlEqualUnicodeString(&VfKernelImageName, &String2, 1u) )
            {
              KernelVerifier = 1;
              break;
            }
          }
        }
        v9.QuadPart = (LONGLONG)QuadPart + 2;
      }
      while ( (__int64 *)((char *)QuadPart + 2) < v13 );
    }
  }
LABEL_78:
  VfInitSystemNoRebootNeeded(v9.QuadPart, 1);
}
