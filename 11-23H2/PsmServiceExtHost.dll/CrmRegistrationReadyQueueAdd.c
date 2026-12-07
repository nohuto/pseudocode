/*
 * XREFs of CrmRegistrationReadyQueueAdd
 * Callers:
 *     CrmActivityUpdate
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockReleaseExclusive
 *     CrmGlobalsReadyTreeCompareRoutine
 */

void __fastcall CrmRegistrationReadyQueueAdd(__int64 a1)
{
  __int64 v2; // r14
  __int64 Root; // rbx
  BOOLEAN v4; // r8
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // [rsp+30h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-68h] BYREF
  UUID *v9; // [rsp+60h] [rbp-48h]
  int v10; // [rsp+68h] [rbp-40h]
  int v11; // [rsp+6Ch] [rbp-3Ch]
  __int64 *v12; // [rsp+70h] [rbp-38h]
  int v13; // [rsp+78h] [rbp-30h]
  int v14; // [rsp+7Ch] [rbp-2Ch]

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
  RtlAcquireSRWLockExclusive(&stru_1800DC1D0);
  dword_1800DC1D8 = GetCurrentThreadId();
  if ( !dword_1800DC1F8 )
  {
    dword_1800DC1F8 = 1;
    TpPostWork(WorkReturn);
  }
  Root = (__int64)Parent.Root;
  if ( (*(_BYTE *)&Parent.8 & 1) != 0 && Parent.Root )
  {
    Root = (unsigned __int64)&Parent ^ (unsigned __int64)Parent.Root;
  }
  v4 = 0;
  v5 = *(_BYTE *)&Parent.8 & 1;
  if ( Root )
  {
    while ( 1 )
    {
      if ( (int)CrmGlobalsReadyTreeCompareRoutine((unsigned __int64 *)(a1 + 128), Root) < 0 )
      {
        v6 = *(_QWORD *)Root;
        if ( v5 )
        {
          if ( !v6 )
          {
            goto LABEL_18;
          }
          v6 ^= Root;
        }
        if ( !v6 )
        {
LABEL_18:
          v4 = 0;
          break;
        }
      }
      else
      {
        v6 = *(_QWORD *)(Root + 8);
        if ( v5 )
        {
          if ( !v6 )
          {
            goto LABEL_12;
          }
          v6 ^= Root;
        }
        if ( !v6 )
        {
LABEL_12:
          v4 = 1;
          break;
        }
      }
      Root = v6;
    }
  }
  RtlRbInsertNodeEx(&Parent, (PRTL_BALANCED_NODE)Root, v4, (PRTL_BALANCED_NODE)(a1 + 24));
  CempLockReleaseExclusive((__int64)&stru_1800DC1D0);
  if ( (unsigned int)dword_1800DB250 > 5 && (qword_1800DB260 & 1) != 0 && (qword_1800DB268 & 1) == qword_1800DB268 )
  {
    v11 = 0;
    v14 = 0;
    v9 = &Uuid;
    v10 = 16;
    v12 = &v7;
    v7 = v2;
    v13 = 8;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB250,
      (unsigned __int8 *)dword_1800BE5FA,
      0LL,
      0LL,
      4u,
      &v8);
  }
}
