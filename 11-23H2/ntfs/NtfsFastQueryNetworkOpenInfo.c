/*
 * XREFs of NtfsFastQueryNetworkOpenInfo @ 0x1C00EFB70
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C000D0E0 (NtfsFillNetworkOpenInfo.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 */

char __fastcall NtfsFastQueryNetworkOpenInfo(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  char v6; // r12
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rbx
  int v11; // edi
  int v12; // edi
  int v13; // edi
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rcx
  _DWORD *v17; // rax
  char v18; // si
  struct _ERESOURCE *v19; // rcx
  _BYTE *v22; // [rsp+38h] [rbp-290h] BYREF
  __int64 v23; // [rsp+40h] [rbp-288h]
  __int64 v24; // [rsp+48h] [rbp-280h]
  __int64 v25; // [rsp+50h] [rbp-278h]
  _BYTE v26[544]; // [rsp+60h] [rbp-268h] BYREF

  v25 = a4;
  v24 = a3;
  v22 = v26;
  v6 = 0;
  memset(v26, 0, sizeof(v26));
  NtfsInitializeIrpContextInternal(0LL, a2, 1, (__int64 *)&v22);
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 184);
    v9 = *(_QWORD *)(a1 + 32);
    v10 = *(_QWORD *)(v7 + 176);
    v23 = v10;
    if ( v9 )
      v11 = *(unsigned __int8 *)(v9 + 88);
    else
      v11 = 5;
  }
  else
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v23 = 0LL;
    v11 = 1;
  }
  KeEnterCriticalRegion();
  v12 = v11 - 2;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 != 2 )
        goto LABEL_18;
    }
  }
  v14 = (__int64)v22;
  *((_QWORD *)v22 + 12) = v8;
  if ( v8 && (*(_DWORD *)(v8 + 24) & 0x20000) != 0 )
  {
    v15 = *(_DWORD *)(v14 + 16) | 0x100000;
  }
  else
  {
    v14 = (__int64)v22;
    v15 = *((_DWORD *)v22 + 4) & 0xFFEFFFFF;
  }
  *(_DWORD *)(v14 + 16) = v15;
  v16 = v10;
  if ( *(_WORD *)v10 != 1794 )
    v16 = *(_QWORD *)(v10 + 176);
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 104) + 64LL), a2)
    || (v6 = 1, (*(_DWORD *)(v10 + 4) & 1) != 0)
    || (*(_DWORD *)(v7 + 496) & 0x1010000) != 0
    || (*(_DWORD *)(v7 + 192) & 0x20) == 0 && *(_DWORD *)(v7 + 248) != 160
    || *(_QWORD *)(*(_QWORD *)(v7 + 176) + 320LL) )
  {
LABEL_18:
    v18 = 0;
  }
  else
  {
    NtfsFillNetworkOpenInfo(0LL, 0LL, a1, v24, v7, v9);
    v17 = (_DWORD *)v25;
    *(_QWORD *)(v25 + 8) = 56LL;
    *v17 = 0;
    v18 = 1;
  }
  if ( v6 )
  {
    if ( *(_WORD *)v10 == 1794 )
      v19 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 104) + 64LL);
    else
      v19 = *(struct _ERESOURCE **)(v10 + 8);
    ExReleaseResourceLite(v19);
  }
  NtfsCleanupIrpContext((__int64)v22, 0);
  KeLeaveCriticalRegion();
  return v18;
}
