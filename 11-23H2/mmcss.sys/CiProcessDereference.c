/*
 * XREFs of CiProcessDereference
 * Callers:
 *     CiDispatchClose
 *     CiDispatchCreateNotificationClient
 *     CiProcessNotification
 *     CiThreadCleanup
 *     CiThreadCreate
 * Callees:
 *     <none>
 */

void __fastcall CiProcessDereference(char *P)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rcx
  bool v4; // zf
  signed __int64 v5; // rtt
  signed __int64 v6; // rax
  bool v7; // sf
  bool v8; // of
  signed __int64 v9; // rax

  _m_prefetchw(P + 32);
  v2 = *((_QWORD *)P + 4);
  v3 = v2 - 1;
  v4 = v2 == 1;
  if ( v2 - 1 <= 0 )
  {
LABEL_4:
    if ( !v4 )
    {
      __fastfail(0xEu);
    }
    ExAcquirePushLockExclusiveEx(&CiProcessTreeLock, 0);
    unk_1C0007178 = KeGetCurrentThread();
    v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)P + 4, 0xFFFFFFFFFFFFFFFFuLL);
    v8 = __OFSUB__(v6, 1LL);
    v4 = v6 == 1;
    v7 = v6 - 1 < 0;
    v9 = v6 - 1;
    if ( v7 ^ v8 | v4 )
    {
      if ( v9 )
      {
        __fastfail(0xEu);
      }
      RtlRbRemoveNode(&CiProcessTree, (PRTL_BALANCED_NODE)(P + 40));
      unk_1C0007178 = 0LL;
      ExReleasePushLockExclusiveEx(&CiProcessTreeLock, 0);
      ObfDereferenceObject(*((PVOID *)P + 10));
      ExFreePoolWithTag(P, 'PscM');
    }
    else
    {
      unk_1C0007178 = 0LL;
      ExReleasePushLockExclusiveEx(&CiProcessTreeLock, 0);
    }
  }
  else
  {
    while ( 1 )
    {
      v5 = v2;
      v2 = _InterlockedCompareExchange64((volatile signed __int64 *)P + 4, v3, v2);
      if ( v5 == v2 )
      {
        break;
      }
      v3 = v2 - 1;
      v4 = v2 == 1;
      if ( v2 - 1 <= 0 )
      {
        goto LABEL_4;
      }
    }
  }
}
