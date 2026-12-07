/*
 * XREFs of PpmEventTraceHeteroSets
 * Callers:
 *     PopInitializeHeteroProcessors
 *     PpmEventTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeEnumerateNextSchedulerSubNodeInNode
 *     KeGetHeteroPolicies
 *     KeGetHeteroSetByPolicy
 *     KeGetHeteroSetByQoS
 *     KeInitializeSchedulerSubNodeEnumerationContext
 *     KeIsMultiCoreClassesEnabled
 */

void __fastcall PpmEventTraceHeteroSets(char a1)
{
  unsigned int v1; // r13d
  char *v2; // r14
  const EVENT_DESCRIPTOR *v3; // rax
  char *v4; // rsi
  char *v5; // rdi
  char *v6; // r12
  int v7; // ebx
  unsigned int v8; // r15d
  __int64 v9; // rcx
  PVOID v10; // r15
  int v11; // ecx
  BOOL IsMultiCoreClassesEnabled; // eax
  __int64 v13; // r15
  int v14; // ecx
  char *v15; // rbx
  const EVENT_DESCRIPTOR *v16; // r13
  int v17; // eax
  __int64 v18; // r15
  __int64 v19; // rcx
  unsigned int v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+3Ch] [rbp-CCh] BYREF
  int v22; // [rsp+40h] [rbp-C8h] BYREF
  int v23; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  PVOID Pool2; // [rsp+58h] [rbp-B0h]
  unsigned int v27; // [rsp+60h] [rbp-A8h]
  int v28; // [rsp+64h] [rbp-A4h]
  PVOID P; // [rsp+68h] [rbp-A0h]
  PCEVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-98h]
  __int64 v31; // [rsp+78h] [rbp-90h]
  __int128 v32; // [rsp+80h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+98h] [rbp-70h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-58h]
  unsigned int *v36; // [rsp+B8h] [rbp-50h]
  __int64 v37; // [rsp+C0h] [rbp-48h]
  int *v38; // [rsp+C8h] [rbp-40h]
  __int64 v39; // [rsp+D0h] [rbp-38h]
  int *v40; // [rsp+D8h] [rbp-30h]
  __int64 v41; // [rsp+E0h] [rbp-28h]
  int *v42; // [rsp+E8h] [rbp-20h]
  __int64 v43; // [rsp+F0h] [rbp-18h]
  char *v44; // [rsp+F8h] [rbp-10h]
  __int64 v45; // [rsp+100h] [rbp-8h]
  char *v46; // [rsp+108h] [rbp+0h]
  __int64 v47; // [rsp+110h] [rbp+8h]
  char *v48; // [rsp+118h] [rbp+10h]
  __int64 v49; // [rsp+120h] [rbp+18h]
  char *v50; // [rsp+128h] [rbp+20h]
  __int64 v51; // [rsp+130h] [rbp+28h]
  char *v52; // [rsp+138h] [rbp+30h]
  __int64 v53; // [rsp+140h] [rbp+38h]

  v23 = 0;
  v32 = 0LL;
  v1 = *((_DWORD *)PpmHeteroCapability + 1);
  v2 = 0LL;
  v3 = (const EVENT_DESCRIPTOR *)PPM_ETW_MULTI_CORE_HETERO_SET_RUNDOWN;
  LODWORD(v24) = 0;
  if ( !a1 )
  {
    v3 = &PPM_ETW_MULTI_CORE_HETERO_SET_UPDATE;
  }
  v22 = 0;
  v4 = 0LL;
  EventDescriptor = v3;
  v5 = 0LL;
  v25 = 0LL;
  v6 = 0LL;
  v21 = 0;
  v20 = 0;
  v27 = v1;
  if ( PpmEtwRegistered || EtwEventEnabled(PpmEtwHandle, v3) )
  {
    v7 = v1 * (KeIsMultiCoreClassesEnabled() ? 14 : 4);
    v28 = v7;
    P = ExAllocatePool2(POOL_FLAG_PAGED, 0xEuLL, 'pMPP');
    if ( P )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xEuLL, 'pMPP');
      if ( Pool2 )
      {
        v6 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0xEuLL, 'pMPP');
        if ( v6 )
        {
          v8 = 8 * v7;
          v2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(8 * v7), 'pMPP');
          if ( v2 )
          {
            v4 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v8, 'pMPP');
            if ( v4 )
            {
              v5 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v8, 'pMPP');
              if ( v5 )
              {
                if ( KeNumberNodes )
                {
                  v9 = 0LL;
                  v10 = Pool2;
                  do
                  {
                    KeGetHeteroPolicies(v9, (__int64)P, (__int64)v10, (__int64)v6);
                    KeInitializeSchedulerSubNodeEnumerationContext(&v32, KeNodeBlock[v11]);
                    if ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode((__int64)&v32, &v25) )
                    {
                      do
                      {
                        IsMultiCoreClassesEnabled = KeIsMultiCoreClassesEnabled();
                        v13 = v25;
                        if ( IsMultiCoreClassesEnabled )
                        {
                          KeGetHeteroSetByQoS(v25, v1, v7, v2, v4, v5);
                        }
                        else
                        {
                          KeGetHeteroSetByPolicy(v25, v1, v7, v2, v4, v5);
                        }
                        v14 = 0;
                        v20 = 0;
                        if ( v1 )
                        {
                          v15 = (char *)Pool2;
                          v31 = v13 + 136;
                          do
                          {
                            v16 = EventDescriptor;
                            v17 = 0;
                            v21 = 0;
                            do
                            {
                              v22 = 0;
                              do
                              {
                                v18 = (unsigned int)(v14 + 2 * v17);
                                v23 = *((unsigned __int8 *)P + v18);
                                if ( KeIsMultiCoreClassesEnabled() )
                                {
                                  v19 = v22 + 2 * (v21 + 7 * v20);
                                }
                                else if ( (unsigned int)(v23 - 1) <= 3 )
                                {
                                  v19 = v23 + 4 * v20 - 1;
                                }
                                else
                                {
                                  v19 = 4 * v20 + 3;
                                }
                                *(_QWORD *)&UserData.Size = 4LL;
                                UserData.Ptr = (ULONGLONG)&v24;
                                v34 = v31;
                                v35 = 2LL;
                                v36 = &v20;
                                v38 = &v21;
                                v40 = &v22;
                                v42 = &v23;
                                v44 = &v15[v18];
                                v46 = &v6[v18];
                                v48 = &v4[8 * v19];
                                v50 = &v5[8 * v19];
                                v52 = &v2[8 * v19];
                                v37 = 4LL;
                                v39 = 1LL;
                                v41 = 1LL;
                                v43 = 1LL;
                                v45 = 1LL;
                                v47 = 1LL;
                                v49 = 8LL;
                                v51 = 8LL;
                                v53 = 8LL;
                                EtwWrite(PpmEtwHandle, v16, 0LL, 0xBu, &UserData);
                                v17 = v21;
                                v14 = v22 + 1;
                                v22 = v14;
                              }
                              while ( v14 < 2 );
                              v17 = v21 + 1;
                              v14 = 0;
                              v21 = v17;
                            }
                            while ( v17 < 7 );
                            v1 = v27;
                            ++v20;
                          }
                          while ( v20 < v27 );
                          v7 = v28;
                        }
                      }
                      while ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode((__int64)&v32, &v25) );
                      v10 = Pool2;
                    }
                    v9 = (unsigned int)(v24 + 1);
                    LODWORD(v24) = v9;
                  }
                  while ( (unsigned int)v9 < (unsigned __int16)KeNumberNodes );
                }
              }
            }
          }
        }
      }
      ExFreePoolWithTag(P, 'pMPP');
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'pMPP');
      }
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 'pMPP');
      }
      if ( v2 )
      {
        ExFreePoolWithTag(v2, 'pMPP');
      }
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 'pMPP');
      }
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 'pMPP');
      }
    }
  }
}
