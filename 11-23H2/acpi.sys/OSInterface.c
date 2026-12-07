/*
 * XREFs of OSInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _stricmp_0
 *     IsCompatableDSDTRevision
 *     ValidateArgTypes
 */

__int64 __fastcall OSInterface(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  const char **v5; // r14
  unsigned int v6; // ebx
  const char *v7; // r15
  bool v8; // al
  bool v9; // cf
  __int64 v11; // [rsp+20h] [rbp-99h] BYREF

  v4 = ValidateArgTypes(
         a1,
         *(_QWORD *)(a2 + 80),
         0,
         "A",
         "Windows 2000",
         "Windows 2001",
         "Windows 2001 SP1",
         "Windows 2001.1",
         "Windows 2001 SP2",
         "Windows 2001.1 SP1",
         "Windows 2006",
         "Windows 2006 SP1",
         "Windows 2006.1",
         "Windows 2009",
         "Windows 2012",
         "Windows 2013",
         "Windows 2015",
         "Windows 2016",
         "Windows 2017",
         "Windows 2017.2",
         "Windows 2018",
         "Windows 2018.2",
         "Windows 2019",
         "Windows 2020",
         "Windows 2021",
         "Windows 2022");
  if ( !v4 )
  {
    v4 = ValidateArgTypes(a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 16LL), 0, "Z");
    if ( !v4 )
    {
      v5 = (const char **)&v11;
      *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 1;
      *(_QWORD *)(*(_QWORD *)(a2 + 88) + 16LL) = 0LL;
      v6 = 0;
      v7 = *(const char **)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 16LL) + 32LL);
      while ( stricmp_0(*v5, v7) )
      {
        ++v6;
        ++v5;
        if ( v6 >= 0x16 )
        {
          goto LABEL_9;
        }
      }
      v8 = IsCompatableDSDTRevision();
      v4 = 0;
      v9 = gdwHighestOSVerQueried < v6;
      *(_QWORD *)(*(_QWORD *)(a2 + 88) + 16LL) = (-(__int64)v8 & 0xFFFFFFFF00000000uLL) + 0xFFFFFFFF;
      if ( v9 )
      {
        gdwHighestOSVerQueried = v6;
      }
LABEL_9:
      if ( ghCheckOsiString && (int)ghCheckOsiString(v7) >= 0 )
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 88) + 16LL) = (-(__int64)IsCompatableDSDTRevision() & 0xFFFFFFFF00000000uLL)
                                                 + 0xFFFFFFFF;
        return 0;
      }
    }
  }
  return v4;
}
