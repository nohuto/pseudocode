/*
 * XREFs of ?UpdateStreamGroupResourcePriority@CSaDeviceProxy@@UEAAJW4_ResourcePriorityAction@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateResourcePriority@CResourcePriorityTracker@@QEAAJW4_ResourcePriorityAction@@KKPEA_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSaDeviceProxy::UpdateStreamGroupResourcePriority(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  int updated; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+8h] BYREF

  LOBYTE(v9) = 0;
  updated = CResourcePriorityTracker::UpdateResourcePriority(*(_QWORD *)(a1 + 48), a2, a3, a4, &v9);
  if ( updated < 0 )
  {
    v7 = 2881LL;
  }
  else
  {
    if ( !(_BYTE)v9 )
    {
      return 0LL;
    }
    updated = (*(__int64 (__fastcall **)(struct IAudioResourceManager *, _QWORD, __int64))(*(_QWORD *)g_AudioResourceManager
                                                                                         + 48LL))(
                g_AudioResourceManager,
                *(unsigned int *)(*(_QWORD *)(a1 + 48) + 56LL),
                a1 + 56);
    if ( updated >= 0 )
    {
      return 0LL;
    }
    v7 = 2886LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
    (const char *)(unsigned int)updated);
  return (unsigned int)updated;
}
