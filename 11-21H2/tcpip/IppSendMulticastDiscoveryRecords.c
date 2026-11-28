/*
 * XREFs of IppSendMulticastDiscoveryRecords @ 0x1C003F03C
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C003EAFC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     IppPopGenericList @ 0x1C0040068 (IppPopGenericList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall IppSendMulticastDiscoveryRecords(__int64 a1, __int64 a2, char *a3, __int64 a4)
{
  char *v5; // r13
  unsigned int v6; // r14d
  __int64 v7; // r15
  char v8; // bl
  int *v9; // rdx
  __int64 *v10; // rdi
  unsigned int v11; // r8d
  __int64 v12; // r9
  unsigned int v13; // r10d
  int v14; // r12d
  int v15; // eax
  int v16; // ecx
  unsigned int v17; // eax
  bool v18; // zf
  int v19; // eax
  char v20; // cl
  void *v21; // rax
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
  v9 = &Ipv4Global;
  v33 = 0LL;
  v34 = &v33;
  if ( !*(_QWORD *)a2 )
    return 0LL;
  do
  {
    v10 = (__int64 *)IppPopGenericList(a2, v9);
    v14 = *((_DWORD *)v10 + 3);
    v15 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
    if ( v6 )
    {
      v23 = v6 + v14 * v15 + *(unsigned __int16 *)(v7 + 62);
      if ( v23 > v11 )
      {
        v8 = v13;
        **(_QWORD **)(a2 + 8) = v10;
        *(_QWORD *)(a2 + 8) = v10;
      }
      else
      {
        v6 = v23;
        *v34 = (__int64)v10;
        v34 = v10;
        if ( *(_QWORD *)a2 == v12 )
          v8 = v13;
      }
    }
    else
    {
      v16 = *(unsigned __int16 *)(v7 + 62);
      v9 = (int *)*(unsigned __int16 *)(v7 + 60);
      v17 = (_DWORD)v9 + v16 + v14 * v15;
      if ( v17 > v11 )
      {
        v24 = (v11 - v16 - (unsigned int)v9) / Size;
        if ( !v24 )
          v24 = v13;
        *((_DWORD *)v10 + 3) = v24;
        v25 = v14 - v24;
        v31 = v24;
        v26 = *(unsigned __int16 *)(v7 + 62);
        v27 = *(unsigned __int16 *)(v7 + 60) + v24 * *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
        *v34 = (__int64)v10;
        v6 = v27 + v26;
        v34 = v10;
        if ( ((*((_DWORD *)v10 + 2) - 2) & 0xFFFFFFFD) != 0 )
        {
          v32 = Size * v25;
          Pool2 = (_DWORD *)ExAllocatePool2(64LL, v32 + 32, 1735290953LL);
          v29 = Pool2;
          if ( Pool2 )
          {
            Pool2[2] = *((_DWORD *)v10 + 2);
            Pool2[3] = v25;
            memmove(Pool2 + 4, v10 + 2, Size);
            memmove((char *)v29 + Size + 16, (char *)v10 + (v31 + 1) * Size + 16, v32);
            **(_QWORD **)(a2 + 8) = v29;
            *(_QWORD *)(a2 + 8) = v29;
          }
          v5 = a3;
        }
        goto LABEL_7;
      }
      v6 = v17;
      v8 = 0;
      *v34 = (__int64)v10;
      v18 = *(_QWORD *)a2 == v12;
      v34 = v10;
      if ( v18 )
        v8 = v13;
    }
    if ( !v8 )
    {
      v20 = v36;
      continue;
    }
LABEL_7:
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *))(v7 + 272))(a1, v6, v33, v5);
    v12 = 0LL;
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
        v21 = (void *)IppPopGenericList(&v33, v9);
        ExFreePoolWithTag(v21, 0);
        v12 = 0LL;
      }
      while ( v33 );
      v20 = v36;
    }
  }
  while ( *(_QWORD *)a2 != v12 );
  if ( v20 )
  {
    **(_QWORD **)(a4 + 8) = v5;
    *(_QWORD *)(a4 + 8) = v5 + 192;
  }
  return 0LL;
}
