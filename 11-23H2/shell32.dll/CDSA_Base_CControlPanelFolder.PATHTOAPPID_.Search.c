/*
 * XREFs of ?Search@?$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QEBAHPEBUPATHTOAPPID@CControlPanelFolder@@HP6AH00_J@Z1I@Z
 * Callers:
 *     ?_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AEAAJPEBGPEAGI@Z
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 */

__int64 __fastcall CDSA_Base<CControlPanelFolder::PATHTOAPPID>::Search(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int (__fastcall *a4)(_QWORD, PVOID, __int64),
        __int64 a5)
{
  struct _DSA *v5; // rcx
  signed int v7; // edi
  unsigned int v8; // ebx
  PVOID ItemPtr; // rax

  v5 = CControlPanelFolder::s_dsaTemporaryAppId;
  if ( !CControlPanelFolder::s_dsaTemporaryAppId )
  {
    return 0xFFFFFFFFLL;
  }
  v7 = *(_DWORD *)CControlPanelFolder::s_dsaTemporaryAppId;
  v8 = 0;
  if ( *(int *)CControlPanelFolder::s_dsaTemporaryAppId <= 0 )
  {
    return 0xFFFFFFFFLL;
  }
  while ( 1 )
  {
    ItemPtr = DSA_GetItemPtr(v5, v8);
    if ( !a4(0LL, ItemPtr, a5) )
    {
      break;
    }
    if ( (int)++v8 >= v7 )
    {
      return 0xFFFFFFFFLL;
    }
    v5 = CControlPanelFolder::s_dsaTemporaryAppId;
  }
  return v8;
}
