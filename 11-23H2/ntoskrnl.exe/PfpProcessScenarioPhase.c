/*
 * XREFs of PfpProcessScenarioPhase
 * Callers:
 *     PfSetSuperfetchInformation
 *     PfSnSetPrefetcherInformation
 * Callees:
 *     MmGetNextSession
 *     ObfDereferenceObject
 *     PfpLogScenarioEvent
 *     PfPowerActionNotify
 *     PfpScenCtxPrefetchWait
 *     PfpScenCtxScenarioSet
 *     PsGetCurrentProcessSessionId
 *     RtlGetActiveConsoleId
 */

__int64 __fastcall PfpProcessScenarioPhase(__int64 a1, char a2)
{
  unsigned int v2; // edi
  int v4; // r9d
  unsigned __int64 v5; // r8
  bool v6; // r10
  int v7; // ecx
  ULONG v8; // ebx
  __int64 v10; // r9
  int v11; // r8d
  int v12; // ecx
  int v13; // edx
  ULONG ActiveConsoleId; // ebx
  int v15; // ebp
  _QWORD *NextSession; // rax
  char v17; // dl
  unsigned __int64 v18; // r8

  v2 = 0;
  if ( *(_DWORD *)a1 != 4 )
  {
    return (unsigned int)-1073741811;
  }
  v4 = *(_DWORD *)(a1 + 4);
  if ( (unsigned int)(v4 - 1) > 4 )
  {
    return (unsigned int)-1073741701;
  }
  v5 = *(unsigned int *)(a1 + 16);
  v6 = (v5 & 1) != 0;
  if ( v4 != 1 && v4 != 2 )
  {
    if ( v4 == 3 )
    {
      v12 = *(_DWORD *)(a1 + 8);
      if ( v12 )
      {
        if ( v12 != 1 || dword_140C650A0 != 3 )
        {
          return v2;
        }
        PfpScenCtxPrefetchWait((ULONG_PTR)&qword_140C65070, 3, 0x1388u);
        PfpLogScenarioEvent(3, 0, 0, dword_140C650A4, 0);
        v10 = 0LL;
        v13 = 3;
        v11 = 0;
LABEL_30:
        PfpScenCtxScenarioSet((ULONG_PTR)&qword_140C65070, v13, v11, v10);
        return v2;
      }
      ActiveConsoleId = RtlGetActiveConsoleId();
      if ( (unsigned int)PsGetCurrentProcessSessionId() != ActiveConsoleId )
      {
        return v2;
      }
      if ( dword_140C65418 >= (unsigned int)dword_140C6541C )
      {
        return v2;
      }
      v15 = 0;
      NextSession = MmGetNextSession(0LL);
      if ( !NextSession )
      {
        return v2;
      }
      while ( (unsigned int)++v15 < 3 )
      {
        NextSession = MmGetNextSession(NextSession);
        if ( !NextSession )
        {
          return v2;
        }
      }
      ObfDereferenceObject(NextSession);
      v10 = *(_QWORD *)(a1 + 24);
      v11 = 3;
LABEL_29:
      v13 = 0;
      goto LABEL_30;
    }
    if ( v4 == 4 )
    {
      v7 = *(_DWORD *)(a1 + 8);
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          v8 = RtlGetActiveConsoleId();
          if ( (unsigned int)PsGetCurrentProcessSessionId() == v8 )
          {
            PfpScenCtxScenarioSet((ULONG_PTR)&qword_140C65070, 4, 0, 0LL);
            if ( dword_140C65418 < (unsigned int)dword_140C6541C )
            {
              PfpLogScenarioEvent(5, 2, 3, dword_140C650A4, 1);
            }
          }
        }
        return v2;
      }
      v10 = 0LL;
      v11 = 4;
      goto LABEL_29;
    }
    if ( v4 != 5 )
    {
      return (unsigned int)-1073741811;
    }
  }
  if ( a2 )
  {
    return (unsigned int)-1073741790;
  }
  else
  {
    v17 = v6 | 4;
    v18 = v5 >> 1;
    if ( v4 != 5 )
    {
      v17 = v6;
    }
    PfPowerActionNotify(*(_DWORD *)(a1 + 8), v17, v18);
  }
  return v2;
}
