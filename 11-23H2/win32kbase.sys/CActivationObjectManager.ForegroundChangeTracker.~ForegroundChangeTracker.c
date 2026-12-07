/*
 * XREFs of ??1ForegroundChangeTracker@CActivationObjectManager@@QEAA@XZ
 * Callers:
 *     ?ConfigureActivationObject@CActivationObjectManager@@QEAAJAEBU_LUID@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@W4ACTIVATION_OBJECT_STATE@@3@Z
 *     ?DestroyActivationObject@CActivationObjectManager@@QEAAJAEBU_LUID@@@Z
 *     ?OnThreadTermination@CActivationObjectManager@@QEAAXXZ
 *     ?SetForegroundRedirectionLuid@CActivationObjectManager@@QEAAJAEBU_LUID@@0@Z
 * Callees:
 *     ?ClearClip@CCursorClip@@QEAAXXZ
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?SendFullKeyboardStates@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@@Z
 *     CitModerncoreProcessForegroundChange
 *     EtwTraceFocusChange
 *     EtwTraceFocusedProcessChange
 *     isRootPartition
 *     MarkQueuesForKeyStateUpdate
 *     PpiFromProcessId
 */

void __fastcall CActivationObjectManager::ForegroundChangeTracker::~ForegroundChangeTracker(
        CActivationObjectManager::ForegroundChangeTracker *this)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  const struct CONTAINER_ID *v8; // rdx
  int v9; // eax
  int v10; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 8) != *((_DWORD *)this + 2) || *((_DWORD *)this + 9) != *((_DWORD *)this + 3) )
  {
    EtwTraceFocusChange(*((unsigned int *)this + 7), *((_DWORD *)this + 1));
    v2 = *((unsigned int *)this + 6);
    if ( (_DWORD)v2 != *(_DWORD *)this )
    {
      EtwTraceFocusedProcessChange(v2, *(_DWORD *)this);
      CitModerncoreProcessForegroundChange(*((_DWORD *)this + 6), *(_DWORD *)this);
      v3 = *(_DWORD *)this;
      if ( isRootPartition(v4) )
      {
        v6 = SGDGetUserSessionState(v5);
        if ( CIVChannel::ContainerConnected(*(_DWORD *)(*(_QWORD *)(v6 + 12672) + 1296LL)) )
        {
          v7 = PpiFromProcessId(v3);
          if ( v7 )
          {
            v9 = *(_DWORD *)(v7 + 1104);
          }
          else
          {
            v9 = 0;
          }
          v10 = v9;
          if ( v9 )
          {
            IVRootDeliver::Keyboard::Detail::SendFullKeyboardStates((IVRootDeliver::Keyboard::Detail *)&v10, v8);
          }
        }
      }
    }
    CCursorClip::ClearClip(gpCursorClip);
    MarkQueuesForKeyStateUpdate(0LL, 0LL, 0);
  }
}
