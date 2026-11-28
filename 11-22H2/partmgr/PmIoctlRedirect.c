/*
 * XREFs of PmIoctlRedirect @ 0x1C001DAB0
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00038D0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     PmIoctlDsm @ 0x1C001D9C0 (PmIoctlDsm.c)
 * Callees:
 *     PmIsOverlap @ 0x1C0004E2C (PmIsOverlap.c)
 *     PmRedirectRequest @ 0x1C000F320 (PmRedirectRequest.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C00236F6 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C0023976 (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     PmIoctlDsmQuerySectorWrite @ 0x1C0025660 (PmIoctlDsmQuerySectorWrite.c)
 */

__int64 __fastcall PmIoctlRedirect(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 QuadPart; // r8
  __int64 v6; // rbx
  char v7; // dl
  char v8; // r10
  int v9; // edi
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rax
  struct _KEVENT Event; // [rsp+30h] [rbp-20h] BYREF
  int v21; // [rsp+70h] [rbp+20h] BYREF
  __int64 v22; // [rsp+78h] [rbp+28h] BYREF
  LARGE_INTEGER v23; // [rsp+80h] [rbp+30h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a2 + 184);
  v4 = 0LL;
  QuadPart = 0LL;
  v6 = a2;
  v22 = 0LL;
  v7 = 0;
  v23.QuadPart = 0LL;
  LOBYTE(v21) = 0;
  v8 = 0;
  v9 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( (*(_BYTE *)(v3 + 2) & 0x10) != 0 || *(_DWORD *)(v2 + 648) != 1 )
    goto LABEL_2;
  v11 = *(_DWORD *)(v3 + 24) - 315396;
  if ( !v11 || (v12 = v11 - 16) == 0 )
  {
    v8 = 1;
    goto LABEL_15;
  }
  v13 = v12 - 24;
  if ( !v13 || (v14 = v13 - 4) == 0 )
  {
    v17 = PmIoctlPassThroughQuerySectorWriteAta(v6, &v21, &v22, &v23);
    goto LABEL_16;
  }
  v15 = v14 - 20;
  if ( !v15 || (v16 = v15 - 4) == 0 )
  {
LABEL_15:
    LOBYTE(a2) = v8;
    v17 = PmIoctlPassThroughQuerySectorWriteScsi(v6, a2, (int)&v21, (int)&v22, (ULONGLONG *)&v23.QuadPart);
    goto LABEL_16;
  }
  if ( v16 == 2671548 )
  {
    v17 = PmIoctlDsmQuerySectorWrite(v6, &v21, &v22, &v23);
LABEL_16:
    v9 = v17;
    if ( v17 < 0 )
    {
LABEL_22:
      *(_DWORD *)(v6 + 48) = v9;
      IofCompleteRequest((PIRP)v6, 0);
      return (unsigned int)v9;
    }
    v4 = v22;
    v7 = v21;
    QuadPart = v23.QuadPart;
  }
  if ( v7 )
  {
    if ( PmIsOverlap(v2, v4, QuadPart) )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v18 = *(_QWORD *)(v6 + 184);
      *(_OWORD *)(v18 - 72) = *(_OWORD *)v18;
      *(_OWORD *)(v18 - 56) = *(_OWORD *)(v18 + 16);
      *(_OWORD *)(v18 - 40) = *(_OWORD *)(v18 + 32);
      *(_QWORD *)(v18 - 24) = *(_QWORD *)(v18 + 48);
      *(_BYTE *)(v18 - 69) = 0;
      v19 = *(_QWORD *)(v6 + 184);
      *(_QWORD *)(v19 - 16) = PmSignalCompletion;
      *(_QWORD *)(v19 - 8) = &Event;
      *(_BYTE *)(v19 - 69) = -32;
      --*(_BYTE *)(v6 + 67);
      *(_QWORD *)(v6 + 184) -= 72LL;
      PmRedirectRequest(v2, (_QWORD *)v6);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v9 = *(_DWORD *)(v6 + 48);
    }
    if ( v9 < 0 )
      goto LABEL_22;
  }
LABEL_2:
  ++*(_BYTE *)(v6 + 67);
  *(_QWORD *)(v6 + 184) += 72LL;
  return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), (PIRP)v6);
}
