/*
 * XREFs of NtfsFastQueryBasicInfo @ 0x1C015A160
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsFillBasicInfo @ 0x1C0025770 (NtfsFillBasicInfo.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 */

char __fastcall NtfsFastQueryBasicInfo(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  char v7; // r12
  char v8; // r15
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rbx
  int v13; // edi
  int v14; // edi
  int v15; // edi
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rdx
  struct _ERESOURCE *v20; // rcx
  _BYTE *v23; // [rsp+28h] [rbp-280h] BYREF
  __int64 v24; // [rsp+30h] [rbp-278h]
  __int64 v25; // [rsp+38h] [rbp-270h]
  _BYTE v26[544]; // [rsp+40h] [rbp-268h] BYREF

  v25 = a3;
  v7 = 0;
  v23 = v26;
  v8 = 0;
  memset(v26, 0, sizeof(v26));
  NtfsInitializeIrpContextInternal(0LL, a2, 1, (__int64 *)&v23);
  v9 = *(_QWORD *)(a1 + 24);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 184);
    v11 = *(_QWORD *)(a1 + 32);
    v12 = *(_QWORD *)(v9 + 176);
    v24 = v12;
    if ( v11 )
      v13 = *(unsigned __int8 *)(v11 + 88);
    else
      v13 = 5;
  }
  else
  {
    v10 = 0LL;
    v12 = 0LL;
    v24 = 0LL;
    v13 = 1;
  }
  KeEnterCriticalRegion();
  v14 = v13 - 2;
  if ( !v14 || (v15 = v14 - 1) == 0 || v15 == 2 )
  {
    v16 = (__int64)v23;
    *((_QWORD *)v23 + 12) = v10;
    if ( v10 && (*(_DWORD *)(v10 + 24) & 0x20000) != 0 )
    {
      v17 = *(_DWORD *)(v16 + 16) | 0x100000;
    }
    else
    {
      v16 = (__int64)v23;
      v17 = *((_DWORD *)v23 + 4) & 0xFFEFFFFF;
    }
    *(_DWORD *)(v16 + 16) = v17;
    v18 = v12;
    if ( *(_WORD *)v12 != 1794 )
      v18 = *(_QWORD *)(v12 + 176);
    if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v18 + 104) + 64LL), a2) )
    {
      v8 = 1;
      if ( (*(_DWORD *)(v12 + 4) & 1) == 0 && (*(_DWORD *)(v9 + 496) & 0x1010000) == 0 )
      {
        v19 = *(_QWORD *)(v9 + 176);
        if ( !*(_QWORD *)(v19 + 320) )
        {
          NtfsFillBasicInfo(v25, v19, v9, (_QWORD *)(v12 + 128));
          v7 = 1;
          *(_QWORD *)(a4 + 8) = 40LL;
          *(_DWORD *)a4 = 0;
        }
      }
    }
  }
  if ( v8 )
  {
    if ( *(_WORD *)v12 == 1794 )
      v20 = (struct _ERESOURCE *)(*(_QWORD *)(v12 + 104) + 64LL);
    else
      v20 = *(struct _ERESOURCE **)(v12 + 8);
    ExReleaseResourceLite(v20);
  }
  NtfsCleanupIrpContext((__int64)v23, 0);
  KeLeaveCriticalRegion();
  return v7;
}
