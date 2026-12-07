/*
 * XREFs of RmgrSrv_RmAccessCheck
 * Callers:
 *     <none>
 * Callees:
 *     ?RmAccessCheckWithLockHeld@ResourceManager@ExecutionModel@@QEAAJW4Enum@ResourceType@2@KE@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     memset_0
 */

__int64 __fastcall RmgrSrv_RmAccessCheck(RPC_BINDING_HANDLE ClientBinding, unsigned int a2, DWORD a3)
{
  struct _RM_SERVICE_GLOBALS **v6; // rsi
  DWORD v7; // ebx
  unsigned int v8; // ebx
  unsigned int v10; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-CCh] BYREF
  DWORD v12; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-C4h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR v15; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD RpcCallAttributes[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v17[56]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v18; // [rsp+A0h] [rbp-60h]
  _BYTE TlsValue[144]; // [rsp+D0h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+160h] [rbp+60h] BYREF
  void *v21; // [rsp+170h] [rbp+70h]
  int v22; // [rsp+178h] [rbp+78h]
  int v23; // [rsp+17Ch] [rbp+7Ch]
  int *v24; // [rsp+180h] [rbp+80h]
  int v25; // [rsp+188h] [rbp+88h]
  int v26; // [rsp+18Ch] [rbp+8Ch]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+190h] [rbp+90h] BYREF
  void *v28; // [rsp+1A0h] [rbp+A0h]
  int v29; // [rsp+1A8h] [rbp+A8h]
  int v30; // [rsp+1ACh] [rbp+ACh]
  int *v31; // [rsp+1B0h] [rbp+B0h]
  __int64 v32; // [rsp+1B8h] [rbp+B8h]
  DWORD *v33; // [rsp+1C0h] [rbp+C0h]
  __int64 v34; // [rsp+1C8h] [rbp+C8h]
  unsigned int *v35; // [rsp+1D0h] [rbp+D0h]
  __int64 v36; // [rsp+1D8h] [rbp+D8h]

  RpcCallAttributes[1] = 16;
  RpcCallAttributes[0] = 2;
  memset_0(v17, 0, 0x68uLL);
  RpcServerInqCallAttributesW(ClientBinding, RpcCallAttributes);
  if ( (unsigned int)dword_1800DB1E0 > 4 && (byte_1800DB1F0 & 2) != 0 && (qword_1800DB1F8 & 2) == qword_1800DB1F8 )
  {
    v10 = v18;
    v35 = &v11;
    v33 = &v12;
    v31 = (int *)&v10;
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = (ULONGLONG)off_1800DB1E8;
    v11 = a2;
    v12 = a3;
    v36 = 4LL;
    v34 = 4LL;
    v32 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 2LL;
    UserData.Size = *(unsigned __int16 *)off_1800DB1E8;
    v28 = &unk_1800BDD7F;
    UserData.Reserved = 2;
    v29 = 66;
    v30 = 1;
    v13 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
  }
  v6 = (struct _RM_SERVICE_GLOBALS **)g_pResourceManager;
  memset_0(TlsValue, 0, 0x88uLL);
  v7 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( TlsGetValue(HampLockTrackerId) )
    {
      __int2c();
    }
    TlsSetValue(v7, TlsValue);
  }
  RmpAcquireGlobalLock();
  v8 = ExecutionModel::ResourceManager::RmAccessCheckWithLockHeld(v6, a2, a3, 1);
  RmpReleaseGlobalLock();
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB1E0 > 4 && (byte_1800DB1F0 & 2) != 0 && (qword_1800DB1F8 & 2) == qword_1800DB1F8 )
  {
    v26 = 0;
    v24 = (int *)&v10;
    *(_DWORD *)&v15.Level = 516;
    v20.Ptr = (ULONGLONG)off_1800DB1E8;
    v10 = v8;
    v25 = 4;
    *(_DWORD *)&v15.Id = 184549376;
    v15.Keyword = 2LL;
    v20.Size = *(unsigned __int16 *)off_1800DB1E8;
    v21 = &unk_1800BDA0D;
    v20.Reserved = 2;
    v22 = 35;
    v23 = 1;
    v13 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &v15, 0LL, 0LL, 3u, &v20);
  }
  return v8;
}
