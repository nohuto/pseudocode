/*
 * XREFs of sub_1C0001440 @ 0x1C0001440
 * Callers:
 *     sub_1C0001010 @ 0x1C0001010 (sub_1C0001010.c)
 *     sub_1C00025FC @ 0x1C00025FC (sub_1C00025FC.c)
 *     sub_1C00172D0 @ 0x1C00172D0 (sub_1C00172D0.c)
 *     sub_1C0019F00 @ 0x1C0019F00 (sub_1C0019F00.c)
 *     sub_1C001C340 @ 0x1C001C340 (sub_1C001C340.c)
 * Callees:
 *     sub_1C000BF50 @ 0x1C000BF50 (sub_1C000BF50.c)
 *     sub_1C0011E50 @ 0x1C0011E50 (sub_1C0011E50.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C0025F5C @ 0x1C0025F5C (sub_1C0025F5C.c)
 */

void __fastcall sub_1C0001440(__int64 a1)
{
  __int64 v1; // rbx
  __int64 TimeIncrement; // r10
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r8
  unsigned int v7; // esi
  KIRQL v8; // r13
  KIRQL v9; // al
  KSPIN_LOCK *v10; // rcx
  __int64 v11; // rdx
  _QWORD *v12; // r13
  _QWORD *v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  _DWORD *v22; // rbp
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rax
  KIRQL v28; // si
  int v29; // edi
  bool v30; // zf
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // ecx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // [rsp+38h] [rbp-50h]
  KIRQL v42; // [rsp+90h] [rbp+8h]
  int v43; // [rsp+98h] [rbp+10h]
  unsigned int v44; // [rsp+A0h] [rbp+18h]
  _QWORD *v45; // [rsp+A8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4608));
  *(_DWORD *)(v1 + 4616) = 1;
  TimeIncrement = KeQueryTimeIncrement();
  v4 = MEMORY[0xFFFFF78000000320];
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v6 + 8) = SHIDWORD(v4);
    *(_QWORD *)(v6 + 16) = (unsigned int)v4;
    *(_DWORD *)v6 = 812083299;
    *(_QWORD *)(v6 + 24) = TimeIncrement;
  }
  v7 = 0;
  v43 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(v1 + 1096) + 232LL) )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    v10 = (KSPIN_LOCK *)(v1 + 2336);
    if ( (*(_DWORD *)(v1 + 1332) & 2) != 0 )
    {
      v7 = -1;
      v43 = -1;
      KeReleaseSpinLock(v10, v9);
    }
    else
    {
      KeReleaseSpinLock(v10, v9);
      if ( (*(_DWORD *)(v1 + 1676) & 0x46) != 0 )
        v7 = -1;
      else
        v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(v1 + 1096) + 232LL))(*(_QWORD *)(v1 + 1088));
      v43 = v7;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v8);
  }
  v11 = *(_QWORD *)(a1 + 64);
  v12 = (_QWORD *)(v1 + 4568);
  v13 = *(_QWORD **)(v1 + 4568);
  v45 = v13;
  if ( *(_QWORD *)(v11 + 40) )
  {
    v14 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    v15 = v7;
    *(_DWORD *)v14 = 728982894;
    *(_QWORD *)(v14 + 8) = v13;
    *(_QWORD *)(v14 + 16) = v12;
    *(_QWORD *)(v14 + 24) = v7;
  }
  else
  {
    v15 = v7;
  }
  v41 = v15;
  if ( v13 != v12 )
  {
    while ( 1 )
    {
      v22 = v13 - 41;
      v44 = 6;
      if ( *((_DWORD *)v13 - 78) != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v13 - 41), 0x50456368uLL, 0LL);
      v23 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v23 + 40) )
      {
        v24 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v24 = 846423406;
        *(_QWORD *)(v24 + 8) = v13;
        *(_QWORD *)(v24 + 16) = v22;
        *(_QWORD *)(v24 + 24) = 0LL;
      }
      v25 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v25 + 40) )
      {
        v26 = *(_QWORD *)(v25 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
        *(_DWORD *)v26 = 1399285859;
        *(_QWORD *)(v26 + 8) = v22;
        *(_QWORD *)(v26 + 16) = v15;
        *(_QWORD *)(v26 + 24) = (unsigned int)v22[21];
      }
      if ( v22[24] == 11 )
        goto LABEL_38;
      if ( (v22[8] & 0x40) != 0 )
      {
        v27 = *(_QWORD *)(v1 + 1096);
        if ( *(_DWORD *)(v27 + 32) >= 0x12Cu )
        {
          if ( *(_QWORD *)(v27 + 736) )
          {
            if ( (*(_DWORD *)(v1 + 1676) & 0x40) != 0 )
              goto LABEL_38;
            v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
            v29 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)(v1 + 1096) + 736LL))(
                    *(_QWORD *)(v1 + 1088),
                    v22 + 178);
            KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v28);
            v7 = v43;
            v30 = v29 == 0;
            v13 = v45;
            if ( !v30 )
              goto LABEL_38;
            v15 = v41;
          }
        }
      }
      if ( (v22[8] & 0x20) != 0 )
      {
        v34 = v22[21];
        if ( v34 == -1 || v7 - v34 - 1 < 0x7FFFFFFF )
        {
          v37 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v37 + 40) )
          {
            v38 = *(_QWORD *)(v37 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
            *(_DWORD *)v38 = 879977838;
            *(_QWORD *)(v38 + 8) = v15;
            *(_QWORD *)(v38 + 16) = v22;
            *(_QWORD *)(v38 + 24) = (unsigned int)v22[21];
          }
          goto LABEL_38;
        }
        if ( (unsigned int)sub_1C0025F5C(v1, v22) == 101 )
          break;
      }
      v31 = *(_DWORD *)(v1 + 1676);
      if ( (v31 & 2) != 0 || (v31 & 4) != 0 )
      {
        v39 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v39 + 40) )
        {
          v40 = *(_QWORD *)(v39 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
          *(_DWORD *)v40 = 913532270;
          *(_QWORD *)(v40 + 8) = 0LL;
          *(_QWORD *)(v40 + 16) = v22;
          *(_QWORD *)(v40 + 24) = 0LL;
        }
        v44 = 10;
LABEL_38:
        v32 = *(_QWORD *)(a1 + 64);
        v13 = (_QWORD *)*v13;
        v45 = v13;
        if ( *(_QWORD *)(v32 + 40) )
        {
          v33 = *(_QWORD *)(v32 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
          *(_DWORD *)v33 = 863200622;
          *(_QWORD *)(v33 + 8) = v13;
          *(_QWORD *)(v33 + 16) = v22;
          *(_QWORD *)(v33 + 24) = 0LL;
        }
        sub_1C0011E50(a1, v22);
        sub_1C000BF50(a1, v22, v44, 0LL, 0LL, 0LL);
        goto LABEL_36;
      }
      v13 = (_QWORD *)*v13;
      v45 = v13;
LABEL_36:
      v15 = v7;
      if ( v13 == v12 )
        goto LABEL_13;
    }
    v35 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v35 + 40) )
    {
      v36 = *(_QWORD *)(v35 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
      *(_DWORD *)v36 = 896755054;
      *(_QWORD *)(v36 + 8) = 0LL;
      *(_QWORD *)(v36 + 16) = v22;
      *(_QWORD *)(v36 + 24) = 101LL;
    }
    goto LABEL_38;
  }
LABEL_13:
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 762537326;
    *(_QWORD *)(v17 + 8) = 0LL;
    *(_QWORD *)(v17 + 16) = 0LL;
    *(_QWORD *)(v17 + 24) = 0LL;
  }
  v18 = MEMORY[0xFFFFF78000000320];
  v19 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_QWORD *)(v20 + 8) = SHIDWORD(v18);
    *(_QWORD *)(v20 + 16) = (unsigned int)v18;
    *(_DWORD *)v20 = 1516726371;
    *(_QWORD *)(v20 + 24) = 0LL;
  }
  v21 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v21 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v21 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v21 + 4608), v42);
}
