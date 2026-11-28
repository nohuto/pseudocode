/*
 * XREFs of sub_1C0031540 @ 0x1C0031540
 * Callers:
 *     sub_1C0031540 @ 0x1C0031540 (sub_1C0031540.c)
 *     sub_1C003187C @ 0x1C003187C (sub_1C003187C.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0015500 @ 0x1C0015500 (sub_1C0015500.c)
 *     sub_1C00158E0 @ 0x1C00158E0 (sub_1C00158E0.c)
 *     sub_1C002630C @ 0x1C002630C (sub_1C002630C.c)
 *     sub_1C0031540 @ 0x1C0031540 (sub_1C0031540.c)
 *     sub_1C003C154 @ 0x1C003C154 (sub_1C003C154.c)
 */

__int64 __fastcall sub_1C0031540(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v3; // esi
  __int64 v4; // rcx
  ULONG_PTR v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  KIRQL v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rbp
  __int64 v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rdi
  ULONG_PTR v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  void *v23; // rdi
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  if ( *(_QWORD *)(v1 + 40) )
  {
    v4 = *(_QWORD *)(v1 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32));
    *(_DWORD *)v4 = 826688370;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = a1;
  }
  v5 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v5, *(_DWORD *)v5, 0x4F444648u);
  if ( (*(_DWORD *)(v5 + 1320) & 0x10) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 64);
    v7 = *(int *)(v5 + 64);
    if ( *(_QWORD *)(v6 + 40) )
    {
      v8 = *(_QWORD *)(v6 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
      *(_DWORD *)v8 = 843465586;
      *(_QWORD *)(v8 + 8) = 0LL;
      *(_QWORD *)(v8 + 16) = v7;
      *(_QWORD *)(v8 + 24) = a1;
    }
    if ( (_DWORD)v7 == 1 )
    {
      v9 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v9 + 40) )
      {
        v10 = *(_QWORD *)(v9 + 40)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
        *(_DWORD *)v10 = 860242802;
        *(_QWORD *)(v10 + 8) = 0LL;
        *(_QWORD *)(v10 + 16) = 0LL;
        *(_QWORD *)(v10 + 24) = a1;
      }
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 2336));
      if ( (*(_DWORD *)(v5 + 1332) & 2) == 0 )
        v3 = sub_1C002630C(v5);
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 2336), v11);
      v12 = *(_QWORD *)(a1 + 64);
      v13 = v3;
      if ( *(_QWORD *)(v12 + 40) )
      {
        v14 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_DWORD *)v14 = 877020018;
        *(_QWORD *)(v14 + 8) = v3;
        *(_QWORD *)(v14 + 16) = 0LL;
        *(_QWORD *)(v14 + 24) = a1;
      }
      v15 = sub_1C00158E0(a1, 8);
      v16 = v15;
      if ( v15 )
      {
        if ( v3 )
        {
          v17 = v15[8];
          sub_1C00117B0(v17, *(_DWORD *)v17, 0x4F445052u);
          v18 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v18 + 40) )
          {
            v19 = *(_QWORD *)(v18 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
            *(_DWORD *)v19 = 893797234;
            *(_QWORD *)(v19 + 8) = v13;
            *(_QWORD *)(v19 + 16) = v16;
            *(_QWORD *)(v19 + 24) = a1;
          }
          sub_1C0015500(a1, v16, 8);
          return *(unsigned int *)(v17 + 1112);
        }
        sub_1C0015500(a1, v15, 8);
      }
      v21 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v21 + 40) )
      {
        v22 = *(_QWORD *)(v21 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
        *(_DWORD *)v22 = 910574450;
        *(_QWORD *)(v22 + 8) = v3;
        *(_QWORD *)(v22 + 16) = 0LL;
        *(_QWORD *)(v22 + 24) = a1;
      }
    }
    v3 = 0;
  }
  else if ( (*(_DWORD *)(v5 + 1328) & 0x100) != 0 )
  {
    v23 = (void *)sub_1C003C154(a1);
    v24 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v24 + 40) )
    {
      v25 = *(_QWORD *)(v24 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
      *(_DWORD *)v25 = 927351666;
      *(_QWORD *)(v25 + 8) = 0LL;
      *(_QWORD *)(v25 + 16) = 0LL;
      *(_QWORD *)(v25 + 24) = v23;
    }
    if ( v23 )
    {
      v26 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v26 + 40) )
      {
        v27 = *(_QWORD *)(v26 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
        *(_DWORD *)v27 = 1866875762;
        *(_QWORD *)(v27 + 8) = 0LL;
        *(_QWORD *)(v27 + 16) = v23;
        *(_QWORD *)(v27 + 24) = a1;
      }
      v3 = sub_1C0031540(v23);
      ObfDereferenceObject(v23);
    }
  }
  v28 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v28 + 40) )
  {
    v29 = *(_QWORD *)(v28 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
    *(_DWORD *)v29 = 2017870706;
    *(_QWORD *)(v29 + 8) = v3;
    *(_QWORD *)(v29 + 16) = 0LL;
    *(_QWORD *)(v29 + 24) = a1;
  }
  return v3;
}
