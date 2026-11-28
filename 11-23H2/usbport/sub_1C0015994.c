/*
 * XREFs of sub_1C0015994 @ 0x1C0015994
 * Callers:
 *     sub_1C000DDC0 @ 0x1C000DDC0 (sub_1C000DDC0.c)
 * Callees:
 *     sub_1C0010650 @ 0x1C0010650 (sub_1C0010650.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0015D9C @ 0x1C0015D9C (sub_1C0015D9C.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 *     sub_1C003F944 @ 0x1C003F944 (sub_1C003F944.c)
 */

__int64 __fastcall sub_1C0015994(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  ULONG_PTR v4; // r14
  unsigned int v9; // ebp
  __int64 v10; // rdi
  _QWORD *v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  _QWORD *v14; // r9
  __int64 v15; // rcx
  __int16 v16; // ax
  __int64 v17; // rdx
  __int64 v18; // rcx
  BOOL v19; // esi
  unsigned int v20; // edx
  char v21; // r8
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned int v25; // eax
  unsigned int v26; // ebx
  __int64 v27; // rdx
  KSPIN_LOCK *v28; // rdi
  KIRQL v29; // al
  __int64 v30; // rdx
  KIRQL v31; // bl
  unsigned int v32; // eax

  v4 = *(_QWORD *)(a1 + 64);
  v9 = 2;
  v10 = 0LL;
  sub_1C00117B0(v4, *(_DWORD *)v4, 0x4F444648u);
  v11 = sub_1C0010650(a1);
  v13 = *(_QWORD *)(a1 + 64);
  v14 = v11;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v15 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v15 = 1296257906;
    *(_QWORD *)(v15 + 8) = a2;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
  }
  switch ( *(_BYTE *)(a2 + 1) )
  {
    case 0:
      if ( *a4 >= 2 && !*(_WORD *)(a2 + 2) && *(_WORD *)(a2 + 6) == 2 && !*(_WORD *)(a2 + 4) && *(char *)a2 < 0 )
      {
        v32 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD *))(*(_QWORD *)(v4 + 1096) + 312LL))(
                *(_QWORD *)(v4 + 1088),
                a3,
                v12,
                v11);
        *a4 = 2;
        return (unsigned int)sub_1C003F944(v32);
      }
      return v9;
    case 1:
      if ( *(_WORD *)(a2 + 4) || *(_WORD *)(a2 + 6) || *(char *)a2 < 0 || *(_WORD *)(a2 + 2) != 1 )
        return v9;
      v28 = (KSPIN_LOCK *)(v4 + 4704);
      v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
      v30 = 0LL;
LABEL_54:
      v31 = v29;
      v9 = sub_1C0015D9C(v4, v30);
      KeReleaseSpinLock(v28, v31);
      return v9;
    case 3:
      if ( *(_WORD *)(a2 + 4) || *(_WORD *)(a2 + 6) || *(char *)a2 < 0 || *(_WORD *)(a2 + 2) != 1 )
        return v9;
      v28 = (KSPIN_LOCK *)(v4 + 4704);
      v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
      v30 = 1LL;
      goto LABEL_54;
  }
  if ( *(_BYTE *)(a2 + 1) != 5 )
  {
    if ( *(_BYTE *)(a2 + 1) != 6 )
    {
      if ( *(_BYTE *)(a2 + 1) != 8 )
      {
        if ( *(_BYTE *)(a2 + 1) == 9 && !*(_WORD *)(a2 + 4) && !*(_WORD *)(a2 + 6) && *(char *)a2 >= 0 )
        {
          v16 = *(_WORD *)(a2 + 2);
          if ( v16 == 35 || !v16 )
          {
            *((_BYTE *)v14 + 1040) = v16;
            v9 = 0;
            v17 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v17 + 40) )
            {
              v18 = *(_QWORD *)(v17 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
              *(_DWORD *)v18 = 1128616818;
              *(_QWORD *)(v18 + 8) = *((unsigned __int8 *)v14 + 1040);
LABEL_43:
              *(_QWORD *)(v18 + 16) = 0LL;
              *(_QWORD *)(v18 + 24) = 0LL;
              return v9;
            }
          }
        }
        return v9;
      }
      if ( *(_WORD *)(a2 + 2) || *(_WORD *)(a2 + 4) || *(_WORD *)(a2 + 6) != 1 || *(char *)a2 >= 0 )
        return v9;
      v19 = *a4 != 0;
      sub_1C001F740(a3, v11 + 130, *a4 != 0);
      *a4 = v19;
      return 0;
    }
    v20 = 0;
    v21 = *(_BYTE *)(a2 + 2);
    if ( *(_BYTE *)(a2 + 3) == 1 )
    {
      if ( v21 )
        goto LABEL_33;
      if ( *(char *)a2 >= 0 )
        goto LABEL_33;
      v24 = *(_QWORD *)(a1 + 64);
      v10 = v11[131];
      v20 = 18;
      if ( !*(_QWORD *)(v24 + 40) )
        goto LABEL_33;
      v23 = *(_QWORD *)(v24 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
      *(_DWORD *)v23 = 1396983666;
      *(_QWORD *)(v23 + 16) = 18LL;
    }
    else
    {
      if ( *(_BYTE *)(a2 + 3) != 2 )
        goto LABEL_33;
      if ( v21 )
        goto LABEL_33;
      if ( *(char *)a2 >= 0 )
        goto LABEL_33;
      v22 = *(_QWORD *)(a1 + 64);
      v20 = 25;
      v10 = v11[132];
      if ( !*(_QWORD *)(v22 + 40) )
        goto LABEL_33;
      v23 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v23 = 1396918130;
      *(_QWORD *)(v23 + 16) = 25LL;
    }
    *(_QWORD *)(v23 + 24) = 0LL;
    *(_QWORD *)(v23 + 8) = v10;
LABEL_33:
    if ( !v10 )
      return v9;
    v25 = *a4;
    if ( *a4 >= v20 )
      v25 = v20;
    v26 = v25;
    sub_1C001F740(a3, v10, v25);
    *a4 = v26;
    return 0;
  }
  if ( !*(_WORD *)(a2 + 4) && !*(_WORD *)(a2 + 6) && *(char *)a2 >= 0 )
  {
    v9 = 0;
    *(_WORD *)(v11[128] + 4LL) = *(unsigned __int8 *)(a2 + 2);
    v27 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v27 + 40) )
    {
      v18 = *(_QWORD *)(v27 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
      *(_DWORD *)v18 = 1145131890;
      *(_QWORD *)(v18 + 8) = 0LL;
      goto LABEL_43;
    }
  }
  return v9;
}
