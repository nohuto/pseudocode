/*
 * XREFs of PpmReapplyPerfPolicy
 * Callers:
 *     PpmCompareAndApplyPolicySettings
 *     PpmPerfProcCapFloorSettingCallback
 *     PpmReinitializeHeteroEngine
 *     PpmSetProfilePolicySetting
 * Callees:
 *     PopInitializeHeteroProcessors
 *     PpmAcquireLock
 *     PpmCheckApplyParkConstraints
 *     PpmCheckInitProcessors
 *     PpmCheckReInit
 *     PpmParkApplyPolicy
 *     PpmPerfResizeHistoryAll
 *     PpmPerfUpdateDomainPolicy
 *     PpmReleaseLock
 *     PpmUpdateProcessorPolicy
 */

void __fastcall PpmReapplyPerfPolicy(_WORD *a1)
{
  char v1; // bp
  char v3; // al
  char v4; // si
  char v5; // di

  v1 = 0;
  if ( (*(_DWORD *)a1 & 0x1800) != 0 )
  {
    v3 = PopInitializeHeteroProcessors((*(_DWORD *)a1 & 0x800) != 0);
    if ( (*(_DWORD *)a1 & 0x800) != 0 || v3 )
    {
      v1 = 1;
      *(_DWORD *)a1 |= 0x200Eu;
    }
  }
  PpmUpdateProcessorPolicy(a1, 0LL);
  if ( (*(_DWORD *)a1 & 4) != 0 )
  {
    PpmParkApplyPolicy();
  }
  if ( (*(_DWORD *)a1 & 0x10) != 0 )
  {
    PpmPerfResizeHistoryAll();
  }
  if ( (*(_DWORD *)a1 & 8) != 0 )
  {
    PpmCheckReInit();
  }
  v4 = 0;
  v5 = 1;
  if ( (*(_DWORD *)a1 & 2) != 0 )
  {
    v5 = 0;
    v4 = 1;
    PpmPerfUpdateDomainPolicy(v1);
  }
  if ( (*(_DWORD *)a1 & 4) != 0 )
  {
    if ( v4 )
    {
      PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
    }
    if ( (*(_DWORD *)a1 & 0x2000) != 0 )
    {
      PpmCheckInitProcessors(1, (*(_DWORD *)a1 >> 14) & 1);
    }
    else
    {
      PpmCheckApplyParkConstraints();
    }
  }
  else if ( v5 )
  {
    PpmReleaseLock(&PpmPerfPolicyLock);
  }
}
