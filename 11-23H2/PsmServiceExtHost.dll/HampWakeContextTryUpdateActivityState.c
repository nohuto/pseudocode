/*
 * XREFs of ?HampWakeContextTryUpdateActivityState@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@PEAU_HAM_HOST_WAKE_CONTEXT_WORKER_STATE@@@Z
 * Callers:
 *     ?HampWakeContextWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampActivityPropertiesInitialize@@YAXPEBG0PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 *     ?HampWakeContextCloseActivity@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextTreeCompareByActivityId@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?HampWakeManagerAcquireLockExclusive@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HampWakeManagerReleaseLockExclusive@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HamSrvCreateActivityInternal@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KPEAU_HAM_ACTIVITY_PROPERTIES@@PEA_K@Z
 *     ?HamSrvStartActivityAsync@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KW4_HAM_ACTIVITY_START_TYPE@@PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 *     __security_check_cookie
 */

void __fastcall HampWakeContextTryUpdateActivityState(
        struct _HAM_HOST_WAKE_CONTEXT *a1,
        struct _HAM_HOST_WAKE_CONTEXT_WORKER_STATE *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  _RTL_RB_TREE *v9; // r14
  unsigned __int64 Root; // rdi
  BOOLEAN v11; // r8
  int v12; // r15d
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-E0h] BYREF
  int v16; // [rsp+24h] [rbp-DCh]
  int v17; // [rsp+28h] [rbp-D8h]
  int v18; // [rsp+134h] [rbp+34h]
  __int64 v19; // [rsp+160h] [rbp+60h]
  __int64 v20; // [rsp+168h] [rbp+68h]
  __int128 v21; // [rsp+170h] [rbp+70h]
  __int64 v22; // [rsp+180h] [rbp+80h]
  int v23; // [rsp+190h] [rbp+90h]

  if ( ((*((_BYTE *)a1 + 160) & 2) != 0) == ((*((_BYTE *)a2 + 32) & 2) != 0) )
  {
    return;
  }
  if ( (*((_BYTE *)a2 + 32) & 2) == 0 )
  {
    goto LABEL_26;
  }
  HampActivityPropertiesInitialize(
    (char *)L"WakeReference",
    (char *)word_1800B66B4,
    (struct _HAM_ACTIVITY_PROPERTIES *)&v15);
  v18 = 0;
  v4 = 1LL;
  v15 |= 0x42400u;
  v5 = 2LL;
  v17 |= 8u;
  v16 |= 0x404u;
  v20 = 0LL;
  v22 = 0LL;
  v6 = v19;
  v21 = 0LL;
  do
  {
    v6 |= v4++;
    --v5;
  }
  while ( v5 );
  v23 &= 0xFFFFFFDC;
  v7 = *((_QWORD *)a1 + 7);
  v19 = v6 | 0x2C;
  if ( (int)HamSrvCreateActivityInternal(
              *(struct _HAM_CLIENT_CONTEXT **)(v7 + 8),
              *((_QWORD *)a1 + 21),
              (struct _HAM_ACTIVITY_PROPERTIES *)&v15,
              (unsigned __int64 *)a1 + 11) < 0 )
  {
    goto LABEL_27;
  }
  HampWakeManagerAcquireLockExclusive(*((_RTL_SRWLOCK **)a1 + 7), v8);
  if ( _InterlockedIncrement64((volatile signed __int64 *)a1 + 3) <= 1 )
  {
    __fastfail(0xEu);
  }
  v9 = (_RTL_RB_TREE *)(*((_QWORD *)a1 + 7) + 80LL);
  Root = (unsigned __int64)v9->Root;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 7) + 88LL) & 1) != 0 )
  {
    if ( Root )
    {
      Root ^= (unsigned __int64)v9;
    }
  }
  v11 = 0;
  v12 = *(_BYTE *)(*((_QWORD *)a1 + 7) + 88LL) & 1;
  if ( Root )
  {
    while ( 1 )
    {
      if ( (int)HampWakeContextTreeCompareByActivityId((_QWORD *)a1 + 11, (struct _RTL_BALANCED_NODE *)Root) < 0 )
      {
        v13 = *(_QWORD *)Root;
        if ( v12 )
        {
          if ( !v13 )
          {
            goto LABEL_24;
          }
          v13 ^= Root;
        }
        if ( !v13 )
        {
LABEL_24:
          v11 = 0;
          break;
        }
      }
      else
      {
        v13 = *(_QWORD *)(Root + 8);
        if ( v12 )
        {
          if ( !v13 )
          {
            goto LABEL_18;
          }
          v13 ^= Root;
        }
        if ( !v13 )
        {
LABEL_18:
          v11 = 1;
          break;
        }
      }
      Root = v13;
    }
  }
  RtlRbInsertNodeEx(v9, (PRTL_BALANCED_NODE)Root, v11, (PRTL_BALANCED_NODE)((char *)a1 + 64));
  HampWakeManagerReleaseLockExclusive(*((struct _HAM_WAKE_REFERENCE_MANAGER **)a1 + 7), v14);
  if ( (int)HamSrvStartActivityAsync(
              *(struct _HAM_CLIENT_CONTEXT **)(*((_QWORD *)a1 + 7) + 8LL),
              *((_QWORD *)a1 + 11),
              0,
              0LL) < 0 )
  {
LABEL_26:
    HampWakeContextCloseActivity(a1, (__int64)a2);
LABEL_27:
    *((_QWORD *)a2 + 2) = 0LL;
    *((_QWORD *)a2 + 3) = 0LL;
    *((_BYTE *)a2 + 32) &= ~2u;
  }
}
