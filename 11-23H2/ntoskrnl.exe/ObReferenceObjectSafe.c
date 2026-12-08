/*
 * XREFs of ObReferenceObjectSafe
 * Callers:
 *     AlpcpCancelMessage
 *     AlpcpDisconnectPort
 *     AlpcpDispatchConnectionRequest
 *     AlpcpFlushMessagesPort
 *     AlpcpPortQueryServerInfo
 *     AlpcpProcessSynchronousRequest
 *     AlpcpQueryRemoteView
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReferenceAndLockTargetPortsAndCommunicationInfo
 *     AlpcpReferenceConnectedPort
 *     AlpcpReferenceMessageByWaitingThread
 *     AlpcpReferenceReplyTargetPorts
 *     CmUnRegisterCallback
 *     IovpBuildDriverObjectList
 *     ObpCreateTypeArray
 *     WmipProcessEvent
 * Callees:
 *     ObpPushStackInfo
 */

BOOLEAN ObReferenceObjectSafe(PVOID Object)
{
  _SINGLE_LIST_ENTRY *v1; // rcx
  signed __int64 Next; // rax
  signed __int64 v3; // rtt

  v1 = (_SINGLE_LIST_ENTRY *)((char *)Object - 48);
  _m_prefetchw(v1);
  Next = (signed __int64)v1->Next;
  if ( !v1->Next )
  {
    return 0;
  }
  while ( 1 )
  {
    v3 = Next;
    Next = _InterlockedCompareExchange64((volatile signed __int64 *)v1, Next + 1, Next);
    if ( v3 == Next )
    {
      break;
    }
    if ( !Next )
    {
      return 0;
    }
  }
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(v1, 1, 1, 1953261124);
  }
  return 1;
}
