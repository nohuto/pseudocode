/*
 * XREFs of CrmRegistrationReadyQueueAdd
 * Callers:
 *     CrmActivityUpdate
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempQueryUnbiasedInterruptTimeMs64
 */

int __fastcall CrmRegistrationReadyQueueAdd(__int64 a1)
{
  unsigned __int64 Root; // rdx
  BOOLEAN v3; // r8
  unsigned __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned __int64 UnbiasedInterruptTimeMs64; // rax
  __int64 v12; // [rsp+30h] [rbp-19h] BYREF
  __int64 v13; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+40h] [rbp-9h] BYREF
  UUID *v15; // [rsp+60h] [rbp+17h]
  int v16; // [rsp+68h] [rbp+1Fh]
  int v17; // [rsp+6Ch] [rbp+23h]
  __int64 *v18; // [rsp+70h] [rbp+27h]
  int v19; // [rsp+78h] [rbp+2Fh]
  int v20; // [rsp+7Ch] [rbp+33h]
  __int64 *v21; // [rsp+80h] [rbp+37h]
  int v22; // [rsp+88h] [rbp+3Fh]
  int v23; // [rsp+8Ch] [rbp+43h]

  RtlAcquireSRWLockExclusive(&SRWLock);
  dword_1800EBBB0 = GetCurrentThreadId();
  if ( !dword_1800EBBE8 )
  {
    dword_1800EBBE8 = 1;
    TpPostWork(Work);
  }
  Root = (unsigned __int64)Tree.Root;
  if ( (*(_BYTE *)&Tree.8 & 1) != 0 && Tree.Root )
  {
    Root = (unsigned __int64)&Tree ^ (unsigned __int64)Tree.Root;
  }
  v3 = 0;
  if ( Root )
  {
    while ( 1 )
    {
      if ( *(_QWORD *)(a1 + 128) < *(_QWORD *)(Root + 104) )
      {
        v4 = *(_QWORD *)Root;
        if ( (*(_BYTE *)&Tree.8 & 1) != 0 )
        {
          if ( !v4 )
          {
LABEL_21:
            v3 = 0;
            break;
          }
          v4 ^= Root;
        }
        if ( !v4 )
        {
          goto LABEL_21;
        }
      }
      else
      {
        v4 = *(_QWORD *)(Root + 8);
        if ( (*(_BYTE *)&Tree.8 & 1) != 0 )
        {
          if ( !v4 )
          {
LABEL_9:
            v3 = 1;
            break;
          }
          v4 ^= Root;
        }
        if ( !v4 )
        {
          goto LABEL_9;
        }
      }
      Root = v4;
    }
  }
  RtlRbInsertNodeEx(&Tree, (PRTL_BALANCED_NODE)Root, v3, (PRTL_BALANCED_NODE)(a1 + 24));
  v5 = *(_QWORD *)(a1 + 48);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v5);
  *(_DWORD *)(v5 + 8) = GetCurrentThreadId();
  if ( *(_DWORD *)(a1 + 64) == 1301 )
  {
    UnbiasedInterruptTimeMs64 = CempQueryUnbiasedInterruptTimeMs64();
    *(_QWORD *)(a1 + 264) = UnbiasedInterruptTimeMs64;
    *(_QWORD *)(a1 + 288) = UnbiasedInterruptTimeMs64;
    ++*(_DWORD *)(a1 + 352);
    RtlAcquireSRWLockExclusive(&stru_1800EBC58);
    GetCurrentThreadId();
    ++dword_1800EBCD8;
    dword_1800EBC60 = 0;
    RtlReleaseSRWLockExclusive(&stru_1800EBC58);
  }
  v6 = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(v6 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v6);
  dword_1800EBBB0 = 0;
  RtlReleaseSRWLockExclusive(&SRWLock);
  v7 = *(_QWORD *)(a1 + 48);
  v8 = *(_QWORD *)(a1 + 56);
  v9 = *(_QWORD *)(v7 + 16);
  if ( (unsigned int)dword_1800E92E8 > 5 && (qword_1800E92F8 & 1) != 0 )
  {
    v7 = qword_1800E9300 & 1;
    if ( v7 == qword_1800E9300 )
    {
      v17 = 0;
      v20 = 0;
      v23 = 0;
      v15 = &Uuid;
      v18 = &v12;
      v21 = &v13;
      v19 = 8;
      v22 = 8;
      v16 = 16;
      LODWORD(v7) = tlgWriteTransfer_EventWriteTransfer(
                      (__int64)&dword_1800E92E8,
                      byte_1800D2FF6,
                      0LL,
                      0LL,
                      5u,
                      &v14,
                      v9,
                      v8);
    }
  }
  return v7;
}
