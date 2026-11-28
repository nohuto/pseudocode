/*
 * XREFs of NtfsFastQueryNetworkOpenInfo @ 0x1C014B460
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C0025050 (NtfsFillNetworkOpenInfo.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 */

char __fastcall NtfsFastQueryNetworkOpenInfo(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r14
  __int64 v7; // rbx
  char v8; // r12
  __int64 v9; // rdi
  __int64 v10; // r15
  unsigned int v11; // esi
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  _DWORD *v14; // rax
  char v15; // di
  struct _ERESOURCE *v16; // rcx
  _BYTE *v19; // [rsp+38h] [rbp-290h] BYREF
  __int64 v20; // [rsp+40h] [rbp-288h]
  __int64 v21; // [rsp+48h] [rbp-280h]
  __int64 v22; // [rsp+50h] [rbp-278h]
  _BYTE v23[544]; // [rsp+60h] [rbp-268h] BYREF

  v22 = a4;
  v21 = a3;
  v19 = v23;
  v6 = 0LL;
  v7 = 0LL;
  v20 = 0LL;
  v8 = 0;
  memset(v23, 0, 0x218uLL);
  NtfsInitializeIrpContextInternal(0LL, a2, 1, (unsigned __int64 *)&v19);
  v9 = *(_QWORD *)(a1 + 24);
  if ( v9 )
  {
    v6 = *(_QWORD *)(v9 + 184);
    v10 = *(_QWORD *)(a1 + 32);
    v7 = *(_QWORD *)(v9 + 176);
    v20 = v7;
    if ( v10 )
      v11 = *(unsigned __int8 *)(v10 + 88);
    else
      v11 = 5;
  }
  else
  {
    v10 = 0LL;
    v11 = 1;
  }
  KeEnterCriticalRegion();
  if ( v11 < 2 || v11 > 3 && v11 != 5 )
    goto LABEL_18;
  v12 = (unsigned __int64)v19;
  *((_QWORD *)v19 + 12) = v6;
  if ( v6 && (*(_DWORD *)(v6 + 24) & 0x20000) != 0 )
    *(_DWORD *)(v12 + 16) |= 0x100000u;
  else
    *((_DWORD *)v19 + 4) &= ~0x100000u;
  v13 = v7;
  if ( *(_WORD *)v7 != 1794 )
    v13 = *(_QWORD *)(v7 + 176);
  if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v13 + 104) + 64LL), a2)
    && (v8 = 1, (*(_DWORD *)(v7 + 4) & 1) == 0)
    && (*(_DWORD *)(v9 + 496) & 0x1010000) == 0
    && ((*(_DWORD *)(v9 + 192) & 0x20) != 0 || *(_DWORD *)(v9 + 248) == 160)
    && !*(_QWORD *)(*(_QWORD *)(v9 + 176) + 320LL) )
  {
    NtfsFillNetworkOpenInfo(0LL, 0LL, a1, v21, (_QWORD *)v9, v10);
    v14 = (_DWORD *)v22;
    *(_QWORD *)(v22 + 8) = 56LL;
    *v14 = 0;
    v15 = 1;
  }
  else
  {
LABEL_18:
    v15 = 0;
  }
  if ( v8 )
  {
    if ( *(_WORD *)v7 == 1794 )
      v16 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
    else
      v16 = *(struct _ERESOURCE **)(v7 + 8);
    ExReleaseResourceLite(v16);
  }
  NtfsCleanupIrpContext((__int64)v19, 0);
  KeLeaveCriticalRegion();
  return v15;
}
