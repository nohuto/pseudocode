/*
 * XREFs of PmIoctlRedirect @ 0x1C001E010
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003E50 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     PmIoctlDsm @ 0x1C001DF1C (PmIoctlDsm.c)
 * Callees:
 *     PmIsOverlap @ 0x1C00052C0 (PmIsOverlap.c)
 *     PmRedirectRequest @ 0x1C000ECFC (PmRedirectRequest.c)
 *     PmIoctlDsmQuerySectorWrite @ 0x1C00252B0 (PmIoctlDsmQuerySectorWrite.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C0025A54 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C0025CC0 (PmIoctlPassThroughQuerySectorWriteScsi.c)
 */

__int64 __fastcall PmIoctlRedirect(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // rbx
  bool v5; // zf
  int v6; // edi
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  struct _KEVENT Event; // [rsp+30h] [rbp-20h] BYREF
  int v18; // [rsp+70h] [rbp+20h] BYREF
  LARGE_INTEGER v19; // [rsp+78h] [rbp+28h] BYREF
  __int64 v20; // [rsp+80h] [rbp+30h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a2 + 184);
  v4 = a2;
  v20 = 0LL;
  v19.QuadPart = 0LL;
  LOBYTE(a2) = 0;
  memset(&Event, 0, sizeof(Event));
  v5 = (*(_BYTE *)(v3 + 2) & 0x10) == 0;
  LOBYTE(v18) = 0;
  if ( !v5 || *(_DWORD *)(v2 + 648) != 1 )
    goto LABEL_2;
  v8 = *(_DWORD *)(v3 + 24) - 315396;
  if ( !v8 || (v9 = v8 - 16) == 0 )
  {
    LOBYTE(a2) = 1;
    goto LABEL_15;
  }
  v10 = v9 - 24;
  if ( !v10 || (v11 = v10 - 4) == 0 )
  {
    v14 = PmIoctlPassThroughQuerySectorWriteAta(v4, &v18, &v20, &v19);
    goto LABEL_16;
  }
  v12 = v11 - 20;
  if ( !v12 || (v13 = v12 - 4) == 0 )
  {
LABEL_15:
    v14 = PmIoctlPassThroughQuerySectorWriteScsi(v4, a2, (int)&v18, (int)&v20, (ULONGLONG *)&v19.QuadPart);
    goto LABEL_16;
  }
  if ( v13 != 2671548 )
    goto LABEL_2;
  v14 = PmIoctlDsmQuerySectorWrite(v4, &v18, &v20, &v19);
LABEL_16:
  v6 = v14;
  if ( v14 < 0 )
    goto LABEL_20;
  if ( (_BYTE)v18 )
  {
    if ( PmIsOverlap(v2, v20, v19.QuadPart) )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v15 = *(_QWORD *)(v4 + 184);
      *(_OWORD *)(v15 - 72) = *(_OWORD *)v15;
      *(_OWORD *)(v15 - 56) = *(_OWORD *)(v15 + 16);
      *(_OWORD *)(v15 - 40) = *(_OWORD *)(v15 + 32);
      *(_QWORD *)(v15 - 24) = *(_QWORD *)(v15 + 48);
      *(_BYTE *)(v15 - 69) = 0;
      v16 = *(_QWORD *)(v4 + 184);
      *(_QWORD *)(v16 - 16) = PmSignalCompletion;
      *(_QWORD *)(v16 - 8) = &Event;
      *(_BYTE *)(v16 - 69) = -32;
      --*(_BYTE *)(v4 + 67);
      *(_QWORD *)(v4 + 184) -= 72LL;
      PmRedirectRequest(v2, (_QWORD *)v4);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v6 = *(_DWORD *)(v4 + 48);
      if ( v6 < 0 )
      {
LABEL_20:
        *(_DWORD *)(v4 + 48) = v6;
        IofCompleteRequest((PIRP)v4, 0);
        return (unsigned int)v6;
      }
    }
  }
LABEL_2:
  ++*(_BYTE *)(v4 + 67);
  *(_QWORD *)(v4 + 184) += 72LL;
  return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), (PIRP)v4);
}
