/*
 * XREFs of NtfsQueryStatInfo @ 0x1C00D7520
 * Callers:
 *     NtfsQueryInformationForCreate @ 0x1C00D73C0 (NtfsQueryInformationForCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1C0225744 (NtfsQueryInformationForQueryOpen.c)
 * Callees:
 *     NtfsGetScbFileSizes @ 0x1C000A100 (NtfsGetScbFileSizes.c)
 *     TxfLinksVisibleToTransaction @ 0x1C0026868 (TxfLinksVisibleToTransaction.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     TxfCheckForDefaultReader @ 0x1C0069B3C (TxfCheckForDefaultReader.c)
 *     NtfsGetEffectiveAccess @ 0x1C00D6974 (NtfsGetEffectiveAccess.c)
 *     TxfGetCurrentFileInfo @ 0x1C00F1590 (TxfGetCurrentFileInfo.c)
 *     TxfDereferenceTxfVscb @ 0x1C017D1E4 (TxfDereferenceTxfVscb.c)
 */

void __fastcall NtfsQueryStatInfo(
        __int64 a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6,
        __int64 a7,
        char a8)
{
  __int64 v8; // rdi
  struct _SECURITY_SUBJECT_CONTEXT *v10; // r13
  bool v12; // r12
  __int64 v13; // r15
  __int64 v14; // rcx
  __int64 v15; // r14
  __int64 v16; // rax
  int v17; // r8d
  int v18; // ecx
  __int16 v19; // dx
  __int64 v20; // r13
  int v21; // r14d
  int v22; // r12d
  __int64 v23; // rcx
  __int64 v24; // rdx
  int v25; // eax
  int v26; // eax
  void *v27; // r14
  char v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  char v34; // [rsp+30h] [rbp-88h]
  _QWORD *v35; // [rsp+38h] [rbp-80h] BYREF
  __int64 v36; // [rsp+40h] [rbp-78h]
  int v37; // [rsp+48h] [rbp-70h]
  int v38; // [rsp+4Ch] [rbp-6Ch]
  __int64 v39; // [rsp+50h] [rbp-68h]
  __int128 v40; // [rsp+58h] [rbp-60h] BYREF
  __int64 v41; // [rsp+68h] [rbp-50h]
  __int64 v42; // [rsp+70h] [rbp-48h]
  __int64 v43; // [rsp+78h] [rbp-40h]
  __int64 v44; // [rsp+80h] [rbp-38h]
  bool v46; // [rsp+D8h] [rbp+20h]

  v8 = a4;
  v10 = a2;
  v12 = 0;
  v46 = 0;
  v42 = *(_QWORD *)(a4 + 176);
  v13 = v42;
  v36 = 1LL;
  v34 = 0;
  v35 = 0LL;
  *a6 -= 72;
  v14 = *(_QWORD *)(a4 + 176);
  v15 = v14 + 128;
  if ( !*(_QWORD *)(v13 + 320) )
    goto LABEL_6;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL), 1u);
  v34 = 1;
  if ( a7 )
  {
    v32 = *(_QWORD *)(a7 + 80);
    if ( v32 )
    {
      v36 = *(_QWORD *)(v32 + 56);
      v43 = v36;
      if ( *(_DWORD *)(v32 + 36) )
      {
        v16 = *(_QWORD *)(v32 + 8);
        v35 = (_QWORD *)v16;
        goto LABEL_5;
      }
    }
  }
  else if ( a3 )
  {
    TxfCheckForDefaultReader(a3, v8, (__int64 *)&v35);
    v16 = (__int64)v35;
    v12 = v35 != 0LL;
    v46 = v35 != 0LL;
    goto LABEL_5;
  }
  v16 = (__int64)v35;
LABEL_5:
  if ( v16 )
  {
    v15 = *(_QWORD *)(v16 + 104) + 16LL;
    v44 = v15;
    v33 = *(_QWORD *)(v16 + 112);
    if ( v33 )
      v8 = v33;
  }
