/*
 * XREFs of DpiFdoHandleDisplayDetectControl
 * Callers:
 *     DpiDxgkDdiDisplayDetectControl
 * Callees:
 *     ?DmmSetTargetForceableState@@YAJQEAXIE@Z
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiFdoInitializeConnectionChangePackage
 *     DpiFdoQueueConnectionChangePackage
 *     DpIndicateConnectorChange
 *     DpiPdoIsChildConnected
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkQueryConnectionChanges
 */

__int64 __fastcall DpiFdoHandleDisplayDetectControl(__int64 a1, unsigned int *a2)
{
  int v2; // ebx
  unsigned __int64 v4; // rcx
  unsigned int v5; // esi
  int v6; // esi
  bool v8; // zf
  _QWORD *v9; // rax
  char *v10; // rcx
  __int64 *v11; // r13
  int v12; // eax
  char v13; // al
  char *v14; // rdx
  struct _DEVICE_OBJECT **v15; // r15
  char *v16; // r12
  bool v18; // r14
  int IsChildConnected; // eax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // r8
  _QWORD *v23; // rax
  int ConnectionChanges; // eax
  int v25; // eax
  __int64 v26; // r8
  _QWORD *v27; // rax
  __int64 v28; // rdx
  _QWORD *v29; // [rsp+48h] [rbp-28h]
  _QWORD *v30; // [rsp+50h] [rbp-20h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF
  char v32; // [rsp+B8h] [rbp+48h] BYREF
  bool v33; // [rsp+C0h] [rbp+50h] BYREF
  char v34; // [rsp+C8h] [rbp+58h]

  v2 = 0;
  v4 = *a2;
  v5 = *a2;
  v32 = 0;
  v6 = v5 & 0xF000000;
  v33 = 0;
  v8 = v6 == 50331648;
  if ( v6 == 50331648 )
  {
LABEL_15:
    v18 = v8;
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 3504), &LockHandle);
    if ( v6 == 50331648 && *(_QWORD *)(a1 + 3512) != a1 + 3512 )
    {
      v2 = DpIndicateConnectorChange(*(PDEVICE_OBJECT *)(a1 + 24));
    }
    *(_BYTE *)(a1 + 3528) = v18;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v2;
  }
  if ( v6 != 0x2000000 )
  {
    if ( v6 != 0x4000000 )
    {
      if ( v6 != 0x1000000 )
      {
        v2 = -1073741811;
        WdLogSingleEntry2(2LL, (v4 >> 24) & 0xF, -1073741811LL);
        return (unsigned int)v2;
      }
      v16 = (char *)a2 + 17;
      v15 = (struct _DEVICE_OBJECT **)(a1 + 24);
      IsChildConnected = DpiPdoIsChildConnected(
                           *(_QWORD *)(a1 + 24),
                           v4 & 0xFFFFFF,
                           *((_BYTE *)a2 + 17),
                           (v4 & 0x10000000) != 0,
                           &v32,
                           &v33);
      v2 = IsChildConnected;
      if ( IsChildConnected >= 0 )
      {
        if ( (IsChildConnected == 1075708975 || IsChildConnected == 1075708988)
          && (int)DpiAcquireCoreSyncAccessSafe(*v15, 0) >= 0 )
        {
          v21 = DmmSetTargetForceableState(*(DXGADAPTER **)(a1 + 3912), *a2 & 0xFFFFFF, v2 == 1075708975);
          if ( v21 < 0 )
          {
            WdLogSingleEntry3(2LL, v21, v2 == 1075708975, 0LL);
          }
          DpiReleaseCoreSyncAccessSafe(*v15, 0, v22);
        }
        if ( !v33 && ((v13 = 0, v14 = v16, v11 = (__int64 *)(a1 + 24), !v32) || !*((_BYTE *)a2 + 16))
          || (v13 = 0, v14 = v16, v11 = (__int64 *)(a1 + 24), v2 == 1075708975) )
        {
LABEL_12:
          v15 = (struct _DEVICE_OBJECT **)v11;
          v16 = v14;
          if ( v2 < 0 )
          {
            goto LABEL_44;
          }
          if ( !v13 )
          {
            return (unsigned int)v2;
          }
LABEL_40:
          if ( *((_BYTE *)a2 + 18) )
          {
            ConnectionChanges = DxgkQueryConnectionChanges((__int64)*v15, 0, *((_BYTE *)a2 + 16), *v16, 0, 0);
            v2 = ConnectionChanges;
            if ( ConnectionChanges >= 0 )
            {
              return (unsigned int)v2;
            }
            v20 = ConnectionChanges;
            goto LABEL_43;
          }
          v2 = DpiFdoQueueConnectionChangePackage(a1, 0LL, 1);
          if ( v2 >= 0 )
          {
            return (unsigned int)v2;
          }
LABEL_44:
          _InterlockedAnd((volatile signed __int32 *)(a1 + 3660), 0xFFFFFFFE);
          IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a1 + 152), BusRelations);
          return (unsigned int)v2;
        }
        v23 = DpiFdoInitializeConnectionChangePackage(
                *((_QWORD *)a2 + 1),
                *a2 & 0xFFFFFF,
                v32 != 0 ? 10 : 8,
                -2,
                *((_BYTE *)a2 + 16),
                0,
                0,
                1);
        if ( v23 )
        {
          v2 = DpiFdoQueueConnectionChangePackage(a1, v23, 0);
          if ( v2 >= 0 )
          {
            goto LABEL_40;
          }
        }
        else
        {
          v2 = -1073741670;
        }
        v20 = v2;
      }
      else
      {
        v20 = IsChildConnected;
      }
