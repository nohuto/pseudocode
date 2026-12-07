/*
 * XREFs of ?HostStateNotification@ResourceManager@ExecutionModel@@UEAAXPEBGPEAT_RM_SID@@KQEAKQEA_KKW4_PSM_INTERNAL_HOST_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCompleteQuiesce@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?OnApplicationTerminated@ResourceManager@ExecutionModel@@QEAAXPEAU_RM_PSM_HOST_INFO@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostFindByHostId@@YAJPEAU_RM_SERVICE_GLOBALS@@_KW4_HOST_GROUP@@PEAPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     memcpy_0
 *     memset_0
 */

void __fastcall ExecutionModel::ResourceManager::HostStateNotification(
        __int64 a1,
        wchar_t *a2,
        void *a3,
        int a4,
        int *a5,
        unsigned __int64 *a6,
        unsigned int a7,
        unsigned int a8)
{
  __int64 v11; // r12
  unsigned __int64 v12; // rdi
  int v13; // ebx
  ULONG v14; // eax
  int v15; // eax
  struct _RM_OBJECT_HEADER *v16; // rdi
  struct _RM_OBJECT_HEADER *v18; // [rsp+28h] [rbp-D8h] BYREF
  PSID Sid; // [rsp+30h] [rbp-D0h]
  wchar_t *Source; // [rsp+38h] [rbp-C8h]
  wchar_t Destination[232]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v22[68]; // [rsp+210h] [rbp+110h] BYREF
  int v23; // [rsp+254h] [rbp+154h]
  int v24; // [rsp+258h] [rbp+158h]
  unsigned __int64 v25; // [rsp+260h] [rbp+160h]

  Sid = a3;
  Source = a2;
  if ( a8 <= 1 && a7 )
  {
    v11 = a7;
    do
    {
      if ( a8 )
      {
        v18 = 0LL;
        RmpAcquireGlobalLock();
        v15 = RmpActivityHostFindByHostId(*(_RTL_SRWLOCK **)(a1 + 120), *a6, 2, &v18);
        v16 = v18;
        if ( v15 >= 0 )
        {
          HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)v18 + 8, 0);
          HampHostCompleteQuiesce((struct _RM_OBJECT_HEADER *)((char *)v16 + 64));
          HampHostReleaseLockExclusiveEx((struct _RM_OBJECT_HEADER *)((char *)v16 + 64));
        }
        RmpReleaseGlobalLock();
        if ( v16 )
        {
          RmpObjectRelease(v16);
        }
      }
      else
      {
        v12 = *a6;
        v13 = *a5;
        memset_0(Destination, 0, 0x228uLL);
        wcscpy_s(Destination, 0xE8uLL, Source);
        memset_0(v22, 0, sizeof(v22));
        v14 = RtlLengthSid(Sid);
        memcpy_0(v22, Sid, v14);
        v23 = a4;
        v24 = v13;
        v25 = v12;
        ExecutionModel::ResourceManager::OnApplicationTerminated(
          (ExecutionModel::ResourceManager *)(a1 - 8),
          (struct _RM_PSM_HOST_INFO *)Destination);
      }
      ++a6;
      ++a5;
      --v11;
    }
    while ( v11 );
  }
}
