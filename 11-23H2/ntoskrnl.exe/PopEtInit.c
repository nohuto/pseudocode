/*
 * XREFs of PopEtInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     memset
 *     ObCreateObjectType
 *     PoEnergyContextInitialize
 *     PoEnergyContextStart
 *     PopEtInitializeBuiltinAppId
 *     PsGetNextProcess
 *     RtlGetVersion
 *     RtlInitUnicodeString
 *     RtlInternTableInitialize
 */

__int64 PopEtInit()
{
  unsigned int v0; // esi
  _OWORD *Pool2; // rax
  _OWORD *v2; // rbx
  _WORD *v3; // rcx
  __int16 dwBuildNumber; // dx
  __int16 dwMajorVersion; // ax
  bool v6; // cf
  __int16 dwMinorVersion; // ax
  _QWORD *v8; // rdi
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // r11
  unsigned __int64 v13; // rax
  __int64 *i; // rcx
  __int64 *NextProcess; // rax
  __int64 *v16; // rbx
  __int64 v17; // rcx
  int ObjectType; // eax
  _QWORD DestinationString[3]; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v21[8]; // [rsp+38h] [rbp-D0h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+B8h] [rbp-50h] BYREF

  v0 = 0;
  *(_OWORD *)&DestinationString[1] = 0LL;
  if ( PopEnergyEstimationEnabled )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x438uLL, 'TEoP');
    PopEtGlobals = (__int64)Pool2;
    v2 = Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, 0x438uLL);
      v2[1] = 0LL;
      *((_QWORD *)v2 + 2) = 0LL;
      *((_QWORD *)v2 + 1) = v2;
      *(_QWORD *)v2 = v2;
      memset(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
      VersionInformation.dwOSVersionInfoSize = 284;
      if ( RtlGetVersion(&VersionInformation) >= 0 )
      {
        v3 = (_WORD *)PopEtGlobals;
        dwBuildNumber = -1;
        dwMajorVersion = -1;
        if ( VersionInformation.dwMajorVersion < 0xFFFF )
        {
          dwMajorVersion = VersionInformation.dwMajorVersion;
        }
        v6 = VersionInformation.dwMinorVersion < 0xFFFF;
        *(_WORD *)(PopEtGlobals + 1062) = dwMajorVersion;
        dwMinorVersion = -1;
        if ( v6 )
        {
          dwMinorVersion = VersionInformation.dwMinorVersion;
        }
        v6 = VersionInformation.dwBuildNumber < 0xFFFF;
        v3[530] = dwMinorVersion;
        if ( v6 )
        {
          dwBuildNumber = VersionInformation.dwBuildNumber;
        }
        v3[529] = dwBuildNumber;
        v3[528] = 7714;
      }
      v8 = (_QWORD *)PopEtGlobals;
      *(_OWORD *)(PopEtGlobals + 40) = 0LL;
      v8[5] = 0LL;
      v8[11] = PopEtInternerAllocate;
      v8[12] = PopEtInternerFree;
      v8[13] = PopEtInternerLock;
      v8[14] = PopEtInternerUnlock;
      v8[15] = PopEtInternerEntryInitialize;
      RtlInternTableInitialize(v8 + 7, (__int64)(v8 + 11));
      PoEnergyContextInitialize(v8 + 16);
      v9 = PsIdleProcess;
      *((_QWORD *)PsIdleProcess + 285) = v10;
      PopEtInitializeBuiltinAppId((__int64)(v8 + 98), (__int64)L"Default");
      PopEtInitializeBuiltinAppId((__int64)(v8 + 109), (__int64)L"Undetermined");
      PopEtInitializeBuiltinAppId((__int64)(v8 + 120), (__int64)L"Overflow");
      PopEtInitializeBuiltinAppId((__int64)(v8 + 87), (__int64)L"IsrDpc");
      v11 = (__int64)(v8 + 76);
      *(_QWORD *)(v9[285] + 448LL) = v12;
      PopEtInitializeBuiltinAppId(v11, (__int64)L"System");
      v13 = PsInitialSystemProcess[2].Affinity.StaticBitmap[4];
      if ( v13 )
      {
        *(_QWORD *)(v13 + 448) = v11;
      }
      for ( i = 0LL; ; i = v16 )
      {
        NextProcess = PsGetNextProcess(i);
        v16 = NextProcess;
        if ( !NextProcess )
        {
          break;
        }
        v17 = NextProcess[285];
        if ( v17 )
        {
          if ( !*(_QWORD *)(v17 + 448) )
          {
            *(_QWORD *)(v17 + 448) = PopEtGlobals + 784;
            PoEnergyContextStart((__int64)NextProcess);
          }
        }
      }
      RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"EnergyTracker");
      memset(v21, 0, 0x78uLL);
      BYTE2(v21[0]) |= 4u;
      *(_QWORD *)&v21[4] = PopEtEnergyTrackerClose;
      LOWORD(v21[0]) = 120;
      *((_QWORD *)&v21[4] + 1) = PopEtEnergyTrackerDelete;
      *(_QWORD *)((char *)&v21[2] + 4) = 0x28000000001LL;
      DWORD2(v21[0]) = 402;
      HIDWORD(v21[1]) = 2031617;
      ObjectType = ObCreateObjectType(
                     (const UNICODE_STRING *)&DestinationString[1],
                     v21,
                     0LL,
                     (_QWORD *)(PopEtGlobals + 32));
      if ( ObjectType >= 0 )
      {
        return 0;
      }
      return (unsigned int)ObjectType;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v0;
}