LABEL_43:
      WdLogSingleEntry1(2LL, v20);
      goto LABEL_44;
    }
    v8 = 0;
    goto LABEL_15;
  }
  v34 = 0;
  v9 = *(_QWORD **)(a1 + 3480);
  if ( v9 != (_QWORD *)(a1 + 3480) )
  {
    v10 = (char *)a2 + 17;
    v11 = (__int64 *)(a1 + 24);
    while ( 1 )
    {
      v29 = v9;
      v30 = (_QWORD *)*v9;
      v12 = DpiPdoIsChildConnected(*v11, *((_DWORD *)v9 - 2), *v10, (*a2 & 0x10000000) != 0, &v32, &v33);
      v2 = v12;
      if ( v12 < 0 )
      {
        break;
      }
      if ( v12 != 1075708975 && v12 != 1075708988 )
      {
        goto LABEL_63;
      }
      if ( (int)DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)*v11, 0) >= 0 )
      {
        v25 = DmmSetTargetForceableState(*(DXGADAPTER **)(a1 + 3912), *((_DWORD *)v29 - 2), v2 == 1075708975);
        if ( v25 < 0 )
        {
          WdLogSingleEntry3(2LL, v25, v2 == 1075708975, 0LL);
        }
        DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)*v11, 0, v26);
      }
      if ( v2 != 1075708975 )
      {
LABEL_63:
        if ( v33 || v32 && *((_BYTE *)a2 + 16) )
        {
          v27 = DpiFdoInitializeConnectionChangePackage(
                  *((_QWORD *)a2 + 1),
                  *((_DWORD *)v29 - 2),
                  v32 != 0 ? 10 : 8,
                  -2,
                  *((_BYTE *)a2 + 16),
                  0,
                  0,
                  1);
          if ( !v27 )
          {
            v2 = -1073741670;
LABEL_57:
            v28 = v2;
            goto LABEL_59;
          }
          v2 = DpiFdoQueueConnectionChangePackage(a1, v27, 0);
          if ( v2 < 0 )
          {
            goto LABEL_57;
          }
          v34 = 1;
        }
      }
      v9 = v30;
      if ( v30 == (_QWORD *)(a1 + 3480) )
      {
        goto LABEL_11;
      }
      v10 = (char *)a2 + 17;
    }
    v28 = v12;
LABEL_59:
    WdLogSingleEntry1(2LL, v28);
LABEL_11:
    v13 = v34;
    v14 = (char *)a2 + 17;
    goto LABEL_12;
  }
  return (unsigned int)v2;
}
