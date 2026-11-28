/*
 * XREFs of NtfsTagFileForStorageNotification @ 0x1C01674C8
 * Callers:
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsSendFileTypeNotification @ 0x1C0166FF8 (NtfsSendFileTypeNotification.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0005ED0 (NtfsCallStorageDriver.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     memset @ 0x1C0038780 (memset.c)
 */

__int64 __fastcall NtfsTagFileForStorageNotification(__int64 a1, __int64 a2, __int64 *a3, int a4, unsigned __int64 a5)
{
  __int64 result; // rax
  _DWORD *v10; // rbx
  __int64 v11; // r15
  int v12; // esi
  char v13; // al
  char v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  unsigned __int32 v21; // [rsp+54h] [rbp-A4h] BYREF
  int v22; // [rsp+58h] [rbp-A0h]
  int v23; // [rsp+5Ch] [rbp-9Ch]
  _DWORD *v24; // [rsp+60h] [rbp-98h]
  __int64 v25; // [rsp+68h] [rbp-90h]
  int v26[2]; // [rsp+70h] [rbp-88h] BYREF
  int v27[2]; // [rsp+78h] [rbp-80h] BYREF
  int v28; // [rsp+80h] [rbp-78h]
  __int64 v29; // [rsp+88h] [rbp-70h]
  struct _KEVENT Event; // [rsp+90h] [rbp-68h] BYREF
  _DWORD *v31; // [rsp+A8h] [rbp-50h]
  _DWORD *v32; // [rsp+B0h] [rbp-48h]
  __int64 v33; // [rsp+B8h] [rbp-40h]
  char v34; // [rsp+118h] [rbp+20h]

  v34 = a4;
  v23 = 0;
  v21 = 0;
  result = 0LL;
  memset(&Event, 0, sizeof(Event));
  v24 = 0LL;
  *(_QWORD *)v27 = 0LL;
  *(_QWORD *)v26 = 0LL;
  v25 = 0LL;
  if ( !a3[76] )
    return result;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  NtfsAcquireSharedFcb(a1, a3[22], (__int64)a3, 0);
  v10 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  v24 = v10;
  memset(v10, 0, 0x400uLL);
  *v10 = 28;
  v10[1] = -2147483646;
  v31 = v10 + 8;
  v10[3] = 32;
  v10[4] = 28;
  v10[8] = 28;
  v10[9] = a4;
  v10[10] = 1;
  *(_OWORD *)(v10 + 11) = *(_OWORD *)a3[76];
  v32 = v10 + 16;
  v10[5] = 64;
  v11 = 0LL;
  v29 = 0LL;
  v12 = 0;
  v22 = 0;
  v28 = 60;
  while ( 1 )
  {
    v13 = NtfsLookupNtfsMcbEntryWithSyncFlag(
            (__int64)(a3 + 48),
            v11,
            (LONGLONG *)v27,
            (LONGLONG *)v26,
            0LL,
            0LL,
            0LL,
            0LL);
    v14 = v13;
    if ( v12 >= 60 )
      goto LABEL_9;
    if ( v13 )
      goto LABEL_5;
    if ( v12 )
    {
LABEL_9:
      v10[6] = 16 * v12;
      v16 = *(_QWORD *)(a2 + 184) - 72LL;
      v33 = v16;
      *(_BYTE *)v16 = 14;
      v17 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v17 - 16) = NtfsSimpleCompletionRoutine;
      *(_QWORD *)(v17 - 8) = &Event;
      v12 = 0;
      *(_BYTE *)(v17 - 69) = 0;
      *(_BYTE *)(v17 - 69) = 64;
      *(_BYTE *)(v17 - 69) = -64;
      *(_BYTE *)(v17 - 69) = -32;
      v25 = *(_QWORD *)(a2 + 24);
      *(_QWORD *)(a2 + 24) = v10;
      *(_DWORD *)(v16 + 8) = 0;
      *(_DWORD *)(v16 + 16) = v10[6] + 64;
      *(_DWORD *)(v16 + 24) = 2987012;
      *(_QWORD *)(v16 + 32) = 0LL;
      v23 = NtfsCallStorageDriver(
              a1,
              *(_DEVICE_OBJECT **)(a3[23] + 224),
              (_IRP *)a2,
              a3[23],
              (unsigned __int64)a3,
              0LL,
              &v21);
      if ( v23 < 0 )
        goto LABEL_24;
      if ( v21 == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v21 = *(_DWORD *)(a2 + 48);
      }
      else
      {
        KeClearEvent(&Event);
      }
      *(_QWORD *)(a2 + 24) = v25;
      v25 = 0LL;
      v22 = 0;
      memset(v10 + 16, 0, 0x3C0uLL);
    }
    if ( !v14 )
      break;
LABEL_5:
    if ( *(_QWORD *)v27 != -1LL )
    {
      v15 = 2LL * v12;
      *(_QWORD *)&v10[2 * v15 + 16] = *(_QWORD *)v27 << *(_BYTE *)(a3[23] + 488);
      *(_QWORD *)&v10[2 * v15 + 18] = *(_QWORD *)v26 << *(_BYTE *)(a3[23] + 488);
      v22 = ++v12;
    }
    v11 += *(_QWORD *)v26;
    v29 = v11;
  }
  v18 = (_QWORD *)a3[76];
  v19 = *v18 - *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1;
  if ( *v18 == *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1 )
    v19 = v18[1] - *(_QWORD *)FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data4;
  if ( !v19 )
  {
    if ( (v34 & 1) != 0 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a3[23] + 10504), a5);
      goto LABEL_19;
    }
    if ( (v34 & 2) != 0 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a3[23] + 10504), -(__int64)a5);
      v20 = a3[23];
      if ( *(__int64 *)(v20 + 10504) < 0 )
        _InterlockedExchange64((volatile __int64 *)(v20 + 10504), 0LL);
LABEL_19:
      v10 = v24;
    }
  }
LABEL_24:
  NtfsReleaseFcbEx(a1, a3[22], 0);
  if ( v10 == *(_DWORD **)(a2 + 24) )
    *(_QWORD *)(a2 + 24) = v25;
  if ( v10 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v10);
  return (unsigned int)v23;
}
