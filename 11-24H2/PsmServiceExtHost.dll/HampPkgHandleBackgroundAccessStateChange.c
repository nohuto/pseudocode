/*
 * XREFs of ?HampPkgHandleBackgroundAccessStateChange@@YAXPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@K@Z
 * Callers:
 *     ?BackgroundAccessStateChanged@CBackgroundAccessStateChangedListener@@UEAAJPEBG0W4BACKGROUND_ACCESS_STATE@@@Z
 * Callees:
 *     ?HampHostAmbientStateChanged@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_SYSTEM_STATE_TRACKER_SYSTEM_STATE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampPkgFindInManager@@YAPEAU_HAM_PACKAGE@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@@Z
 *     ?HampPkgGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     CemRcObjectDereference
 */

void __fastcall HampPkgHandleBackgroundAccessStateChange(_RTL_SRWLOCK *a1, const wchar_t *a2, int a3)
{
  struct _HAM_PACKAGE *v4; // rdi
  struct _RM_HAM_ACTIVITY_HOST *i; // rax
  struct _RM_HAM_ACTIVITY_HOST *v6; // rbx
  ULONG BufferLength; // [rsp+30h] [rbp-18h] BYREF
  ULONG ChangeStamp[5]; // [rsp+34h] [rbp-14h] BYREF
  int Buffer; // [rsp+68h] [rbp+20h] BYREF

  Buffer = 0;
  v4 = HampPkgFindInManager(a1, a2);
  if ( v4 )
  {
    if ( !a3 )
    {
      ChangeStamp[0] = 0;
      BufferLength = 4;
      NtQueryWnfStateData(&SystemStateChangedWnfName, 0LL, 0LL, ChangeStamp, &Buffer, &BufferLength);
      for ( i = HampHostEnumerateHostsInNode(v4, 3, 0LL); ; i = HampPkgGetNextHost(v6) )
      {
        v6 = i;
        if ( !i )
        {
          break;
        }
        HampHostAmbientStateChanged((__int64)i, &Buffer, 8u);
      }
    }
    CemRcObjectDereference(v4);
  }
}
