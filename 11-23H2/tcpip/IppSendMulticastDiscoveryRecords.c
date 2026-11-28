/*
 * XREFs of IppSendMulticastDiscoveryRecords @ 0x1C00AA910
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00AA3DC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     IppPopGenericList @ 0x1C0047480 (IppPopGenericList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

__int64 __fastcall IppSendMulticastDiscoveryRecords(__int64 a1, __int64 a2, char *a3, __int64 a4)
{
  char *v5; // r13
  unsigned int v6; // r14d
  __int64 v7; // r15
  char v8; // bl
  __int64 *v9; // rdi
  unsigned int v10; // r8d
  __int64 v11; // r9
  unsigned int v12; // r10d
  int v13; // r12d
  int v14; // eax
  int v15; // ecx
  int v16; // edx
  unsigned int v17; // eax
  bool v18; // zf
  int v19; // eax
  char v20; // cl
  _QWORD *v21; // rax
  unsigned int v23; // eax
  unsigned int v24; // eax
  int v25; // r12d
  int v26; // r14d
  int v27; // edx
  _DWORD *Pool2; // rax
  _DWORD *v29; // r13
  unsigned int Size; // [rsp+30h] [rbp-38h]
  unsigned int v31; // [rsp+38h] [rbp-30h]
  size_t v32; // [rsp+40h] [rbp-28h]
  __int64 v33; // [rsp+48h] [rbp-20h] BYREF
  __int64 *v34; // [rsp+50h] [rbp-18h]
  char v36; // [rsp+B8h] [rbp+50h]

  v5 = a3;
  v36 = 0;
  v6 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v8 = 0;
  Size = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  memset(a3, 0, 0xC8uLL);
  v33 = 0LL;
  v34 = &v33;
  if ( !*(_QWORD *)a2 )
    return 0LL;
  do
  {
    v9 = IppPopGenericList(a2);
    v13 = *((_DWORD *)v9 + 3);
    v14 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
    if ( v6 )
    {
      v23 = v6 + v13 * v14 + *(unsigned __int16 *)(v7 + 62);
      if ( v23 > v10 )
      {
        v8 = v12;
        **(_QWORD **)(a2 + 8) = v9;
        *(_QWORD *)(a2 + 8) = v9;
      }
      else
      {
        v6 = v23;
        *v34 = (__int64)v9;
        v34 = v9;
        if ( *(_QWORD *)a2 == v11 )
          v8 = v12;
      }
    }
    else
    {
      v15 = *(unsigned __int16 *)(v7 + 62);
      v16 = *(unsigned __int16 *)(v7 + 60);
      v17 = v16 + v15 + v13 * v14;
      if ( v17 > v10 )
      {
        v24 = (v10 - v16 - v15) / Size;
        if ( !v24 )
          v24 = v12;
        *((_DWORD *)v9 + 3) = v24;
        v25 = v13 - v24;
        v31 = v24;
        v26 = *(unsigned __int16 *)(v7 + 62);
        v27 = *(unsigned __int16 *)(v7 + 60) + v24 * *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
        *v34 = (__int64)v9;
        v6 = v27 + v26;
        v34 = v9;
        if ( ((*((_DWORD *)v9 + 2) - 2) & 0xFFFFFFFD) != 0 )
        {
          v32 = Size * v25;
          Pool2 = (_DWORD *)ExAllocatePool2(64LL, v32 + 32, 1735290953LL);
          v29 = Pool2;
          if ( Pool2 )
          {
            Pool2[2] = *((_DWORD *)v9 + 2);
            Pool2[3] = v25;
            memmove(Pool2 + 4, v9 + 2, Size);
            memmove((char *)v29 + Size + 16, (char *)v9 + (v31 + 1) * Size + 16, v32);
            **(_QWORD **)(a2 + 8) = v29;
            *(_QWORD *)(a2 + 8) = v29;
          }
          v5 = a3;
        }
        goto LABEL_7;
      }
      v6 = v17;
      v8 = 0;
      *v34 = (__int64)v9;
      v18 = *(_QWORD *)a2 == v11;
      v34 = v9;
      if ( v18 )
        v8 = v12;
    }
    if ( !v8 )
    {
      v20 = v36;
      continue;
    }
LABEL_7:
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *))(v7 + 272))(a1, v6, v33, v5);
    v11 = 0LL;
    v20 = v36;
    v6 = 0;
    v8 = 0;
    if ( v19 >= 0 )
      v20 = 1;
    v36 = v20;
    if ( v33 )
    {
      do
      {
        v21 = IppPopGenericList((__int64)&v33);
        ExFreePoolWithTag(v21, 0);
        v11 = 0LL;
      }
      while ( v33 );
      v20 = v36;
    }
  }
  while ( *(_QWORD *)a2 != v11 );
  if ( v20 )
  {
    **(_QWORD **)(a4 + 8) = v5;
    *(_QWORD *)(a4 + 8) = v5 + 192;
  }
  return 0LL;
}
