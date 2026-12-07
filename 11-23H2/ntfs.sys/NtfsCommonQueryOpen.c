/*
 * XREFs of NtfsCommonQueryOpen
 * Callers:
 *     NtfsFilterCallbackQueryOpen
 *     NtfsNetworkOpenCreate
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCommonCreate
 *     NtfsExceptionFilter
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 *     TxfMarshalTransactionForCreate
 */

char __fastcall NtfsCommonQueryOpen(PIRP Irp, __int64 a2, __int64 a3, int a4)
{
  char v8; // si
  NTSTATUS v9; // ecx
  ULONG_PTR v10; // rax
  NTSTATUS v11; // edi
  __int64 v13[2]; // [rsp+28h] [rbp-3F0h] BYREF
  _OWORD v14[2]; // [rsp+38h] [rbp-3E0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-3C0h]
  _BYTE v16[136]; // [rsp+60h] [rbp-3B8h] BYREF
  __int64 v17; // [rsp+E8h] [rbp-330h]
  __int64 v18; // [rsp+F0h] [rbp-328h]
  int v19; // [rsp+F8h] [rbp-320h]
  _DWORD v20[21]; // [rsp+FCh] [rbp-31Ch] BYREF
  __int64 v21[82]; // [rsp+150h] [rbp-2C8h] BYREF

  v13[1] = (__int64)Irp;
  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  v8 = 1;
  v13[0] = (__int64)v21;
  memset(v21, 0, 648);
  v9 = NtfsInitializeIrpContextInternal(Irp, 1, 0, v13);
  if ( !v9 )
  {
    *(_WORD *)(v13[0] + 2) = 648;
  }
  if ( v9 < 0 )
  {
    Irp->IoStatus.Status = v9;
    return 0;
  }
  memset(v16, 0, sizeof(v16));
  memset(v20, 0, sizeof(v20));
  v17 = a2;
  v19 = a4;
  v18 = a3;
  *(_QWORD *)&v20[5] = Irp->Tail.Overlay.CurrentStackLocation;
  if ( (*(_DWORD *)(*(_QWORD *)&v20[5] + 16LL) & 0x2000) != 0 )
  {
    return 0;
  }
  KeEnterCriticalRegion();
  v10 = NtfsInitializeTopLevelIrp((__int64)v14, 0, v21[12]);
  NtfsUpdateIrpContextWithTopLevel((__int64)v21, v10);
  TxfMarshalTransactionForCreate((__int64)v21, (__int64)v16);
  v11 = NtfsCommonCreate((__int64)v21, Irp, (unsigned __int64)v16);
  if ( v11 == STATUS_REPARSE || v11 == STATUS_FILE_LOCK_CONFLICT )
  {
    v8 = 0;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0xA0902u);
    }
    v11 = STATUS_FILE_LOCK_CONFLICT;
  }
  if ( *(_QWORD *)&v20[7] )
  {
    ObDereferenceObjectDeferDelete(*(PVOID *)&v20[7]);
    *(_QWORD *)&v20[7] = 0LL;
  }
  KeLeaveCriticalRegion();
  Irp->IoStatus.Status = v11;
  return v8;
}
