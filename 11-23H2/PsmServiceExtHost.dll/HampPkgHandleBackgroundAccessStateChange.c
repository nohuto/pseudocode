/*
 * XREFs of ?HampPkgHandleBackgroundAccessStateChange@@YAXPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@K@Z
 * Callers:
 *     ?BackgroundAccessStateChanged@CBackgroundAccessStateChangedListener@@UEAAJPEBG0W4BACKGROUND_ACCESS_STATE@@@Z
 * Callees:
 *     ?HampHostAmbientStateChanged@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_SYSTEM_STATE_TRACKER_SYSTEM_STATE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampPkgFindInManager@@YAPEAU_HAM_PACKAGE@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@@Z
 *     CemRcObjectDereference
 */

void __fastcall HampPkgHandleBackgroundAccessStateChange(_RTL_SRWLOCK *a1, const wchar_t *a2, int a3)
{
  struct _HAM_PACKAGE *v4; // rbx
  __int64 v5; // r8
  _RTL_SRWLOCK *i; // rcx
  struct _RM_HAM_ACTIVITY_HOST *v7; // rax
  struct _RM_HAM_ACTIVITY_HOST *v8; // rdi
  _BYTE Buffer[4]; // [rsp+30h] [rbp-18h] BYREF
  ULONG ChangeStamp[5]; // [rsp+34h] [rbp-14h] BYREF
  ULONG BufferLength; // [rsp+68h] [rbp+20h] BYREF

  v4 = HampPkgFindInManager(a1, a2);
  if ( v4 )
  {
    if ( !a3 )
    {
      BufferLength = 4;
      NtQueryWnfStateData(&SystemStateChangedWnfName, 0LL, 0LL, ChangeStamp, Buffer, &BufferLength);
      v5 = 0LL;
      for ( i = (_RTL_SRWLOCK *)v4; ; i = *(_RTL_SRWLOCK **)(*((_QWORD *)v8 + 99) + 88LL) )
      {
        v7 = HampHostEnumerateHostsInNode(i, 3, v5);
        v8 = v7;
        if ( !v7 )
        {
          break;
        }
        HampHostAmbientStateChanged((_RTL_SRWLOCK *)v7, Buffer, 8);
        v5 = (__int64)v8;
      }
    }
    CemRcObjectDereference(v4);
  }
}
