/*
 * XREFs of IoResolveDependency
 * Callers:
 *     <none>
 * Callees:
 *     PipAddBindingId
 *     PipAddDependentsToRebuildPowerRelationsQueue
 *     PipAddtoRebuildPowerRelationsQueue
 *     PipAttemptDependentsStart
 *     PipCreateDependencyNode
 *     PipDeleteBindingId
 *     PipDereferenceDependencyNode
 *     PipIsProviderStarted
 *     PipLinkDeviceObjectAndDependencyNode
 *     PipMergeDependencyNodes
 *     PipProcessRebuildPowerRelationsQueue
 *     PipQueryBindingResolution
 *     PipUnlinkDeviceObjectAndDependencyNode
 *     PnpAcquireDependencyRelationsLock
 *     PnpReleaseDependencyRelationsLock
 */

__int64 __fastcall IoResolveDependency(const UNICODE_STRING *a1, UNICODE_STRING *a2)
{
  __int64 *BindingResolution; // rax
  __int64 *v5; // r8
  wchar_t *Buffer; // rax
  __int64 DependencyNode; // rax
  __int64 v8; // rsi
  NTSTATUS v9; // edi
  wchar_t *v10; // rax
  __int64 v11; // r8
  UNICODE_STRING *v13; // rax
  wchar_t *v14; // rax
  __int64 v15; // r8
  __int64 v16; // [rsp+20h] [rbp-18h] BYREF
  const UNICODE_STRING *v17; // [rsp+28h] [rbp-10h]

  v16 = 1LL;
  PnpAcquireDependencyRelationsLock(1);
  v17 = a1;
  BindingResolution = PipQueryBindingResolution((__int64)&v16);
  v5 = BindingResolution;
  if ( !BindingResolution )
  {
    goto LABEL_2;
  }
  v13 = (UNICODE_STRING *)BindingResolution[6];
  if ( v13 )
  {
    if ( v13 == a2 )
    {
      v9 = 0;
      goto LABEL_12;
    }
    PipDeleteBindingId((__int64)v5, a1);
LABEL_2:
    if ( a2 && (Buffer = a2[19].Buffer, *((_QWORD *)Buffer + 10)) )
    {
      v9 = PipAddBindingId(*((_QWORD *)Buffer + 10), a1);
      if ( v9 >= 0 )
      {
        goto LABEL_8;
      }
    }
    else
    {
      LODWORD(v16) = 0;
      v17 = a2;
      DependencyNode = PipCreateDependencyNode((__int64)&v16);
      v8 = DependencyNode;
      if ( DependencyNode )
      {
        v9 = PipAddBindingId(DependencyNode, a1);
        if ( v9 >= 0 )
        {
          PipDereferenceDependencyNode(v8);
          goto LABEL_7;
        }
        PipUnlinkDeviceObjectAndDependencyNode(a2, v8);
        PipDereferenceDependencyNode(v8);
      }
      else
      {
        v9 = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
LABEL_12:
    PnpReleaseDependencyRelationsLock();
    return (unsigned int)v9;
  }
  v9 = 0;
  if ( a2 )
  {
    v14 = a2[19].Buffer;
    if ( *((_QWORD *)v14 + 10) )
    {
      PipMergeDependencyNodes(*((_DWORD **)v14 + 10), v5);
      goto LABEL_8;
    }
  }
  PipLinkDeviceObjectAndDependencyNode((__int64)a2, (__int64)v5);
LABEL_7:
  if ( a2 )
  {
LABEL_8:
    v10 = a2[19].Buffer;
    v11 = *((_QWORD *)v10 + 5);
    if ( v11 && (*(_DWORD *)(v11 + 396) & 0x20000) == 0 && PipIsProviderStarted(*((_QWORD *)v10 + 5)) )
    {
      PipAttemptDependentsStart(v15);
    }
  }
  PipAddtoRebuildPowerRelationsQueue((__int64)a2);
  PipAddDependentsToRebuildPowerRelationsQueue((__int64)a2);
  PnpReleaseDependencyRelationsLock();
  PipProcessRebuildPowerRelationsQueue();
  return (unsigned int)v9;
}
