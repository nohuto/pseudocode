/*
 * XREFs of NtfsFillStandardLinkInfo @ 0x1C0159C40
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C0069AFC (TxfCheckForDefaultReader.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     TxfDereferenceTxfVscb @ 0x1C017D214 (TxfDereferenceTxfVscb.c)
 *     NtfsFixupQuota @ 0x1C01DF446 (NtfsFixupQuota.c)
 */

char __fastcall NtfsFillStandardLinkInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // r14
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdi
  BOOL v15; // r13d
  int v16; // r8d
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  __int64 v20; // r13
  int v21; // edi
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  PVOID v27; // r9
  __int16 v29; // ax
  char v30; // [rsp+30h] [rbp-78h]
  bool v31; // [rsp+34h] [rbp-74h]
  PVOID v32; // [rsp+38h] [rbp-70h] BYREF
  int v33; // [rsp+40h] [rbp-68h]
  BOOL v34; // [rsp+44h] [rbp-64h]
  int v35; // [rsp+48h] [rbp-60h]
  int v36; // [rsp+4Ch] [rbp-5Ch]
  int v37; // [rsp+50h] [rbp-58h]
  __int64 v38; // [rsp+58h] [rbp-50h]
  __int64 v39; // [rsp+60h] [rbp-48h]
  __int64 v40; // [rsp+68h] [rbp-40h]
  __int64 v41; // [rsp+70h] [rbp-38h]

  v8 = a1;
  v30 = 0;
  v9 = 0;
  v32 = 0LL;
  v31 = 0;
  v10 = 0LL;
  v11 = *(_QWORD *)(a4 + 176);
  if ( (*(_DWORD *)(v11 + 4) & 8) == 0 )
  {
    if ( *(_QWORD *)(a4 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v11 + 112))
      || !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 104LL) + 64LL)) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 216296LL);
    }
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, *(_QWORD *)(a4 + 176), 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 96LL) + 4504LL) & 0x10) != 0 )
      NtfsFixupQuota(a1);
    v8 = a1;
  }
  *(_QWORD *)a3 = 0LL;
  *(_DWORD *)(a3 + 8) = 0;
  if ( ((*(_DWORD *)(a4 + 248) - 144) & 0xFFFFFFEF) == 0 )
  {
    v29 = *(_WORD *)(a4 + 256);
    if ( !v29 || v29 == 8 && **(_QWORD **)(a4 + 264) == 0x30003300490024LL )
      *(_BYTE *)(a3 + 9) = 1;
  }
  if ( a5 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
    {
      if ( !*(_WORD *)(*(_QWORD *)(a4 + 176) + 188LL)
        || (v12 = *(_QWORD *)(a5 + 72)) != 0 && (*(_DWORD *)(v12 + 4) & 1) != 0 )
      {
        *(_BYTE *)(a3 + 8) = 1;
      }
    }
    else
    {
      *(_BYTE *)(a3 + 8) = (*(_DWORD *)(a4 + 192) & 2) != 0;
    }
  }
  v13 = *(_QWORD *)(v11 + 320);
  if ( v13 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    v30 = 1;
    if ( a5 )
    {
      v26 = *(_QWORD *)(a5 + 80);
      if ( v26 && (v10 = *(_QWORD *)(v26 + 56), v41 = v10, *(_DWORD *)(v26 + 36)) )
      {
        v27 = *(PVOID *)(v26 + 8);
        v32 = v27;
      }
      else
      {
        v27 = v32;
      }
    }
    else
    {
      TxfCheckForDefaultReader(a2, a4, (__int64 *)&v32);
      v27 = v32;
      v31 = v32 != 0LL;
    }
    if ( v27 )
      *(_BYTE *)(a3 + 8) = 0;
    v8 = a1;
  }
  if ( v10 )
    v39 = v10;
  else
    v39 = 1LL;
  v14 = *(_QWORD *)(v11 + 320);
  v15 = 0;
  v34 = 0;
  v33 = 0;
  v16 = 0;
  v17 = 0LL;
  v38 = 0LL;
  if ( v14 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v14 + 136), 1u);
    if ( (*(_DWORD *)(v14 + 4) & 0x200000) != 0 )
    {
      v33 = 1;
      v15 = *(_WORD *)(v11 + 188) != 0;
      v34 = v15;
    }
    v35 = *(_DWORD *)(v14 + 20);
    v24 = *(_QWORD *)(v14 + 24);
    if ( v24 )
      v38 = *(_QWORD *)(v24 + 232);
    ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
    v8 = a1;
    v17 = v38;
    v16 = v35;
  }
  if ( v8 && (*(_DWORD *)(v8 + 428) & 0x80008) != 0 )
  {
    v19 = *(unsigned __int16 *)(v11 + 188);
  }
  else
  {
    if ( v39 == 1 || v39 != v17 )
      v18 = *(unsigned __int16 *)(v11 + 188) - v16;
    else
      v18 = *(unsigned __int16 *)(v11 + 188);
    v19 = v18 - v15;
  }
  *(_DWORD *)a3 = v19;
  if ( !v19 )
    *(_BYTE *)(a3 + 8) = 1;
  if ( !v10 )
    v10 = 1LL;
  v20 = *(_QWORD *)(v11 + 320);
  v37 = 0;
  v21 = 0;
  v36 = 0;
  v22 = 0LL;
  v40 = 0LL;
  if ( v20 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
    if ( (*(_DWORD *)(v20 + 4) & 0x200000) != 0 )
    {
      v21 = 1;
      v36 = 1;
      LOBYTE(v9) = *(_WORD *)(v11 + 188) != 0;
      v37 = v9;
    }
    v9 = *(_DWORD *)(v20 + 20);
    v25 = *(_QWORD *)(v20 + 24);
    if ( v25 )
      v40 = *(_QWORD *)(v25 + 232);
    ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
    v8 = a1;
    v22 = v40;
  }
  if ( v8 && (*(_DWORD *)(v8 + 428) & 0x80008) != 0 )
  {
    v23 = *(unsigned __int16 *)(v11 + 190);
  }
  else if ( v10 == 1 || v10 != v22 )
  {
    v23 = *(unsigned __int16 *)(v11 + 190) - v9 - v21;
  }
  else
  {
    v23 = *(unsigned __int16 *)(v11 + 190) - v21;
  }
  *(_DWORD *)(a3 + 4) = v23;
  if ( v31 )
  {
    TxfDereferenceTxfVscb(v32);
  }
  else if ( v30 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL) + 136LL));
  }
  return 1;
}
