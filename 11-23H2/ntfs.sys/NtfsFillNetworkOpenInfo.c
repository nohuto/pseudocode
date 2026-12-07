/*
 * XREFs of NtfsFillNetworkOpenInfo
 * Callers:
 *     NtfsCommonCreate
 *     NtfsCommonQueryInformation
 *     NtfsFastQueryNetworkOpenInfo
 *     NtfsQueryInformationForQueryOpen
 * Callees:
 *     TxfCheckForDefaultReader
 *     TxfDereferenceTxfVscb
 *     TxfGetFcbInfo
 *     TxfUseCurrentFileInfo
 */

void __fastcall NtfsFillNetworkOpenInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v7; // r8
  __int64 v8; // rsi
  __int64 v9; // r13
  char v10; // r15
  bool v11; // r14
  char v12; // r9
  __int64 v13; // rdi
  __int64 v14; // r12
  __int64 v15; // rcx
  int v16; // edx
  int v17; // edx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 *FcbInfo; // rax
  __int64 v21; // [rsp+28h] [rbp-50h] BYREF
  __int64 *v22; // [rsp+30h] [rbp-48h]
  __int64 v23; // [rsp+38h] [rbp-40h]

  v7 = a5;
  v8 = *(_QWORD *)(a5 + 176);
  v23 = v8;
  v9 = 0LL;
  v21 = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = a5;
  v14 = v8 + 128;
  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_OWORD *)(a4 + 32) = 0LL;
  *(_QWORD *)(a4 + 48) = 0LL;
  v15 = *(_QWORD *)(v8 + 328);
  if ( !v15 )
  {
    goto LABEL_7;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 136), 1u);
  v10 = 1;
  if ( a6 )
  {
    v19 = *(_QWORD *)(a6 + 80);
    if ( v19 )
    {
      v12 = 0;
      if ( *(_DWORD *)(v19 + 36) )
      {
        v9 = *(_QWORD *)(v19 + 8);
        v21 = v9;
      }
      goto LABEL_6;
    }
  }
  else
  {
    if ( a3 )
    {
      TxfCheckForDefaultReader(a3, a5, &v21);
      v9 = v21;
      v12 = 0;
      v11 = v21 != 0;
      goto LABEL_6;
    }
    if ( !TxfUseCurrentFileInfo(a1, v8, 1, *(_QWORD *)(a2 + 184)) )
    {
      FcbInfo = TxfGetFcbInfo(v8, 1, 0);
      if ( FcbInfo )
      {
        v14 = (__int64)(FcbInfo + 2);
        v22 = FcbInfo + 2;
        v12 = 1;
        v10 = 2;
        goto LABEL_6;
      }
    }
  }
  v12 = 0;
LABEL_6:
  v7 = a5;
  if ( v9 )
  {
    v14 = *(_QWORD *)(v9 + 104) + 16LL;
    v22 = (__int64 *)v14;
    if ( *(_QWORD *)(v9 + 112) )
    {
      v13 = *(_QWORD *)(v9 + 112);
    }
  }
LABEL_7:
  *(_QWORD *)a4 = *(_QWORD *)v14;
  *(_QWORD *)(a4 + 16) = *(_QWORD *)(v14 + 8);
  *(_QWORD *)(a4 + 24) = *(_QWORD *)(v14 + 16);
  *(_QWORD *)(a4 + 8) = *(_QWORD *)(v8 + 192);
  v16 = *(_DWORD *)(v14 + 48);
  *(_DWORD *)(a4 + 48) = v16;
  v17 = v16 & 0x5AB4B7;
  *(_DWORD *)(a4 + 48) = v17;
  if ( *(__int16 *)(v13 + 444) < 0 )
  {
    v17 |= 0x200u;
    *(_DWORD *)(a4 + 48) = v17;
  }
  if ( (*(_WORD *)(v13 + 444) & 0x4000) != 0 )
  {
    v17 |= 0x4000u;
    *(_DWORD *)(a4 + 48) = v17;
  }
  if ( (*(_DWORD *)(v13 + 496) & 0x100) != 0 )
  {
    v17 |= 0x100u;
    *(_DWORD *)(a4 + 48) = v17;
  }
  if ( *(_DWORD *)(v13 + 248) == 160 )
  {
    if ( (*(_DWORD *)(v8 + 176) & 0x30000000) != 0 )
    {
      *(_DWORD *)(a4 + 48) = v17 | 0x10;
      v17 |= 0x10 | *(_DWORD *)(v8 + 176) & 0x800;
LABEL_23:
      *(_DWORD *)(a4 + 48) = v17;
      goto LABEL_15;
    }
    if ( !*(_BYTE *)(v13 + 444) )
    {
      goto LABEL_15;
    }
LABEL_34:
    v17 |= 0x800u;
    goto LABEL_23;
  }
  if ( *(_BYTE *)(v13 + 444) )
  {
    goto LABEL_34;
  }
LABEL_15:
  if ( v9 && *(_DWORD *)(*(_QWORD *)(v7 + 512) + 4LL) == 128 )
  {
    *(_QWORD *)(a4 + 32) = *(_QWORD *)(v9 + 272);
    *(_QWORD *)(a4 + 40) = *(_QWORD *)(*(_QWORD *)(v9 + 264) + 8LL);
  }
  else
  {
    if ( v12 )
    {
      *(_QWORD *)(a4 + 32) = *(_QWORD *)(v14 + 32);
      v18 = *(_QWORD *)(v14 + 40);
    }
    else
    {
      *(_QWORD *)(a4 + 32) = *(_QWORD *)(v13 + 456);
      v18 = *(_QWORD *)(v13 + 32);
    }
    *(_QWORD *)(a4 + 40) = v18;
  }
  if ( !v17 )
  {
    *(_DWORD *)(a4 + 48) = 128;
  }
  while ( v10 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 328) + 136LL));
    --v10;
  }
  if ( v11 )
  {
    TxfDereferenceTxfVscb((volatile signed __int32 *)v9, 0, v7, 0);
  }
}
