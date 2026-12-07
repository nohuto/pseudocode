/*
 * XREFs of PpmSetProfilePolicySetting
 * Callers:
 *     PopSetNewPolicyValue
 *     PpmProcessSettingsFromQueryTable
 * Callees:
 *     __security_check_cookie
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PpmAcquireLock
 *     PpmEventTraceProfileSetting
 *     PpmGetPolicyAction
 *     PpmInfoAdjustSetting
 *     PpmInfoReleaseLocks
 *     PpmReapplyIdlePolicy
 *     PpmReapplyPerfPolicy
 */

__int64 __fastcall PpmSetProfilePolicySetting(_QWORD *a1, _QWORD *a2, int a3, unsigned int *a4, unsigned int a5)
{
  unsigned int v5; // edi
  __int64 v6; // r13
  __int64 v9; // rax
  __int64 *v10; // rsi
  unsigned int v11; // r8d
  __int64 v12; // r14
  unsigned int v13; // ebp
  unsigned int v14; // edx
  char v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rbx
  unsigned int v18; // r12d
  __int64 v19; // rax
  __int64 *v20; // r15
  bool v21; // zf
  char v22; // al
  char v23; // al
  unsigned int i; // esi
  __int64 v26; // r15
  _QWORD *v27; // rdx
  char v28; // al
  unsigned int v29; // edx
  __int64 v30; // rsi
  __int64 v31; // rcx
  __int64 v32; // r15
  char v33; // al
  char v34; // [rsp+40h] [rbp-78h]
  bool v35; // [rsp+44h] [rbp-74h]
  int v36; // [rsp+48h] [rbp-70h] BYREF
  int v37; // [rsp+4Ch] [rbp-6Ch]
  int v38; // [rsp+50h] [rbp-68h]
  __int64 *v39; // [rsp+58h] [rbp-60h]
  unsigned int *v40; // [rsp+60h] [rbp-58h]
  __int64 *v41; // [rsp+68h] [rbp-50h]
  __int64 v42; // [rsp+70h] [rbp-48h]
  __int128 v43; // [rsp+78h] [rbp-40h] BYREF

  v5 = 0;
  v6 = a3;
  v40 = a4;
  v34 = 0;
  v35 = 0;
  LOBYTE(v37) = 0;
  if ( !a5 || !a4 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a3 )
  {
    goto LABEL_7;
  }
  v9 = *a1 - *(_QWORD *)&GUID_POWER_POLICY_PROFILE_LOW_POWER.Data1;
  if ( *a1 == *(_QWORD *)&GUID_POWER_POLICY_PROFILE_LOW_POWER.Data1 )
  {
    v9 = a1[1] - *(_QWORD *)GUID_POWER_POLICY_PROFILE_LOW_POWER.Data4;
  }
  if ( v9 )
  {
LABEL_7:
    v10 = (__int64 *)&off_140D1E028;
    v11 = 0;
    v39 = (__int64 *)&off_140D1E028;
LABEL_8:
    v12 = (__int64)(v10 - 1);
    v13 = 0;
    v14 = ((*((_BYTE *)v10 + 29) & 4) != 0) + 1;
    v43 = *(_OWORD *)*v10;
    v15 = HIBYTE(v43);
    while ( 1 )
    {
      v16 = v43 - *a2;
      if ( (_QWORD)v43 == *a2 )
      {
        v16 = *((_QWORD *)&v43 + 1) - a2[1];
      }
      if ( !v16 )
      {
        break;
      }
      ++v15;
      ++v13;
      HIBYTE(v43) = v15;
      if ( v13 >= v14 )
      {
        v10 += 5;
        ++v11;
        v39 = v10;
        if ( v11 < 0x3E )
        {
          goto LABEL_8;
        }
        return (unsigned int)-1073741275;
      }
    }
    v17 = 1LL << *(_BYTE *)(v12 + 36);
    v18 = v13;
    if ( (*(_BYTE *)(v12 + 37) & 1) != 0 )
    {
      PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
    }
    else
    {
      PopAcquireRwLockExclusive(&PpmIdlePolicyLock);
    }
    v41 = PpmCurrentProfile;
    v36 = dword_140C3D8AC;
    v19 = *a1 - *(_QWORD *)&NullGuid.Data1;
    if ( *a1 == *(_QWORD *)&NullGuid.Data1 )
    {
      v19 = a1[1] - *(_QWORD *)NullGuid.Data4;
    }
    if ( v19 )
    {
      v29 = 0;
      if ( !PpmProfileCount )
      {
LABEL_57:
        PpmInfoReleaseLocks(v12);
        return (unsigned int)-1073741275;
      }
      while ( 1 )
      {
        v30 = PpmProfiles + 960LL * v29;
        v31 = *(_QWORD *)(v30 + 12) - *a1;
        if ( !v31 )
        {
          v31 = *(_QWORD *)(v30 + 20) - a1[1];
        }
        if ( !v31 )
        {
          break;
        }
        if ( ++v29 >= (unsigned __int8)PpmProfileCount )
        {
          goto LABEL_57;
        }
      }
      v38 = *(_DWORD *)(v12 + 32);
      v32 = v30 + 440 * v6 + 40;
      v21 = (*(_BYTE *)(v12 + 37) & 4) == 0;
      *(_QWORD *)&v43 = v32 + *(_QWORD *)(v12 + 24) + v13 * v38;
      if ( !v21 && !v13 && (v17 & *(_QWORD *)(v32 + 8)) == 0 )
      {
        v18 = 1;
      }
      v33 = PpmInfoAdjustSetting(v12, v30 + 440 * v6 + 40, v13, v18, v40, a5);
      *(_QWORD *)(v32 + 8LL * v13) |= v17;
      if ( v33 )
      {
        PpmEventTraceProfileSetting(*(_BYTE *)(v30 + 8), *(_QWORD *)v12, *v39, v13, v43, v38, v6, 0);
        if ( v41 == (__int64 *)v30 )
        {
          v35 = v36 == (_DWORD)v6;
        }
        if ( PpmEntryLevelPerfProfile == v30
          || PpmBackgroundProfile == v30
          || PpmUtilityQosProfile == v30
          || PpmEcoQosProfile == v30
          || PpmMultimediaQosProfile == v30 )
        {
          v23 = v37;
          if ( v36 == (_DWORD)v6 )
          {
            v23 = 1;
          }
          goto LABEL_23;
        }
      }
    }
    else
    {
      *(_QWORD *)&v43 = v6;
      v42 = 440 * v6;
      v20 = &PpmDefaultProfile[55 * v6 + 5];
      v38 = *(_DWORD *)(v12 + 32);
      v21 = (*(_BYTE *)(v12 + 37) & 4) == 0;
      v39 = (__int64 *)((char *)v20 + *(_QWORD *)(v12 + 24) + v13 * v38);
      if ( !v21 && !v13 && (v17 & v20[1]) == 0 )
      {
        v34 = 1;
        v18 = 1;
      }
      v22 = PpmInfoAdjustSetting((__int64)(v10 - 1), (__int64)&PpmDefaultProfile[55 * v6 + 5], v13, v18, v40, a5);
      v20[v13] |= v17;
      if ( v22 )
      {
        PpmEventTraceProfileSetting(byte_140C39508, *(_QWORD *)v12, *v10, v13, (__int64)v39, v38, v6, 0);
        if ( v41 == PpmDefaultProfile )
        {
          v35 = v36 == (_DWORD)v6;
        }
        for ( i = 0; i < (unsigned __int8)PpmProfileCount; ++i )
        {
          v26 = PpmProfiles + 960LL * i;
          v27 = (_QWORD *)(v26 + v42 + 40);
          if ( (v17 & v27[v13]) == 0 && (!v13 || (v17 & *v27) == 0) )
          {
            if ( (*(_BYTE *)(v12 + 37) & 4) != 0 && !v13 )
            {
              if ( v34 )
              {
                if ( (v17 & v27[1]) == 0 )
                {
                  v18 = 1;
                }
              }
              else
              {
                v18 = 0;
              }
            }
            PpmInfoAdjustSetting(v12, (__int64)v27, v13, v18, v40, a5);
            if ( v41 == (__int64 *)v26 )
            {
              v28 = v35;
              if ( v36 == (_QWORD)v43 )
              {
                v28 = 1;
              }
              v35 = v28;
            }
          }
        }
      }
    }
    v23 = v37;
LABEL_23:
    v36 = 0;
    if ( v35 || PopHeteroSystem && PpmPerfSchedulerDirectedPerfStatesSupported && v23 )
    {
      *(_QWORD *)&v43 = 1LL << *(_BYTE *)(v12 + 36);
      PpmGetPolicyAction((__int64 *)&v43, &v36);
      if ( (*(_BYTE *)(v12 + 37) & 1) != 0 )
      {
        PpmReapplyPerfPolicy(&v36);
      }
      else
      {
        PpmReapplyIdlePolicy();
        PopReleaseRwLock(&PpmIdlePolicyLock);
      }
    }
    else
    {
      PpmInfoReleaseLocks(v12);
    }
  }
  return v5;
}
