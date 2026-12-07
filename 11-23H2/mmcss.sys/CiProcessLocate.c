/*
 * XREFs of CiProcessLocate
 * Callers:
 *     CiDispatchCreateNotificationClient
 *     CiProcessNotification
 *     CiThreadCreate
 * Callees:
 *     CiProcessComparer
 */

__int64 __fastcall CiProcessLocate(unsigned __int64 a1)
{
  __int64 v2; // rbp
  __int64 Root; // rbx
  int v4; // esi
  int v5; // eax
  __int64 v6; // rax

  v2 = 0LL;
  ExAcquirePushLockExclusiveEx(&CiProcessTreeLock, 0);
  Root = (__int64)CiProcessTree.Root;
  unk_1C0007178 = KeGetCurrentThread();
  if ( (unk_1C0007188 & 1) != 0 )
  {
    if ( !CiProcessTree.Root )
    {
      goto LABEL_10;
    }
    Root = (unsigned __int64)&CiProcessTree ^ (unsigned __int64)CiProcessTree.Root;
  }
  v4 = unk_1C0007188 & 1;
  while ( Root )
  {
    v5 = CiProcessComparer(a1, Root);
    if ( v5 >= 0 )
    {
      if ( v5 <= 0 )
      {
        break;
      }
      v6 = *(_QWORD *)(Root + 8);
      if ( v4 && v6 )
      {
LABEL_16:
        Root ^= v6;
        continue;
      }
    }
    else
    {
      v6 = *(_QWORD *)Root;
      if ( v4 && v6 )
      {
        goto LABEL_16;
      }
    }
    Root = v6;
  }
  if ( Root )
  {
    v2 = Root - 40;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(Root - 40 + 32)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
LABEL_10:
  unk_1C0007178 = 0LL;
  ExReleasePushLockExclusiveEx(&CiProcessTreeLock, 0);
  return v2;
}
