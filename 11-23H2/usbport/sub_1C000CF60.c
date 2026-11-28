/*
 * XREFs of sub_1C000CF60 @ 0x1C000CF60
 * Callers:
 *     sub_1C0009D60 @ 0x1C0009D60 (sub_1C0009D60.c)
 *     sub_1C00309C8 @ 0x1C00309C8 (sub_1C00309C8.c)
 * Callees:
 *     sub_1C000366C @ 0x1C000366C (sub_1C000366C.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1C000CF60(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rsi
  ULONG_PTR i; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  ULONG_PTR v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rdx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  bool v23; // zf
  _QWORD *v24; // rax
  __int64 v25; // rax
  unsigned int v26; // ebp
  KIRQL v27; // bl

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  for ( i = *(_QWORD *)(v2 + 4376); i != v2 + 4376; i = *(_QWORD *)i )
  {
    v6 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v6 + 40) )
    {
      v7 = *(_QWORD *)(v6 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
      *(_DWORD *)v7 = 810373748;
      *(_QWORD *)(v7 + 8) = i;
      *(_QWORD *)(v7 + 16) = 0LL;
      *(_QWORD *)(v7 + 24) = i;
    }
    if ( *(_DWORD *)(i + 16) != 1668310104 )
      KeBugCheckEx(0xFEu, 6uLL, i, 0x63706458uLL, 0LL);
    v8 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v8 + 40) )
    {
      v9 = *(_QWORD *)(v8 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
      *(_DWORD *)v9 = 843928180;
      *(_QWORD *)(v9 + 8) = *(_QWORD *)(i + 232);
      *(_QWORD *)(v9 + 16) = a2;
      *(_QWORD *)(v9 + 24) = i;
      v8 = *(_QWORD *)(a1 + 64);
    }
    v10 = *(_QWORD *)(i + 232);
    if ( v10 && v10 == a2 )
    {
      v11 = *(_QWORD *)(a2 + 16);
      if ( *(_QWORD *)(v8 + 40) )
      {
        v12 = *(_QWORD *)(v8 + 40)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
        *(_DWORD *)v12 = 860705396;
        *(_QWORD *)(v12 + 8) = v11;
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = i;
      }
      v13 = *(_QWORD *)(a1 + 64);
      if ( v11 == v2 + 4432 )
      {
        if ( *(_QWORD *)(v13 + 40) )
        {
          v14 = *(_QWORD *)(v13 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
          *(_DWORD *)v14 = 877482612;
          *(_QWORD *)(v14 + 8) = 0LL;
          *(_QWORD *)(v14 + 16) = 0LL;
          *(_QWORD *)(v14 + 24) = i;
        }
        *(_QWORD *)(i + 232) = 0LL;
      }
      else
      {
        v15 = v11 - 16;
        if ( *(_QWORD *)(v13 + 40) )
        {
          v16 = *(_QWORD *)(v13 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
          *(_DWORD *)v16 = 894259828;
          *(_QWORD *)(v16 + 8) = v15;
          *(_QWORD *)(v16 + 16) = 0LL;
          *(_QWORD *)(v16 + 24) = i;
        }
        sub_1C00117B0(v15);
        *(_QWORD *)(i + 232) = v15;
      }
    }
  }
  v17 = *(_QWORD *)(a2 + 16);
  v18 = (_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(v17 + 8) != a2 + 16 || (v19 = *(_QWORD **)(a2 + 24), (_QWORD *)*v19 != v18) )
    __fastfail(3u);
  *v19 = v17;
  *(_QWORD *)(v17 + 8) = v19;
  *v18 = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  v20 = *(_DWORD *)(a2 + 124);
  if ( !v20 )
  {
LABEL_27:
    v23 = (*(_DWORD *)(v2 + 4476))-- == 1;
    if ( v23 )
      sub_1C000366C((_QWORD *)v2, *(_DWORD *)(v2 + 4472), 0);
    goto LABEL_29;
  }
  v21 = v20 - 1;
  if ( v21 )
  {
    v22 = v21 - 1;
    if ( v22 )
    {
      if ( v22 != 1 )
        goto LABEL_29;
      goto LABEL_27;
    }
  }
  v23 = (*(_DWORD *)(v2 + 4472))-- == 1;
  if ( v23 )
  {
    v25 = *(_QWORD *)(v2 + 1096);
    v26 = *(_DWORD *)(v2 + 4476);
    if ( *(_DWORD *)(v25 + 32) >= 0x12Cu )
    {
      if ( *(_QWORD *)(v25 + 728) )
      {
        v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4696));
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(v2 + 1096) + 728LL))(
          *(_QWORD *)(v2 + 1088),
          0LL,
          v26);
        KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4696), v27);
      }
    }
  }
LABEL_29:
  v24 = (_QWORD *)(v2 + 4432);
  if ( (_QWORD *)*v24 == v24 )
    LODWORD(v24) = KeSetEvent((PRKEVENT)(v2 + 4448), 0, 0);
  return (int)v24;
}
