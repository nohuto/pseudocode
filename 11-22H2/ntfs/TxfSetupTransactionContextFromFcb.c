/*
 * XREFs of TxfSetupTransactionContextFromFcb @ 0x1C0188150
 * Callers:
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 * Callees:
 *     TxfCurrentWritableVersion @ 0x1C00301EC (TxfCurrentWritableVersion.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C028CC54 (TxfPostTransactionRelatedWorkItem.c)
 */

__int64 __fastcall TxfSetupTransactionContextFromFcb(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v8; // di
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // r9d
  __int64 v12; // rax
  int v13; // r8d
  __int64 *v14; // rdx
  __int64 v15; // rdx
  unsigned int v17; // [rsp+88h] [rbp+20h]

  v8 = 0;
  v17 = 0;
  *(_QWORD *)a4 = 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
  v9 = *(_QWORD *)(a2 + 320);
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 80LL), 1u);
    v8 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 24LL) + 16LL) & 0x100) == 0
      && TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), 1, 0) )
    {
      v12 = *(_QWORD *)(a2 + 320);
      v13 = *(_DWORD *)(v12 + 4);
      v14 = (__int64 *)(v12 + 24);
      if ( (v13 & 0x4000) != 0 && (*(_DWORD *)(*v14 + 16) & 2) != 0 || (v15 = *v14, (*(_DWORD *)(v15 + 16) & 0x20) != 0) )
      {
        LOBYTE(v17) = 4;
        if ( (v13 & 0x80u) != 0 )
          LOBYTE(v17) = 12;
      }
      else if ( (*(_DWORD *)(v15 + 16) & 0x202) == 512 && (*(_DWORD *)(v12 + 4) & 0x4000) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
        {
          LOBYTE(v11) = 1;
          TxfPostTransactionRelatedWorkItem(a1, 256, v15, v11, 0);
          ExRaiseStatus(-1073741608);
        }
        LOBYTE(v17) = 4;
      }
      else
      {
        *(_QWORD *)a4 = v15;
        ++*(_WORD *)(v15 + 8);
        ++*(_DWORD *)(*(_QWORD *)a4 + 4LL);
      }
    }
    else
    {
      LOBYTE(v17) = 2;
    }
  }
  else
  {
    LOBYTE(v17) = 2 - ((*(_DWORD *)(v9 + 4) & 0x200000) != 0);
  }
  if ( v8 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 24LL) + 24LL) + 80LL));
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
  return v17;
}
