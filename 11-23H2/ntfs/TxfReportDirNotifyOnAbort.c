/*
 * XREFs of TxfReportDirNotifyOnAbort @ 0x1C0282C3C
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C02898A4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C028B4DC (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsNotifyFilterReportChange @ 0x1C00D42E0 (NtfsNotifyFilterReportChange.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C01801CC (TxfAllocateFullFilePathForChangeNotify.c)
 */

void __fastcall TxfReportDirNotifyOnAbort(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v7; // rdi
  __int16 v8; // ax
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  int v11; // [rsp+50h] [rbp-28h]
  __int64 v12; // [rsp+60h] [rbp-18h] BYREF
  PVOID P; // [rsp+68h] [rbp-10h]

  v7 = *(_QWORD *)(a1 + 48);
  v8 = *(_WORD *)a3 & 3;
  if ( v8 == 2 )
  {
    v9 = a3;
  }
  else if ( v8 == 1 )
  {
    v9 = *(_QWORD *)(a3 + 8);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v7 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL) + 16LL) + 2436LL) )
  {
    v12 = 0LL;
    P = 0LL;
    v10 = TxfAllocateFullFilePathForChangeNotify(a1, a3, (__int64)&v12);
    LOBYTE(v11) = 0;
    NtfsNotifyFilterReportChange(
      v7,
      (unsigned __int16 *)&v12,
      v10,
      *(_BYTE *)(v9 + 101),
      a4,
      a5,
      0LL,
      *(_QWORD *)(v7 + 176),
      a2,
      (__int64 *)(v9 + 44),
      v11,
      (__int64 *)(v9 + 16));
    if ( P )
      ExFreePoolWithTag(P, 0);
  }
}
