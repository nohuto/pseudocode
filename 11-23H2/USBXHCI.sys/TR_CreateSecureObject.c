/*
 * XREFs of TR_CreateSecureObject
 * Callers:
 *     TR_Create
 * Callees:
 *     __security_check_cookie
 *     CommonBuffer_AcquireShadowBuffer
 *     CommonBuffer_ReleaseBuffer
 *     memset
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 *     XilEndpoint_GetRemoteHandle
 */

__int64 __fastcall TR_CreateSecureObject(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r14
  _QWORD *v7; // rdi
  int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 RemoteHandle; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  _QWORD *v19; // rcx
  int MessageGuid; // [rsp+20h] [rbp-59h]
  int MessageGuida; // [rsp+20h] [rbp-59h]
  char v22[16]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v23; // [rsp+58h] [rbp-21h]
  GUID v24[4]; // [rsp+60h] [rbp-19h] BYREF

  LODWORD(v23) = 0;
  v1 = *(_QWORD *)(a1 + 40);
  *(_OWORD *)v22 = 0LL;
  if ( *(_BYTE *)(v1 + 601) && KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v3,
        v4,
        v5,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
        194,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 120LL);
  v7 = CommonBuffer_AcquireShadowBuffer(*(_DWORD *)(a1 + 20), a1, 828862034);
  if ( !v7 )
  {
    return (unsigned int)-1073741670;
  }
  memset(v24, 0, sizeof(v24));
  v9 = *(_QWORD *)(a1 + 56);
  v24[2].Data1 = 39;
  RemoteHandle = XilEndpoint_GetRemoteHandle(v9, v10, v11, v12);
  v14 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)v24[2].Data4 = RemoteHandle;
  v24[3].Data1 = *(_DWORD *)(a1 + 64);
  *(_DWORD *)&v24[3].Data2 = *(_DWORD *)(a1 + 20);
  v24[3].Data4[0] = (*(_QWORD *)(v14 + 336) & 0x4000000000000LL) != 0;
  v8 = SecureChannel_SendRequestSynchronously(*(_QWORD *)(v14 + 112), v24, 64, (__int64)v22, 24);
  if ( v8 < 0 )
  {
LABEL_16:
    CommonBuffer_ReleaseBuffer(v6, (__int64)v7);
    return (unsigned int)v8;
  }
  if ( *(int *)v22 < 0 )
  {
    v8 = *(_DWORD *)v22;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
        2u,
        0xEu,
        0x18u,
        (LPGUID)&WPP_9ff532af533633cb75752ac9b9d63831_Traceguids);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          v15,
          v16,
          v17,
          MessageGuida,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
          251,
          "TransferRingCreate Failed");
      }
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
    goto LABEL_16;
  }
  *(_QWORD *)(a1 + 288) = *(_QWORD *)&v22[8];
  v7[3] = v23;
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v19 = *(_QWORD **)(a1 + 216);
  if ( *v19 != a1 + 208 )
  {
    __fastfail(3u);
  }
  v7[1] = v19;
  *v7 = a1 + 208;
  *v19 = v7;
  *(_QWORD *)(a1 + 216) = v7;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  return (unsigned int)v8;
}
