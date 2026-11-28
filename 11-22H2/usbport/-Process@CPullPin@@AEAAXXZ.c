/*
 * XREFs of ?Process@CPullPin@@AEAAXXZ @ 0x1C001835C
 * Callers:
 *     sub_1C001828C @ 0x1C001828C (sub_1C001828C.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0011AD4 @ 0x1C0011AD4 (sub_1C0011AD4.c)
 *     sub_1C0018754 @ 0x1C0018754 (sub_1C0018754.c)
 *     sub_1C00190BC @ 0x1C00190BC (sub_1C00190BC.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPullPin::Process(CPullPin *this)
{
  ULONG_PTR v1; // rsi
  int v3; // edx
  KIRQL v4; // al
  __int64 v5; // rdx
  __int64 v6; // r15
  unsigned int v7; // ebx
  __int64 v8; // rcx
  int v9; // r12d
  unsigned __int16 v10; // di
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // eax
  unsigned int v16; // edi
  unsigned int *v17; // rax
  __int64 v18; // rcx
  unsigned int *v19; // r12
  __int64 v20; // rdx
  __int64 v21; // rcx
  signed __int32 v22; // edx
  __int64 v23; // r8
  signed __int32 v24; // edx
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // r8
  KIRQL v28; // bl
  KIRQL v29; // bl
  bool v30; // zf
  ULONG_PTR v31; // r15
  KIRQL v32; // al
  KSPIN_LOCK *v33; // rcx
  int v34; // eax
  unsigned __int16 v35; // di
  PVOID v36; // rsi
  unsigned int v37; // r12d
  int v38; // eax
  __int64 v39; // r8
  __int64 v40; // rdx
  KIRQL v41; // bl
  __int64 v42; // r8
  unsigned __int16 v43; // [rsp+20h] [rbp-50h]
  unsigned int v44; // [rsp+20h] [rbp-50h]
  unsigned __int16 v45; // [rsp+20h] [rbp-50h]
  unsigned int v46; // [rsp+24h] [rbp-4Ch] BYREF
  int v47; // [rsp+28h] [rbp-48h]
  int v48; // [rsp+2Ch] [rbp-44h]
  int v49; // [rsp+30h] [rbp-40h]
  unsigned int v50; // [rsp+34h] [rbp-3Ch]
  PVOID Object; // [rsp+38h] [rbp-38h]
  unsigned int *v52; // [rsp+40h] [rbp-30h]
  ULONG_PTR v53; // [rsp+48h] [rbp-28h]
  __int128 v54; // [rsp+50h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 8);
  v53 = v1;
  v46 = 0;
  v54 = 0LL;
  v3 = *(_DWORD *)v1;
  v47 = 0;
  sub_1C00117B0(v1, v3, 0x4F444648u);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
  if ( (*(_DWORD *)(v1 + 1676) & 0x40) != 0 )
  {
    v26 = *((_QWORD *)this + 8);
    if ( *(_QWORD *)(v26 + 40) )
    {
      v27 = *(_QWORD *)(v26 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
      *(_DWORD *)v27 = 555828035;
      *(_QWORD *)(v27 + 8) = 0LL;
      *(_QWORD *)(v27 + 16) = 0LL;
      *(_QWORD *)(v27 + 24) = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v4);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v4);
    (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v1 + 1096) + 304LL))(*(_QWORD *)(v1 + 1088), &v54);
    v5 = *((_QWORD *)this + 8);
    v6 = (unsigned int)v54;
    v7 = 0;
    v48 = v54;
    if ( *(_QWORD *)(v5 + 40) )
    {
      v8 = *(_QWORD *)(v5 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
      *(_DWORD *)v8 = 2003845955;
      *(_QWORD *)(v8 + 8) = 0LL;
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = v6;
    }
    v9 = 0;
    v10 = 1;
    if ( (_DWORD)v6 )
    {
      do
      {
        v43 = v10;
        v11 = sub_1C0011AD4(v1, v10, (int *)&v46);
        v12 = *((_QWORD *)this + 8);
        v13 = 1LL;
        if ( *(_QWORD *)(v12 + 40) )
        {
          v14 = *(_QWORD *)(v12 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
          *(_QWORD *)(v14 + 16) = (unsigned __int16)(v10 - 1);
          *(_DWORD *)v14 = 1131571299;
          *(_QWORD *)(v14 + 8) = 0LL;
          *(_QWORD *)(v14 + 24) = v46;
        }
        if ( !v11 )
        {
          v15 = v46;
          if ( (v46 & 0x100) == 0 )
          {
            v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 344LL))(*(_QWORD *)(v1 + 1088), v10);
            KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v28);
            v15 = v46;
            v13 = 1LL;
            ++v9;
          }
          if ( (v15 & 0x80000) != 0 )
          {
            v47 = 1;
            v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 424LL))(*(_QWORD *)(v1 + 1088), v10);
            KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v29);
          }
          LODWORD(v6) = v48;
        }
        ++v10;
        v7 = 0;
      }
      while ( v43 < (unsigned int)v6 );
      if ( v9 )
        sub_1C00190BC(v13, 100LL);
      if ( v47 )
        *(_DWORD *)(v1 + 1676) |= 0x20u;
    }
    v44 = 0;
    v16 = 0;
    v17 = (unsigned int *)sub_1C0018754(this, 1LL);
    v52 = v17;
    v19 = v17;
    if ( !v17 )
      goto LABEL_19;
    v30 = *v17 == 0;
    v49 = 0;
    if ( !v30 )
    {
      do
      {
        Object = *(PVOID *)&v19[2 * v7 + 2];
        v31 = *((_QWORD *)Object + 8);
        sub_1C00117B0(v31, *(_DWORD *)v31, 0x4F444648u);
        v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v31 + 4696));
        v33 = (KSPIN_LOCK *)(v31 + 4696);
        if ( (*(_DWORD *)(v31 + 1676) & 6) != 0 )
        {
          KeReleaseSpinLock(v33, v32);
        }
        else
        {
          KeReleaseSpinLock(v33, v32);
          (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v31 + 1096) + 304LL))(*(_QWORD *)(v31 + 1088), &v54);
          v34 = v54;
          v50 = v54;
          if ( v47 )
            *(_DWORD *)(v31 + 1676) |= 0x20u;
          v35 = 0;
          if ( v34 )
          {
            v36 = Object;
            v37 = v44;
            do
            {
              v45 = v35 + 1;
              v38 = sub_1C0011AD4(v31, v35 + 1, (int *)&v46);
              v39 = *((_QWORD *)this + 8);
              if ( *(_QWORD *)(v39 + 40) )
              {
                v40 = *(_QWORD *)(v39 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
                *(_DWORD *)v40 = 1114794083;
                *(_QWORD *)(v40 + 8) = v36;
                *(_QWORD *)(v40 + 16) = v35;
                *(_QWORD *)(v40 + 24) = v46;
              }
              if ( !v38 && (v46 & 0x100) == 0 )
              {
                v41 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v31 + 4704));
                (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v31 + 1096) + 344LL))(*(_QWORD *)(v31 + 1088), v45);
                KeReleaseSpinLock((PKSPIN_LOCK)(v31 + 4704), v41);
                ++v37;
              }
              ++v35;
            }
            while ( v45 < v50 );
            v7 = v49;
            v44 = v37;
            v19 = v52;
          }
        }
        ObfDereferenceObject(Object);
        v49 = ++v7;
      }
      while ( v7 < *v19 );
      v1 = v53;
      v16 = v44;
      LODWORD(v6) = v48;
    }
    ExFreePoolWithTag(v19, 0x70627375u);
    LOWORD(v7) = 0;
    if ( v16 )
    {
      v42 = *((_QWORD *)this + 8);
      if ( *(_QWORD *)(v42 + 40) )
      {
        v18 = *(_QWORD *)(v42 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v42 + 24)) & *(_DWORD *)(v42 + 32));
        *(_DWORD *)v18 = 1098016867;
        *(_QWORD *)(v18 + 8) = 0LL;
        *(_QWORD *)(v18 + 16) = 0LL;
        *(_QWORD *)(v18 + 24) = v16;
      }
      sub_1C00190BC(v18, 100LL);
    }
    else
    {
LABEL_19:
      sub_1C00190BC(v18, 50LL);
      v20 = *((_QWORD *)this + 8);
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v21 = 1886546019;
        *(_QWORD *)(v21 + 8) = 0LL;
        *(_QWORD *)(v21 + 16) = 0LL;
        *(_QWORD *)(v21 + 24) = 0LL;
      }
    }
    if ( (_DWORD)v6 )
    {
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)(v1 + 1096) + 32LL) < 0xC8u )
          break;
        v22 = _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 1536), 1u);
        v23 = *((_QWORD *)this + 8);
        v24 = v22 + 1;
        if ( *(_QWORD *)(v23 + 40) )
        {
          v25 = *(_QWORD *)(v23 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
          *(_QWORD *)(v25 + 16) = v24;
          *(_DWORD *)v25 = 829581411;
          *(_QWORD *)(v25 + 24) = (unsigned __int16)v7 + 1LL;
          *(_QWORD *)(v25 + 8) = 0LL;
        }
        LOWORD(v7) = v7 + 1;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)(v1 + 1096) + 616LL))(
          *(_QWORD *)(v1 + 1088),
          (unsigned __int16)v7,
          v23,
          0LL);
        _InterlockedAdd((volatile signed __int32 *)(v1 + 1536), 0xFFFFFFFF);
      }
      while ( (unsigned __int16)v7 < (unsigned int)v6 );
    }
  }
}
