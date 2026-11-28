/*
 * XREFs of sub_1C003EC20 @ 0x1C003EC20
 * Callers:
 *     sub_1C003DD8C @ 0x1C003DD8C (sub_1C003DD8C.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0011AD4 @ 0x1C0011AD4 (sub_1C0011AD4.c)
 *     sub_1C00190BC @ 0x1C00190BC (sub_1C00190BC.c)
 *     sub_1C001E3C8 @ 0x1C001E3C8 (sub_1C001E3C8.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C003B788 @ 0x1C003B788 (sub_1C003B788.c)
 *     sub_1C003CE10 @ 0x1C003CE10 (sub_1C003CE10.c)
 *     sub_1C003F700 @ 0x1C003F700 (sub_1C003F700.c)
 */

NTSTATUS __fastcall sub_1C003EC20(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4)
{
  ULONG_PTR v4; // r14
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  int *v12; // rbx
  KIRQL v13; // bl
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  KIRQL v19; // bl
  unsigned int v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  KIRQL v27; // bl
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned int v35; // [rsp+80h] [rbp+40h] BYREF
  int v36; // [rsp+90h] [rbp+50h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v4, *(_DWORD *)v4, 0x4F444648u);
  v9 = *(_QWORD *)(a1 + 64);
  v36 = 0;
  v35 = 0;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 1886614098;
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = *a4;
  }
  sub_1C001E3C8(a1, &stru_1C0044420, v9, (__int64)a4, 2);
  if ( !(unsigned __int8)sub_1C003F700(a1, *a4) )
    goto LABEL_23;
  if ( !sub_1C003CE10(a1) )
  {
    v36 = 3;
    goto LABEL_24;
  }
  if ( !a2 || (v12 = *(int **)(a2 + 64), sub_1C00117B0((ULONG_PTR)v12, *v12, 0x4F445052u), v12[16] == 6) )
  {
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v4 + 1096) + 344LL))(*(_QWORD *)(v4 + 1088), *a4);
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v13);
    sub_1C00190BC(v14, 0x264u);
    sub_1C0011AD4(v4, *a4, (int *)&v35);
    v16 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 829649490;
      *(_QWORD *)(v17 + 8) = 0LL;
      *(_QWORD *)(v17 + 16) = 0LL;
      *(_QWORD *)(v17 + 24) = v35;
    }
    sub_1C003B788(a1, &stru_1C0044380, v15, (__int64)a4, 2, (__int64)&v35);
    if ( (v35 & 1) != 0 )
    {
      sub_1C00190BC(v18, 0x64u);
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v4 + 1096) + 336LL))(*(_QWORD *)(v4 + 1088), *a4);
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v19);
      v20 = 0;
      sub_1C00190BC(v21, 0x32u);
      sub_1C0011AD4(v4, *a4, (int *)&v35);
      v24 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v22 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v22 = 846426706;
        *(_QWORD *)(v22 + 8) = 0LL;
        *(_QWORD *)(v22 + 16) = 0LL;
        *(_QWORD *)(v22 + 24) = v35;
      }
      while ( (v35 & 0x100000) == 0 && v20 < 0x14 )
      {
        ++v20;
        sub_1C00190BC(v22, 5u);
        sub_1C0011AD4(v4, *a4, (int *)&v35);
      }
      v25 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v25 + 40) )
      {
        v26 = *(_QWORD *)(v25 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
        *(_DWORD *)v26 = 863203922;
        *(_QWORD *)(v26 + 8) = 0LL;
        *(_QWORD *)(v26 + 16) = v20;
        *(_QWORD *)(v26 + 24) = v35;
      }
      sub_1C003B788(a1, &stru_1C0044370, v23, (__int64)a4, 2, (__int64)&v35);
      if ( (v35 & 0x100000) != 0 )
      {
        v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v4 + 1096) + 408LL))(*(_QWORD *)(v4 + 1088), *a4);
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v27);
        sub_1C0011AD4(v4, *a4, (int *)&v35);
        v29 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v29 + 40) )
        {
          v30 = *(_QWORD *)(v29 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
          *(_DWORD *)v30 = 879981138;
          *(_QWORD *)(v30 + 8) = 0LL;
          *(_QWORD *)(v30 + 16) = 0LL;
          *(_QWORD *)(v30 + 24) = v35;
        }
        sub_1C003B788(a1, &stru_1C0044450, v28, (__int64)a4, 2, (__int64)&v35);
        sub_1C00190BC(v31, 0xAu);
      }
    }
    else
    {
      v36 = 10;
    }
  }
  else
  {
LABEL_23:
    v36 = 5;
  }
LABEL_24:
  a4[1] = v35;
  v32 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v32 + 40) )
  {
    v33 = *(_QWORD *)(v32 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
    *(_DWORD *)v33 = 1047753298;
    *(_QWORD *)(v33 + 8) = 0LL;
    *(_QWORD *)(v33 + 16) = v35;
    *(_QWORD *)(v33 + 24) = v36;
  }
  *(_DWORD *)(a3 + 4) = v36;
  return sub_1C003B788(a1, &stru_1C0044290, v11, (__int64)a4, 2, (__int64)&v36);
}
