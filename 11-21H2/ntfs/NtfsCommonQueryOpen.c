/*
 * XREFs of NtfsCommonQueryOpen @ 0x1C014AD50
 * Callers:
 *     NtfsNetworkOpenCreate @ 0x1C014AD20 (NtfsNetworkOpenCreate.c)
 *     NtfsFilterCallbackQueryOpen @ 0x1C01CF700 (NtfsFilterCallbackQueryOpen.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfMarshalTransactionForCreate @ 0x1C00F6910 (TxfMarshalTransactionForCreate.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 */

char __fastcall NtfsCommonQueryOpen(PIRP Irp, __int64 a2, __int64 a3, int a4)
{
  char v8; // si
  int v9; // ecx
  ULONG_PTR v10; // rax
  int v11; // edi
  unsigned __int64 v13[2]; // [rsp+28h] [rbp-3E0h] BYREF
  _OWORD v14[2]; // [rsp+38h] [rbp-3D0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-3B0h]
  _BYTE v16[136]; // [rsp+60h] [rbp-3A8h] BYREF
  __int64 v17; // [rsp+E8h] [rbp-320h]
  __int64 v18; // [rsp+F0h] [rbp-318h]
  int v19; // [rsp+F8h] [rbp-310h]
  _DWORD v20[21]; // [rsp+FCh] [rbp-30Ch] BYREF
  int v21[160]; // [rsp+150h] [rbp-2B8h] BYREF

  v13[1] = (unsigned __int64)Irp;
  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  v8 = 1;
  v13[0] = (unsigned __int64)v21;
  memset(v21, 0, sizeof(v21));
  v9 = NtfsInitializeIrpContextInternal(Irp, 1, 0, v13);
  if ( !v9 )
    *(_WORD *)(v13[0] + 2) = 640;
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
  v10 = NtfsInitializeTopLevelIrp((__int64)v14, 0, *(__int64 *)&v21[24]);
  NtfsUpdateIrpContextWithTopLevel((__int64)v21, v10);
  TxfMarshalTransactionForCreate((__int64)v21, (__int64)v16);
  v11 = NtfsCommonCreate((unsigned __int64)v21, Irp, (__int64)v16);
  if ( v11 == 260 || v11 == -1073741740 )
  {
    v8 = 0;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0xA092Au);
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