LABEL_6:
  memset(a5, 0, 0x48uLL);
  v40 = 0LL;
  v41 = 0LL;
  *a5 = *(_QWORD *)(v13 + 8);
  a5[2] = *(_QWORD *)(v13 + 192);
  a5[1] = *(_QWORD *)v15;
  a5[3] = *(_QWORD *)(v15 + 8);
  a5[4] = *(_QWORD *)(v15 + 16);
  v17 = *(_DWORD *)(v15 + 48);
  v18 = v17 & 0x5AB4B7;
  v19 = *(_WORD *)(v8 + 444);
  if ( v19 < 0 )
    v18 |= 0x200u;
  if ( (v19 & 0x4000) != 0 )
    v18 |= 0x4000u;
  if ( (*(_DWORD *)(v8 + 496) & 0x100) != 0 )
    v18 |= 0x100u;
  if ( *(_DWORD *)(v8 + 248) != 160 )
  {
    if ( !(_BYTE)v19 )
      goto LABEL_14;
LABEL_50:
    v18 |= 0x800u;
    goto LABEL_14;
  }
  if ( (v17 & 0x30000000) != 0 )
  {
    v18 |= v17 & 0x800 | 0x10;
    goto LABEL_14;
  }
  if ( (_BYTE)v19 )
    goto LABEL_50;
LABEL_14:
  if ( !v18 )
    v18 = 128;
  *((_DWORD *)a5 + 14) = v18;
  if ( a1 )
  {
    v20 = *(_QWORD *)(v13 + 320);
    v21 = 0;
    v38 = 0;
    v37 = 0;
    v22 = 0;
    v23 = 0LL;
    v39 = 0LL;
    v24 = v36;
    if ( !v36 )
    {
      v24 = 1LL;
      v36 = 1LL;
    }
    if ( v20 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
      if ( (*(_DWORD *)(v20 + 4) & 0x200000) != 0 )
      {
        v37 = 1;
        LOBYTE(v21) = *(_WORD *)(v13 + 188) != 0;
        v38 = v21;
      }
      v22 = *(_DWORD *)(v20 + 20);
      v31 = *(_QWORD *)(v20 + 24);
      if ( v31 )
        v39 = *(_QWORD *)(v31 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
      v23 = v39;
      v24 = v36;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      v26 = *(unsigned __int16 *)(v13 + 188);
    }
    else
    {
      if ( v24 == 1 || v24 != v23 )
        v25 = *(unsigned __int16 *)(v13 + 188) - v22;
      else
        v25 = *(unsigned __int16 *)(v13 + 188);
      v26 = v25 - v21;
    }
    v12 = v46;
    v10 = a2;
  }
  else
  {
    v26 = TxfLinksVisibleToTransaction(0LL, v13, 1LL, 0LL, 0);
  }
  *((_DWORD *)a5 + 16) = v26;
  v27 = v35;
  if ( v35 && *(_DWORD *)(*(_QWORD *)(v8 + 512) + 4LL) == 128 )
  {
    v30 = v35[34];
    *(_QWORD *)&v40 = v30;
    v29 = *(_QWORD *)(v35[33] + 8LL);
    *((_QWORD *)&v40 + 1) = v29;
  }
  else
  {
    v28 = a1 && *(_QWORD *)(a1 + 56) == v8;
    NtfsGetScbFileSizes(v8, &v40, v28);
    v29 = *((_QWORD *)&v40 + 1);
    v30 = v40;
  }
  a5[5] = v30;
  a5[6] = v29;
  if ( (a5[7] & 0x400) != 0 )
    *((_DWORD *)a5 + 15) = TxfGetCurrentFileInfo(a1, v13, 0, 0, 0LL);
  else
    *((_DWORD *)a5 + 15) = 0;
  if ( a8 )
    *((_DWORD *)a5 + 17) = NtfsGetEffectiveAccess(v13, v10);
  if ( v12 )
  {
    TxfDereferenceTxfVscb(v27);
  }
  else if ( v34 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 320) + 136LL));
  }
}
