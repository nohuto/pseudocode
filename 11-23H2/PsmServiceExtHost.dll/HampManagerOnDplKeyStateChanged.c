/*
 * XREFs of ?HampManagerOnDplKeyStateChanged@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_EDP_DPL_WNF_KEYS_STATE_DATA@@@Z
 * Callers:
 *     ?HampManagerDplKeyStateChangedCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callees:
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostNotifyDplKeysLocked@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampSessionAcquireLockExclusive@@YAXPEAU_HAM_SESSION@@@Z
 *     ?HampSessionFindInManager@@YAPEAU_HAM_SESSION@@PEAU_HOST_ACTIVITY_MANAGER@@K@Z
 *     ?HampSessionGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampSessionReleaseLockExclusive@@YAXPEAU_HAM_SESSION@@@Z
 *     CemRcObjectDereference
 */

__int64 __fastcall HampManagerOnDplKeyStateChanged(
        struct _HOST_ACTIVITY_MANAGER *a1,
        struct _EDP_DPL_WNF_KEYS_STATE_DATA *a2)
{
  _RTL_SRWLOCK *v3; // rax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  _RTL_SRWLOCK *v6; // rdi
  __int64 v7; // rdx
  struct _RM_HAM_ACTIVITY_HOST *i; // rax
  struct _RM_HAM_ACTIVITY_HOST *v9; // rsi

  v3 = (_RTL_SRWLOCK *)HampSessionFindInManager(a1, *((_DWORD *)a2 + 3));
  v5 = 0;
  v6 = v3;
  if ( v3 )
  {
    HampSessionAcquireLockExclusive(v3, v4);
    LODWORD(v6[18].Ptr) = (__int64)v6[18].Ptr & 0xFFFFFFFE | (*((_DWORD *)a2 + 2) != 0);
    HampSessionReleaseLockExclusive((struct _HAM_SESSION *)v6, v7);
    if ( *((_DWORD *)a2 + 2) )
    {
      for ( i = HampHostEnumerateHostsInNode(v6, 1, 0LL); ; i = HampSessionGetNextHost(v9) )
      {
        v9 = i;
        if ( !i )
        {
          break;
        }
        HampHostNotifyDplKeysLocked((_RTL_SRWLOCK *)i);
      }
    }
    CemRcObjectDereference(v6);
  }
  else
  {
    return (unsigned int)-1073741729;
  }
  return v5;
}
