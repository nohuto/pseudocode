/*
 * XREFs of sub_1C001C0D0 @ 0x1C001C0D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00035C4 @ 0x1C00035C4 (sub_1C00035C4.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C003B6B0 @ 0x1C003B6B0 (sub_1C003B6B0.c)
 *     sub_1C003CD78 @ 0x1C003CD78 (sub_1C003CD78.c)
 */

char __fastcall sub_1C001C0D0(__int64 a1, ULONG_PTR a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  KIRQL v6; // al
  ULONG_PTR v7; // rbp
  KIRQL v8; // r14
  KIRQL v9; // al
  KIRQL v10; // r15
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned __int16 v19; // ax
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // r8d
  const wchar_t *v23; // r9
  const wchar_t *v24; // rcx
  __int64 v25; // rdx
  int v26; // ecx
  __int64 v28; // [rsp+40h] [rbp-48h] BYREF
  __int64 v29; // [rsp+48h] [rbp-40h]
  __int64 v30; // [rsp+50h] [rbp-38h]

  v28 = 0LL;
  v29 = 0LL;
  if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) )
    v28 = sub_1C003CD78();
  if ( *(_DWORD *)(a2 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x63706458uLL, 0LL);
  v3 = *(_QWORD *)(a2 + 216);
  v4 = *(_QWORD *)(v3 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 809657464;
    *(_QWORD *)(v5 + 8) = a2;
    *(_QWORD *)(v5 + 16) = v3;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = KfRaiseIrql(2u);
  v7 = *(_QWORD *)(v3 + 64);
  v8 = v6;
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4608));
  *(_DWORD *)(v7 + 4616) = 1;
  v10 = v9;
  *(_DWORD *)(a2 + 296) = 1;
  v11 = *(_QWORD *)(v3 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 846685304;
    *(_QWORD *)(v12 + 8) = a2;
    *(_QWORD *)(v12 + 16) = v3;
    *(_QWORD *)(v12 + 24) = *(int *)(a2 + 316);
  }
  v13 = *(_DWORD *)(a2 + 316);
  v14 = *(_QWORD *)(v3 + 64);
  if ( v13 == 2 )
  {
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v15 = 880239736;
      *(_QWORD *)(v15 + 8) = a2;
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_QWORD *)(v15 + 24) = 0LL;
    }
    v16 = *(_QWORD *)(v3 + 64);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 812929912;
      *(_QWORD *)(v17 + 8) = a2;
      *(_QWORD *)(v17 + 16) = 8LL;
      *(_QWORD *)(v17 + 24) = 3LL;
    }
    v18 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
    *(_DWORD *)(a2 + 320) = v18;
    v18 *= 2LL;
    *(_DWORD *)(a2 + 8 * v18 + 324) = 8;
    *(_DWORD *)(a2 + 8 * v18 + 328) = *(_DWORD *)(a2 + 316);
    *(_DWORD *)(a2 + 8 * v18 + 332) = 3;
    *(_DWORD *)(a2 + 316) = 3;
    *(_QWORD *)(a2 + 208) = KeGetCurrentThread();
    (*(void (__fastcall **)(__int64, ULONG_PTR, _QWORD))(a2 + 304))(v3, a2, v10);
  }
  else
  {
    if ( v13 == 6 )
    {
      if ( *(_QWORD *)(v14 + 40) )
      {
        v21 = *(_QWORD *)(v14 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
        *(_DWORD *)v21 = 913794168;
        *(_QWORD *)(v21 + 8) = a2;
        *(_QWORD *)(v21 + 16) = 0LL;
        *(_QWORD *)(v21 + 24) = 0LL;
      }
      sub_1C00035C4(v3, a2, 8, 7);
    }
    else if ( *(_QWORD *)(v14 + 40) )
    {
      v20 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v20 = 947348600;
      *(_QWORD *)(v20 + 8) = a2;
      *(_QWORD *)(v20 + 16) = 0LL;
      *(_QWORD *)(v20 + 24) = *(int *)(a2 + 316);
    }
    *(_DWORD *)(a2 + 296) = 0;
    sub_1C00123F0(v3, v10);
  }
  KeLowerIrql(v8);
  LOBYTE(v19) = dword_1C004979C;
  if ( dword_1C004979C )
  {
    LOBYTE(v19) = EtwEventEnabled(RegHandle, &EventDescriptor);
    if ( (_BYTE)v19 )
    {
      if ( v28 )
      {
        v29 = sub_1C003CD78();
        v23 = L"HCINTDPC";
        v30 = v29 - v28;
        v24 = L"HCINTDPC";
        v25 = 0x7FFFLL;
        do
        {
          if ( !*v24 )
            break;
          ++v24;
          --v25;
        }
        while ( v25 );
        v26 = -1073741811;
        if ( v25 )
        {
          v26 = 0;
          v19 = 2 * (0x7FFF - v25);
        }
        else
        {
          LODWORD(v23) = 0;
          v19 = 0;
        }
        if ( v26 >= 0 )
          LOBYTE(v19) = sub_1C003B6B0(v3, (unsigned int)&v28, v22, (_DWORD)v23, v19);
      }
    }
  }
  return v19;
}
