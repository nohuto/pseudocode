/*
 * XREFs of PpmApplyProfile
 * Callers:
 *     PdcPoPpmApplyProfile
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PpmAcquireLock
 *     PpmCompareAndApplyPolicySettings
 *     PpmEndProfileAccumulation
 *     PpmEventTraceProfileChange
 *     PpmPostProcessMediaBuffering
 *     PpmReleaseLock
 */

void __fastcall PpmApplyProfile(__int64 *a1)
{
  __int64 v1; // r14
  __int64 v3; // rbx
  __int64 *v4; // rbp
  __int64 *v5; // rsi
  __int64 *v6; // rax
  __int64 *v7; // r10
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = dword_140C3D8AC;
  v3 = 0LL;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  PopAcquireRwLockExclusive(&PpmIdlePolicyLock);
  v4 = PpmCurrentProfile;
  v5 = PpmDefaultProfile;
  if ( a1 )
  {
    v5 = a1;
  }
  if ( v5 == (__int64 *)PpmLowPowerProfile )
  {
    v6 = v5;
    v5 = PpmDefaultProfile;
    if ( !PpmPerfMultimediaQosSupported )
    {
      v5 = v6;
    }
  }
  if ( PpmCurrentProfile == v5 )
  {
    PopReleaseRwLock(&PpmIdlePolicyLock);
    PpmReleaseLock(&PpmPerfPolicyLock);
  }
  else
  {
    PpmEndProfileAccumulation(PpmCurrentProfile, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
    v8 = 2LL;
    v9 = 0LL;
    *((_DWORD *)v5 + 7) |= 2u;
    *((_DWORD *)v4 + 7) &= ~2u;
    PpmCurrentProfile = v5;
    v5[115] = v10;
    v11 = 55 * v1;
    do
    {
      if ( v5 != v7 )
      {
        v3 |= v5[55 * v1 + 5 + v9];
      }
      if ( v4 != v7 )
      {
        v3 |= v4[v11 + 5 + v9];
      }
      ++v9;
      --v8;
    }
    while ( v8 );
    v12 = v3 & 0x3FFCFFFFD8034FC0LL;
    PpmCompareAndApplyPolicySettings(&v12, (__int64)&v4[55 * v1 + 5], (__int64)&v5[55 * v1 + 5], v11);
    PpmEventTraceProfileChange((__int64)v4, (__int64)v5);
    if ( PpmLowPowerProfile )
    {
      if ( v4 == (__int64 *)PpmLowPowerProfile )
      {
        PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
        PpmPostProcessMediaBuffering();
      }
    }
  }
}
