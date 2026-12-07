/*
 * XREFs of ?HampWakeContextTryUpdateActivityState@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@PEAU_HAM_HOST_WAKE_CONTEXT_WORKER_STATE@@@Z
 * Callers:
 *     ?HampWakeContextWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveDamPhaseForHam@@@details@wil@@QEAA_NXZ
 *     ?HampActivityPropertiesInitialize@@YAXPEBG0PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 *     ?HampWakeContextCloseActivity@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextTreeCompareByActivityId@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?HampWakeManagerAcquireLockExclusive@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HampWakeManagerReleaseLockExclusive@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HamSrvCreateActivityInternal@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KPEAU_HAM_ACTIVITY_PROPERTIES@@PEA_K@Z
 *     ?HamSrvStartActivityAsync@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KW4_HAM_ACTIVITY_START_TYPE@@PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 *     __security_check_cookie
 *     memset_0
 *     RmpResourceSetPropertiesRemoveAdditiveResources
 */

void __fastcall HampWakeContextTryUpdateActivityState(
        struct _HAM_HOST_WAKE_CONTEXT *a1,
        struct _HAM_HOST_WAKE_CONTEXT_WORKER_STATE *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  _RTL_RB_TREE *v7; // r14
  unsigned __int64 Root; // rdi
  BOOLEAN v9; // r8
  int v10; // r15d
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  int v14; // [rsp+24h] [rbp-DCh]
  int v15; // [rsp+28h] [rbp-D8h]
  int v16; // [rsp+134h] [rbp+34h]
  char v17[40]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v18; // [rsp+160h] [rbp+60h]
  int v19; // [rsp+190h] [rbp+90h]

  memset_0(&v13, 0, 0x188uLL);
  if ( ((*((_BYTE *)a1 + 160) & 2) != 0) != ((*((_BYTE *)a2 + 32) & 2) != 0) )
  {
    if ( (*((_BYTE *)a2 + 32) & 2) == 0 )
    {
      goto LABEL_25;
    }
    HampActivityPropertiesInitialize(
      (char *)L"WakeReference",
      (char *)&word_1800C2A3C,
      (struct _HAM_ACTIVITY_PROPERTIES *)&v13);
    v16 = 0;
    v13 |= 0x42400u;
    v14 |= 4u;
    v15 |= 8u;
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveDamPhaseForHam>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RemoveDamPhaseForHam>::GetImpl'::`2'::impl) )
    {
      v14 |= 0x400u;
    }
    RmpResourceSetPropertiesRemoveAdditiveResources((__int64)v17);
    v5 = *((_QWORD *)a1 + 7);
    v18 |= 0x20uLL;
    v19 &= 0xFFFFFFFC;
    if ( (int)HamSrvCreateActivityInternal(
                *(struct _HAM_CLIENT_CONTEXT **)(v5 + 8),
                *((_QWORD *)a1 + 21),
                (struct _HAM_ACTIVITY_PROPERTIES *)&v13,
                (unsigned __int64 *)a1 + 11) < 0 )
    {
      goto LABEL_26;
    }
    HampWakeManagerAcquireLockExclusive(*((struct _HAM_WAKE_REFERENCE_MANAGER **)a1 + 7), v6);
    if ( _InterlockedIncrement64((volatile signed __int64 *)a1 + 3) <= 1 )
    {
      __fastfail(0xEu);
    }
    v7 = (_RTL_RB_TREE *)(*((_QWORD *)a1 + 7) + 80LL);
    Root = (unsigned __int64)v7->Root;
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 7) + 88LL) & 1) != 0 )
    {
      if ( Root )
      {
        Root ^= (unsigned __int64)v7;
      }
    }
    v9 = 0;
    v10 = *(_BYTE *)(*((_QWORD *)a1 + 7) + 88LL) & 1;
    if ( Root )
    {
      while ( 1 )
      {
        if ( (int)HampWakeContextTreeCompareByActivityId((_QWORD *)a1 + 11, (struct _RTL_BALANCED_NODE *)Root) < 0 )
        {
          v11 = *(_QWORD *)Root;
          if ( v10 )
          {
            if ( !v11 )
            {
              goto LABEL_23;
            }
            v11 ^= Root;
          }
          if ( !v11 )
          {
LABEL_23:
            v9 = 0;
            break;
          }
        }
        else
        {
          v11 = *(_QWORD *)(Root + 8);
          if ( v10 )
          {
            if ( !v11 )
            {
              goto LABEL_17;
            }
            v11 ^= Root;
          }
          if ( !v11 )
          {
LABEL_17:
            v9 = 1;
            break;
          }
        }
        Root = v11;
      }
    }
    RtlRbInsertNodeEx(v7, (PRTL_BALANCED_NODE)Root, v9, (PRTL_BALANCED_NODE)((char *)a1 + 64));
    HampWakeManagerReleaseLockExclusive(*((struct _HAM_WAKE_REFERENCE_MANAGER **)a1 + 7), v12);
    if ( (int)HamSrvStartActivityAsync(*(_QWORD *)(*((_QWORD *)a1 + 7) + 8LL), *((_QWORD *)a1 + 11), 0, 0LL) < 0 )
    {
LABEL_25:
      HampWakeContextCloseActivity(a1, v4);
LABEL_26:
      *((_QWORD *)a2 + 2) = 0LL;
      *((_QWORD *)a2 + 3) = 0LL;
      *((_BYTE *)a2 + 32) &= ~2u;
    }
  }
}
