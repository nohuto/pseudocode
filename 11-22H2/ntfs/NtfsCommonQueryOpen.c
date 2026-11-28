/*
 * XREFs of NtfsCommonQueryOpen @ 0x1C0155670
 * Callers:
 *     NtfsFilterCallbackQueryOpen @ 0x1C01555F0 (NtfsFilterCallbackQueryOpen.c)
 *     NtfsNetworkOpenCreate @ 0x1C0155640 (NtfsNetworkOpenCreate.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     TxfMarshalTransactionForCreate @ 0x1C00DAB50 (TxfMarshalTransactionForCreate.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 */

char __fastcall NtfsCommonQueryOpen(PIRP Irp, __int64 a2, __int64 a3, int a4)
{
  char v8; // si
  int v9; // ecx
  ULONG_PTR v10; // rax
  int v11; // edi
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
    *(_WORD *)(v13[0] + 2) = 648;
  if ( v9 < 0 )
  {
    *((_DWORD *)Irp + 12) = v9;
    return 0;
  }
  memset(v16, 0, sizeof(v16));
  memset(v20, 0, sizeof(v20));
  v17 = a2;
  v19 = a4;
  v18 = a3;
  *(_QWORD *)&v20[5] = *((_QWORD *)Irp + 23);
  if ( (*(_DWORD *)(*(_QWORD *)&v20[5] + 16LL) & 0x2000) != 0 )
    return 0;
  KeEnterCriticalRegion();
  v10 = NtfsInitializeTopLevelIrp((__int64)v14, 0, v21[12]);
  NtfsUpdateIrpContextWithTopLevel((__int64)v21, v10);
  TxfMarshalTransactionForCreate((__int64)v21, (__int64)v16);
  v11 = NtfsCommonCreate((__int64)v21, Irp, (unsigned __int64)v16);
  if ( v11 == 260 || v11 == -1073741740 )
  {
    v8 = 0;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0xA0902u);
    v11 = -1073741740;
  }
  if ( *(_QWORD *)&v20[7] )
  {
    ObDereferenceObjectDeferDelete(*(PVOID *)&v20[7]);
    *(_QWORD *)&v20[7] = 0LL;
  }
  KeLeaveCriticalRegion();
  *((_DWORD *)Irp + 12) = v11;
  return v8;
}
