/*
 * XREFs of XilCoreDeviceSlot_AllocateResources
 * Callers:
 *     XilDeviceSlot_PrepareHardware
 * Callees:
 *     CommonBuffer_AcquireBuffer
 *     CommonBuffer_QueueWorkItem
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     XilCoreCommonBuffer_AcquireBuffers
 *     XilCoreDeviceSlot_FreeResources
 */

__int64 __fastcall XilCoreDeviceSlot_AllocateResources(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // rbp
  __int64 v5; // r14
  unsigned int *v6; // rax
  int v7; // edx
  unsigned int *v8; // rax
  unsigned int v9; // edx
  int v10; // edi
  __int64 v11; // rdx
  _QWORD *v12; // r8
  __int64 i; // r9
  int v14; // eax
  PVOID Pool2; // rax
  USHORT v17; // r9
  char v18[8]; // [rsp+28h] [rbp-30h]
  bool v19; // [rsp+60h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 40);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  v4 = *(_QWORD *)(v3 + 120);
  v5 = *(_QWORD *)(v3 + 88);
  *(_QWORD *)(a1 + 48) = a1 + 40;
  *(_QWORD *)(a1 + 40) = a1 + 40;
  v6 = CommonBuffer_AcquireBuffer((_KEVENT *)v4, 0x1000u, a1, 0x31746C53u);
  *(_QWORD *)(a1 + 24) = v6;
  if ( !v6 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_24;
    }
    v17 = 13;
LABEL_23:
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      0xAu,
      v17,
      (LPGUID)&WPP_cb7a5c278baa3da630509d7564b04261_Traceguids);
    goto LABEL_24;
  }
  v7 = *(_DWORD *)(v5 + 96);
  *(_DWORD *)(a1 + 20) = v7;
  if ( !v7 )
  {
    goto LABEL_10;
  }
  v8 = CommonBuffer_AcquireBuffer((_KEVENT *)v4, 8 * v7, a1, 0x32746C53u);
  *(_QWORD *)(a1 + 32) = v8;
  if ( !v8 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_24;
    }
    v17 = 14;
    goto LABEL_23;
  }
  v9 = *(_DWORD *)(a1 + 20);
  v19 = 0;
  v10 = XilCoreCommonBuffer_AcquireBuffers((__int64 **)(v4 + 88), v9, 0x1000u, (__int64)v1, a1, 0x33746C53u, &v19);
  if ( v19 )
  {
    CommonBuffer_QueueWorkItem((_KEVENT *)v4);
  }
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v18 = v10;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0xAu,
        0xFu,
        (LPGUID)&WPP_cb7a5c278baa3da630509d7564b04261_Traceguids,
        *(_QWORD *)v18);
    }
    goto LABEL_25;
  }
  v11 = 0LL;
  v12 = (_QWORD *)*v1;
  for ( i = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL); (unsigned int)v11 < *(_DWORD *)(a1 + 20); v12 = (_QWORD *)*v12 )
  {
    *(_QWORD *)(i + 8 * v11) = v12[3];
    v11 = (unsigned int)(v11 + 1);
  }
  **(_QWORD **)(*(_QWORD *)(a1 + 24) + 16LL) = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 24LL);
LABEL_10:
  v14 = (unsigned __int8)*(_DWORD *)(v5 + 84);
  *(_DWORD *)(a1 + 16) = v14;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)(v14 + 1), 'ICHX');
  *(_QWORD *)(a1 + 56) = Pool2;
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = 16;
      goto LABEL_23;
    }
LABEL_24:
    v10 = -1073741670;
LABEL_25:
    XilCoreDeviceSlot_FreeResources(a1);
    return (unsigned int)v10;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      *(PVOID *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 72LL),
      4u,
      0xAu,
      0x11u,
      (LPGUID)&WPP_cb7a5c278baa3da630509d7564b04261_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL));
  }
  return 0;
}
