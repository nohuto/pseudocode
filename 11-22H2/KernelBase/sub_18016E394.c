/*
 * XREFs of sub_18016E394 @ 0x18016E394
 * Callers:
 *     sub_1800FE110 @ 0x1800FE110 (sub_1800FE110.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_1800FE22C @ 0x1800FE22C (sub_1800FE22C.c)
 *     sub_1800FE410 @ 0x1800FE410 (sub_1800FE410.c)
 *     sub_18016D240 @ 0x18016D240 (sub_18016D240.c)
 *     sub_18016D30C @ 0x18016D30C (sub_18016D30C.c)
 *     sub_18016D388 @ 0x18016D388 (sub_18016D388.c)
 *     sub_18016D5A0 @ 0x18016D5A0 (sub_18016D5A0.c)
 *     sub_18016E01C @ 0x18016E01C (sub_18016E01C.c)
 *     sub_18016E0F0 @ 0x18016E0F0 (sub_18016E0F0.c)
 *     sub_18016EAF8 @ 0x18016EAF8 (sub_18016EAF8.c)
 */

__int64 __fastcall sub_18016E394(__int64 a1, _QWORD *a2, unsigned __int16 a3)
{
  _QWORD *v3; // rsi
  _RTL_SRWLOCK *v4; // r14
  int v6; // ebx
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  unsigned int v12; // edi
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *i; // r14
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r14
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // eax
  __int64 v27; // rcx
  _QWORD *v28; // rax
  __int64 v30[5]; // [rsp+30h] [rbp-40h] BYREF
  void (__fastcall *v31)(__int64, __int64); // [rsp+58h] [rbp-18h]
  __int64 v32; // [rsp+60h] [rbp-10h]
  __int64 v33; // [rsp+B0h] [rbp+40h] BYREF
  int v34; // [rsp+C0h] [rbp+50h] BYREF

  v3 = *(_QWORD **)(a1 + 176);
  v4 = (_RTL_SRWLOCK *)(a1 + 128);
  v6 = a3;
  v33 = 0LL;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
  v8 = sub_18016E0F0(&v33, a1, a2, v6);
  v11 = v33;
  v12 = v8;
  if ( !v8 )
  {
    if ( !v3[7] )
      goto LABEL_8;
    if ( (byte_180382468 & 2) != 0 )
      sub_18016D240(v10, v9, *(_QWORD *)(a1 + 176) + 16LL, 5, *(const wchar_t **)(v33 + 16), *(_DWORD *)(v33 + 24));
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))v3[7])(
            5LL,
            *(_QWORD *)(v11 + 16),
            *(unsigned int *)(v11 + 24));
    v12 = v13;
    if ( (byte_180382468 & 2) != 0 )
      sub_18016D388(v14, &stru_180353268, v13);
    if ( !v12 )
    {
LABEL_8:
      sub_18016EAF8((unsigned int)v30, v9, v3[4], v3[5], v3[6]);
      v12 = 0;
      for ( i = *(_QWORD **)(v11 + 40); i != (_QWORD *)(v11 + 40); i = (_QWORD *)*i )
      {
        v12 = sub_18016D5A0((__int64)v30, (__int64)i);
        if ( v12 )
          break;
      }
      if ( v3[7] )
      {
        if ( (byte_180382468 & 2) != 0 )
          sub_18016D240(v16, v15, (__int64)(v3 + 2), 6, *(const wchar_t **)(v11 + 16), *(_DWORD *)(v11 + 24));
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))v3[7])(
                6LL,
                *(_QWORD *)(v11 + 16),
                *(unsigned int *)(v11 + 24));
        if ( (byte_180382468 & 2) != 0 )
          sub_18016D388(v19, &stru_180353268, v18);
      }
      if ( v12 )
      {
        while ( 1 )
        {
          v20 = v30[0];
          if ( (__int64 *)v30[0] == v30 )
            break;
          if ( *(__int64 **)(v30[0] + 8) != v30 )
            goto LABEL_41;
          v21 = *(_QWORD *)v30[0];
          if ( *(_QWORD *)(*(_QWORD *)v30[0] + 8LL) != v30[0] )
            goto LABEL_41;
          v30[0] = *(_QWORD *)v30[0];
          *(_QWORD *)(v21 + 8) = v30;
          v31(v20, v32);
        }
      }
      else
      {
        v23 = sub_1800FE410(&v34, (__int64)v30);
        while ( 1 )
        {
          v24 = v30[0];
          if ( (__int64 *)v30[0] == v30 )
            break;
          if ( *(__int64 **)(v30[0] + 8) != v30 )
            goto LABEL_41;
          v25 = *(_QWORD *)v30[0];
          if ( *(_QWORD *)(*(_QWORD *)v30[0] + 8LL) != v30[0] )
            goto LABEL_41;
          v30[0] = *(_QWORD *)v30[0];
          *(_QWORD *)(v25 + 8) = v30;
          v31(v24, v32);
        }
        if ( v23 )
        {
          if ( (byte_180382468 & 8) != 0 )
            sub_18016D30C(v30[0], v22, (__int64)(v3 + 2), *a2);
          v12 = sub_1800FE22C(a1, 0, v23, v34);
          ((void (__fastcall *)(__int64, _QWORD))v3[5])(v23, v3[6]);
        }
        else
        {
          v12 = 14;
        }
      }
      v4 = (_RTL_SRWLOCK *)(a1 + 128);
    }
  }
  if ( v11 )
  {
    v26 = *(_DWORD *)(a1 + 152);
    if ( v26 > 0x14 || !*(_DWORD *)(v11 + 36) && !*(_DWORD *)(v11 + 32) )
    {
      *(_DWORD *)(a1 + 152) = v26 - 1;
      v27 = *(_QWORD *)v11;
      if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 || (v28 = *(_QWORD **)(v11 + 8), *v28 != v11) )
LABEL_41:
        __fastfail(3u);
      *v28 = v27;
      *(_QWORD *)(v27 + 8) = v28;
      sub_18016E01C((__int64)v3, v11);
    }
  }
  RtlReleaseSRWLockExclusive(v4);
  return v12;
}
