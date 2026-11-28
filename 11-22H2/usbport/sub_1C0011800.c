/*
 * XREFs of sub_1C0011800 @ 0x1C0011800
 * Callers:
 *     sub_1C00128FC @ 0x1C00128FC (sub_1C00128FC.c)
 * Callees:
 *     sub_1C0010650 @ 0x1C0010650 (sub_1C0010650.c)
 *     sub_1C0011AD4 @ 0x1C0011AD4 (sub_1C0011AD4.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 */

__int64 __fastcall sub_1C0011800(__int64 a1, ULONG_PTR a2, _DWORD *a3, unsigned int *a4)
{
  bool v5; // zf
  _DWORD *v6; // rsi
  int v8; // r13d
  ULONG_PTR v9; // rdi
  KIRQL v10; // cl
  _DWORD *v11; // rax
  _DWORD *v12; // rbp
  unsigned int v13; // r12d
  unsigned int v14; // ebx
  unsigned int v15; // esi
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rdx
  unsigned int *v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  _DWORD v23[4]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v24; // [rsp+88h] [rbp+10h] BYREF
  _DWORD *v25; // [rsp+90h] [rbp+18h]
  unsigned int *v26; // [rsp+98h] [rbp+20h]

  v26 = a4;
  v25 = a3;
  v5 = *(_DWORD *)(a2 + 16) == 1346724712;
  v6 = a3;
  v23[0] = 0;
  v8 = 1;
  if ( !v5 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v9 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v9, 0x4F444648uLL, 0LL);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 2336));
  if ( (*(_DWORD *)(v9 + 1332) & 2) != 0 || (*(_DWORD *)(v9 + 1328) & 0x10) != 0 || (*(_DWORD *)(v9 + 1676) & 0x40) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 2336), v10);
    return 1LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 2336), v10);
  v11 = sub_1C0010650(a1);
  v12 = v11;
  if ( !v11 )
    return 1LL;
  v13 = (*(unsigned __int8 *)(*((_QWORD *)v11 + 133) + 2LL) >> 3) + 1;
  if ( !v6 || *a4 < v13 )
    return 2;
  sub_1C001FA40(v6, 0LL, *a4);
  if ( (*(_DWORD *)(v9 + 1332) & 2) != 0 )
    goto LABEL_26;
  if ( *(_BYTE *)(*((_QWORD *)v12 + 133) + 2LL) )
  {
    v14 = 1;
    while ( 1 )
    {
      v15 = v14;
      v24 = 0;
      v16 = sub_1C0011AD4(v9, (unsigned __int16)v14, &v24);
      v17 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 829124709;
        *(_QWORD *)(v18 + 8) = v24;
        *(_QWORD *)(v18 + 16) = v16;
        *(_QWORD *)(v18 + 24) = v14;
      }
      if ( v16 )
        return 2;
      if ( (v24 & 0x10000) != 0
        || (v24 & 0x20000) != 0
        || (v24 & 0x40000) != 0
        || (v24 & 0x80000) != 0
        || (v24 & 0x100000) != 0 )
      {
        v25[(unsigned __int64)v14 >> 5] |= 1 << (v14 & 0x1F);
        v8 = 0;
      }
      ++v14;
      if ( v15 >= *(unsigned __int8 *)(*((_QWORD *)v12 + 133) + 2LL) )
      {
        v6 = v25;
        break;
      }
    }
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)(v9 + 1096) + 328LL))(*(_QWORD *)(v9 + 1088), v23) )
  {
    if ( (v23[0] & 0x10000) != 0 || (v23[0] & 0x20000) != 0 )
    {
      *v6 |= 1u;
      v8 = 0;
    }
    else if ( v8 )
    {
LABEL_26:
      v19 = v26;
      goto LABEL_27;
    }
    v19 = v26;
    *v26 = v13;
LABEL_27:
    v20 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v20 + 40) )
    {
      v21 = *(_QWORD *)(v20 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
      *(_QWORD *)(v21 + 16) = *v19;
      *(_QWORD *)(v21 + 24) = v8;
      *(_DWORD *)v21 = 845901925;
      *(_QWORD *)(v21 + 8) = v6;
    }
    return (unsigned int)v8;
  }
  return 2;
}
