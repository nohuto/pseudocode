/*
 * XREFs of sub_18016DB80 @ 0x18016DB80
 * Callers:
 *     sub_1800FE110 @ 0x1800FE110 (sub_1800FE110.c)
 * Callees:
 *     sub_180075C28 @ 0x180075C28 (sub_180075C28.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_1800FB868 @ 0x1800FB868 (sub_1800FB868.c)
 *     sub_1800FDE3A @ 0x1800FDE3A (sub_1800FDE3A.c)
 *     sub_1800FE0D0 @ 0x1800FE0D0 (sub_1800FE0D0.c)
 *     sub_1800FE22C @ 0x1800FE22C (sub_1800FE22C.c)
 *     sub_1800FE3DE @ 0x1800FE3DE (sub_1800FE3DE.c)
 *     sub_1800FE410 @ 0x1800FE410 (sub_1800FE410.c)
 *     sub_1800FE472 @ 0x1800FE472 (sub_1800FE472.c)
 *     sub_1800FE4F8 @ 0x1800FE4F8 (sub_1800FE4F8.c)
 *     sub_18016D240 @ 0x18016D240 (sub_18016D240.c)
 *     sub_18016D388 @ 0x18016D388 (sub_18016D388.c)
 *     sub_18016E6A4 @ 0x18016E6A4 (sub_18016E6A4.c)
 *     sub_18016EAF8 @ 0x18016EAF8 (sub_18016EAF8.c)
 */

ULONG __fastcall sub_18016DB80(PRTL_SRWLOCK SRWLock, int a2)
{
  _QWORD *Ptr; // rdi
  ULONG result; // eax
  unsigned int v5; // r14d
  const wchar_t *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // r14d
  NTSTATUS v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // r15d
  __int64 *i; // rdx
  int v17; // ebx
  NTSTATUS v18; // eax
  wchar_t *v19; // rcx
  unsigned int v20; // r8d
  volatile signed __int32 *v21; // rax
  volatile signed __int32 *v22; // r14
  __int64 v23; // r14
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  int v28; // r9d
  unsigned int v29; // [rsp+38h] [rbp-19h] BYREF
  wchar_t *v30; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v31[5]; // [rsp+48h] [rbp-9h] BYREF
  void (__fastcall *v32)(__int64, __int64); // [rsp+70h] [rbp+1Fh]
  __int64 v33; // [rsp+78h] [rbp+27h]
  char v34[8]; // [rsp+80h] [rbp+2Fh] BYREF
  int v35; // [rsp+88h] [rbp+37h]

  Ptr = SRWLock[22].Ptr;
  if ( !Ptr[7] )
    goto LABEL_11;
  result = sub_18016E6A4(SRWLock, 30LL, &v30, &v29);
  if ( result )
    return result;
  v5 = v29;
  v6 = v30;
  if ( (int)sub_1800FB868(v30, v29, 0LL) < 0 )
  {
    ((void (__fastcall *)(const wchar_t *, _QWORD))Ptr[5])(v6, Ptr[6]);
    return 13;
  }
  if ( (byte_180382468 & 2) != 0 )
    sub_18016D240(v8, v7, (__int64)(Ptr + 2), 3, v6, v5);
  v9 = ((__int64 (__fastcall *)(__int64, const wchar_t *, _QWORD))Ptr[7])(3LL, v6, v5);
  v11 = v9;
  if ( (byte_180382468 & 2) != 0 )
    sub_18016D388(v10, &stru_180353268, v9);
  ((void (__fastcall *)(const wchar_t *, _QWORD))Ptr[5])(v6, Ptr[6]);
  if ( v11 )
    return v11;
LABEL_11:
  if ( (BYTE4(SRWLock[28].Ptr) & 2) != 0 )
  {
    sub_18016EAF8((unsigned int)v31, a2, Ptr[4], Ptr[5], Ptr[6]);
    v12 = sub_1800FE4F8((__int64)v31, v34, 0x10u);
    if ( v12 >= 0 )
    {
      v15 = 0;
      for ( i = 0LL; ; i = (__int64 *)v22 )
      {
        v21 = sub_1800FDE3A(SRWLock, i);
        v22 = v21;
        if ( !v21 )
          break;
        v17 = sub_1800FE0D0(&v29, *((_QWORD *)v21 + 5));
        if ( v17 )
          goto LABEL_32;
        v18 = sub_1800FE472(&v30, (__int64)v31, 8u);
        if ( v18 < 0
          || (v19 = v30,
              v20 = v29,
              *((_DWORD *)v30 + 1) = *((_DWORD *)v22 + 19),
              *(_DWORD *)v19 = ((v20 + 7) & 0xFFFFFFF8) + 8,
              v18 = sub_1800FE4F8((__int64)v31, *((char **)v22 + 5), v20),
              v18 < 0)
          || (v18 = sub_1800FE3DE((__int64)v31), v18 < 0) )
        {
          v17 = RtlNtStatusToDosError(v18);
          if ( v17 )
          {
LABEL_32:
            sub_180075C28((__int64 *)v22);
            while ( 1 )
            {
              v26 = v31[0];
              if ( (_QWORD *)v31[0] == v31 )
                break;
              if ( *(_QWORD **)(v31[0] + 8LL) != v31
                || (v27 = *(_QWORD *)v31[0], *(_QWORD *)(*(_QWORD *)v31[0] + 8LL) != v31[0]) )
              {
LABEL_37:
                __fastfail(3u);
              }
              v31[0] = *(_QWORD *)v31[0];
              *(_QWORD *)(v27 + 8) = v31;
              v32(v26, v33);
            }
            return v17;
          }
          break;
        }
        ++v15;
      }
      v23 = sub_1800FE410(&v29, (__int64)v31);
      while ( 1 )
      {
        v24 = v31[0];
        if ( (_QWORD *)v31[0] == v31 )
          break;
        if ( *(_QWORD **)(v31[0] + 8LL) != v31 )
          goto LABEL_37;
        v25 = *(_QWORD *)v31[0];
        if ( *(_QWORD *)(*(_QWORD *)v31[0] + 8LL) != v31[0] )
          goto LABEL_37;
        v31[0] = *(_QWORD *)v31[0];
        *(_QWORD *)(v25 + 8) = v31;
        v32(v24, v33);
      }
      if ( !v23 )
        return 14;
      v28 = v29;
      *(_DWORD *)(v23 + 8) = v15;
      v17 = sub_1800FE22C((__int64)SRWLock, 0, v23, v28);
      ((void (__fastcall *)(__int64, _QWORD))Ptr[5])(v23, Ptr[6]);
      return v17;
    }
    else
    {
      while ( 1 )
      {
        v13 = v31[0];
        if ( (_QWORD *)v31[0] == v31 )
          return RtlNtStatusToDosError(v12);
        if ( *(_QWORD **)(v31[0] + 8LL) != v31 )
          goto LABEL_37;
        v14 = *(_QWORD *)v31[0];
        if ( *(_QWORD *)(*(_QWORD *)v31[0] + 8LL) != v31[0] )
          goto LABEL_37;
        v31[0] = *(_QWORD *)v31[0];
        *(_QWORD *)(v14 + 8) = v31;
        v32(v13, v33);
      }
    }
  }
  else
  {
    RtlAcquireSRWLockShared(SRWLock);
    v35 = -(&SRWLock[1] != SRWLock[1].Ptr);
    RtlReleaseSRWLockShared(SRWLock);
    return sub_1800FE22C((__int64)SRWLock, 0, (__int64)v34, 16);
  }
}
