/*
 * XREFs of NtfsFillStandardInfo @ 0x1C011E000
 * Callers:
 *     NtfsQueryStandardInfo @ 0x1C011DC6C (NtfsQueryStandardInfo.c)
 *     NtfsFastQueryStdInfo @ 0x1C011DE20 (NtfsFastQueryStdInfo.c)
 * Callees:
 *     NtfsGetScbFileSizes @ 0x1C0013B40 (NtfsGetScbFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C0066814 (TxfCheckForDefaultReader.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     TxfDereferenceTxfVscb @ 0x1C0173380 (TxfDereferenceTxfVscb.c)
 *     NtfsFixupQuota @ 0x1C0249D4C (NtfsFixupQuota.c)
 */

char __fastcall NtfsFillStandardInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // r12d
  __int64 v9; // r14
  __int64 v10; // r13
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r14
  int v16; // edi
  int v17; // eax
  int v18; // eax
  void *v19; // rdi
  char v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // edx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // r9
  __int64 v28; // rax
  __int16 v30; // ax
  __int64 v31; // rdx
  char v32; // [rsp+30h] [rbp-88h]
  bool v33; // [rsp+34h] [rbp-84h]
  int v34; // [rsp+38h] [rbp-80h]
  _QWORD *v35; // [rsp+40h] [rbp-78h] BYREF
  __int64 v36; // [rsp+48h] [rbp-70h]
  int v37; // [rsp+50h] [rbp-68h]
  int v38; // [rsp+54h] [rbp-64h]
  int v39; // [rsp+58h] [rbp-60h]
  int v40; // [rsp+5Ch] [rbp-5Ch]
  __int64 v41; // [rsp+60h] [rbp-58h]
  __int128 v42; // [rsp+68h] [rbp-50h] BYREF
  __int64 v43; // [rsp+80h] [rbp-38h]
  __int64 v44; // [rsp+88h] [rbp-30h]

  v32 = 0;
  v8 = 0;
  v35 = 0LL;
  v33 = 0;
  v9 = 0LL;
  v36 = 0LL;
  v42 = 0LL;
  v10 = *(_QWORD *)(a4 + 176);
  if ( (*(_DWORD *)(v10 + 4) & 8) == 0 )
  {
    if ( !a1 )
      return 0;
    if ( *(_QWORD *)(a4 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 112))
      || !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 104LL) + 64LL)) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 216015LL);
    }
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, *(_QWORD *)(a4 + 176), 0LL, 0LL);
    v31 = *(_QWORD *)(a4 + 176);
    if ( (*(_DWORD *)(*(_QWORD *)(v31 + 96) + 4488LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v31);
  }
  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v11 = *(_DWORD *)(a4 + 248);
  if ( ((v11 - 144) & 0xFFFFFFEF) != 0
    || (v30 = *(_WORD *)(a4 + 256)) != 0 && (v30 != 8 || **(_QWORD **)(a4 + 264) != 0x30003300490024LL) )
  {
    if ( v11 != 128 || (*(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) & 0x20100) != 0 )
      *(_BYTE *)(a3 + 23) = 1;
  }
  else
  {
    *(_BYTE *)(a3 + 21) = 1;
  }
  if ( *(_DWORD *)(a4 + 248) == 128 && *(_WORD *)(a4 + 256) )
    *(_BYTE *)(a3 + 22) = 1;
  if ( a5 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
    {
      if ( !*(_WORD *)(*(_QWORD *)(a4 + 176) + 188LL)
        || (v12 = *(_QWORD *)(a5 + 72)) != 0 && (*(_DWORD *)(v12 + 4) & 1) != 0 )
      {
        *(_BYTE *)(a3 + 20) = 1;
      }
    }
    else
    {
      *(_BYTE *)(a3 + 20) = (*(_DWORD *)(a4 + 192) & 2) != 0;
    }
  }
  v13 = *(_QWORD *)(v10 + 320);
  if ( v13 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    v32 = 1;
    if ( a5 )
    {
      v26 = *(_QWORD *)(a5 + 80);
      if ( !v26 )
        goto LABEL_46;
      v9 = *(_QWORD *)(v26 + 56);
      v36 = v9;
      v44 = v9;
      if ( !*(_DWORD *)(v26 + 36) )
        goto LABEL_46;
      v27 = *(_QWORD *)(v26 + 8);
      v35 = (_QWORD *)v27;
    }
    else
    {
      if ( !a2 )
      {
LABEL_46:
        v27 = (__int64)v35;
        goto LABEL_47;
      }
      TxfCheckForDefaultReader(a2, a4, (__int64 *)&v35);
      v27 = (__int64)v35;
      v33 = v35 != 0LL;
    }
LABEL_47:
    if ( v27 )
      *(_BYTE *)(a3 + 20) = 0;
  }
  if ( v9 )
  {
    v14 = v36;
  }
  else
  {
    v14 = 1LL;
    v36 = 1LL;
  }
  v15 = *(_QWORD *)(v10 + 320);
  if ( a1 )
  {
    v38 = 0;
    v37 = 0;
    v23 = 0;
    v24 = 0LL;
    v41 = 0LL;
    if ( !v14 )
    {
      v14 = 1LL;
      v36 = 1LL;
    }
    if ( v15 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
      if ( (*(_DWORD *)(v15 + 4) & 0x200000) != 0 )
      {
        v37 = 1;
        LOBYTE(v8) = *(_WORD *)(v10 + 188) != 0;
        v38 = v8;
      }
      v34 = *(_DWORD *)(v15 + 20);
      v25 = *(_QWORD *)(v15 + 24);
      if ( v25 )
        v41 = *(_QWORD *)(v25 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
      v14 = v36;
      v23 = v34;
      v24 = v41;
    }
    if ( (*(_DWORD *)(a1 + 420) & 0x80008) != 0 )
    {
      v18 = *(unsigned __int16 *)(v10 + 188);
      goto LABEL_21;
    }
    if ( v14 == 1 || v14 != v24 )
      v17 = *(unsigned __int16 *)(v10 + 188) - v23;
    else
      v17 = *(unsigned __int16 *)(v10 + 188);
  }
  else
  {
    v40 = 0;
    v39 = 0;
    v43 = 0LL;
    if ( v15 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
      if ( (*(_DWORD *)(v15 + 4) & 0x200000) != 0 )
      {
        v39 = 1;
        LOBYTE(v8) = *(_WORD *)(v10 + 188) != 0;
        v40 = v8;
      }
      v16 = *(_DWORD *)(v15 + 20);
      v28 = *(_QWORD *)(v15 + 24);
      if ( v28 )
        v43 = *(_QWORD *)(v28 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
    }
    else
    {
      v16 = 0;
    }
    v17 = *(unsigned __int16 *)(v10 + 188) - v16;
  }
  v18 = v17 - v8;
LABEL_21:
  *(_DWORD *)(a3 + 16) = v18;
  if ( !v18 )
    *(_BYTE *)(a3 + 20) = 1;
  v19 = v35;
  if ( v35 && *(_DWORD *)(*(_QWORD *)(a4 + 512) + 4LL) == 128 )
  {
    v22 = v35[34];
    *(_QWORD *)&v42 = v22;
    v21 = *(_QWORD *)(v35[33] + 8LL);
    *((_QWORD *)&v42 + 1) = v21;
  }
  else
  {
    v20 = a1 && *(_QWORD *)(a1 + 56) == a4;
    NtfsGetScbFileSizes(a4, &v42, v20);
    v21 = *((_QWORD *)&v42 + 1);
    v22 = v42;
  }
  *(_QWORD *)a3 = v22;
  *(_QWORD *)(a3 + 8) = v21;
  if ( v33 )
  {
    TxfDereferenceTxfVscb(v19);
  }
  else if ( v32 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL) + 136LL));
  }
  return 1;
}
