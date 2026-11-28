/*
 * XREFs of sub_180016694 @ 0x180016694
 * Callers:
 *     WilFailureNotifyWatchers @ 0x180016620 (WilFailureNotifyWatchers.c)
 * Callees:
 *     sub_1800167F4 @ 0x1800167F4 (sub_1800167F4.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18013A630 @ 0x18013A630 (sub_18013A630.c)
 */

_QWORD *__fastcall sub_180016694(__int64 a1, _QWORD *a2, unsigned int a3, _DWORD *a4, int a5)
{
  __int64 v5; // rsi
  _QWORD *v7; // r14
  unsigned __int64 v8; // r15
  unsigned int v9; // edx
  char v10; // r13
  unsigned __int64 v11; // rcx
  __int64 i; // rbx
  int v13; // edi
  unsigned int v14; // ebx
  unsigned int v15; // r14d
  char v16; // al
  __int64 v17; // r11
  __int64 *v19; // rbx
  __int64 j; // rdi
  __int16 v21; // r8
  char k; // dl
  bool v23; // al
  __int64 m; // rbx
  int v25; // r8d
  int v26; // edx
  char v27; // r11
  _DWORD *v28; // rcx
  _DWORD *v29; // rax
  char v30; // al
  int v31; // edx
  __int64 v32; // r11
  int v33; // r8d
  char v34; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v35[3]; // [rsp+51h] [rbp-58h] BYREF
  unsigned int v36; // [rsp+54h] [rbp-55h]
  PRTL_SRWLOCK SRWLock; // [rsp+58h] [rbp-51h] BYREF
  _QWORD *v38; // [rsp+60h] [rbp-49h]
  _DWORD v39[16]; // [rsp+70h] [rbp-39h] BYREF

  v5 = qword_180383B08;
  *a2 = 0LL;
  v36 = a3;
  v7 = a2;
  v38 = a2;
  *(_DWORD *)a2 = _InterlockedIncrement((volatile signed __int32 *)(v5 + 96));
  v35[0] = 1;
  v8 = 0LL;
  v34 = 1;
  v9 = a3 / 0xA;
  v10 = 0;
  v11 = a3 % 0xAuLL;
  for ( i = *(_QWORD *)(v5 + 8 * v11); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == a3 )
    {
      v19 = (__int64 *)(i + 16);
      if ( v19 )
      {
        for ( j = *v19; j; j = *(_QWORD *)(j + 80) )
        {
          if ( *(_QWORD *)j != -1LL )
          {
            if ( *(_QWORD *)j )
            {
              sub_180041F1C(&SRWLock, v19 + 3);
              *((_WORD *)v19 + 16) |= 1u;
              (*(void (__fastcall **)(_QWORD, _DWORD *, _QWORD *))j)(*(_QWORD *)(j + 8), a4, v7);
              v11 = (unsigned __int64)SRWLock;
              *((_WORD *)v19 + 16) &= ~1u;
              if ( v11 )
                RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v11);
            }
            v21 = *(_WORD *)(j + 16);
            if ( (v21 & 0xE000) != 0 )
            {
              v11 = j + 56;
              for ( k = *(_DWORD *)(j + 56) == 0; v11 != j + 68; k |= v23 )
              {
                v23 = *(_DWORD *)v11 == *a4;
                v11 += 4LL;
              }
              if ( k )
              {
                if ( (v21 & 0x2000) != 0 )
                {
                  *((_BYTE *)v7 + 4) = 1;
                }
                else if ( v21 >= 0 )
                {
                  if ( (v21 & 0x4000) != 0 )
                    *((_BYTE *)v7 + 4) = 2;
                }
                else
                {
                  *((_BYTE *)v7 + 4) = 3;
                }
              }
            }
          }
        }
        if ( *((_BYTE *)v7 + 4) == 2 )
          return v7;
        for ( m = *v19; m; m = *(_QWORD *)(m + 80) )
        {
          if ( *(_QWORD *)m != -1LL )
          {
            if ( *(_DWORD *)(m + 20) )
            {
              v10 = 1;
              LOBYTE(v25) = sub_18013A630(v11, *(unsigned __int16 *)(m + 16), v35, &v34);
              LOBYTE(v26) = 3;
              sub_1800167F4(
                v5 + 424,
                v26,
                v25,
                *(_DWORD *)(m + 20),
                *(_BYTE *)(m + 24),
                *(_WORD *)(m + 18),
                m + 32,
                (__int64)a4,
                v27);
              if ( v8 < 0x10 )
                v39[v8++] = *(_DWORD *)(m + 20);
            }
          }
        }
      }
      break;
    }
  }
  if ( *((_BYTE *)v7 + 4) != 2 )
  {
    v13 = *(_DWORD *)(v5 + 420);
    v14 = 0;
    v15 = v36;
    do
    {
      v16 = v13--;
      v17 = 5LL * (v16 & 0xF);
      if ( (unsigned int)(a5 - *(_DWORD *)(v5 + 20LL * (v16 & 0xF) + 112)) > 0xFA )
        break;
      v28 = &v39[v8];
      v29 = v39;
      if ( v39 == v28 )
      {
LABEL_42:
        v30 = sub_18013A630(v28, *(unsigned __int16 *)(v5 + 4 * v17 + 108), v35, &v34);
        LOBYTE(v33) = v30;
        if ( *(_DWORD *)(v5 + 4 * v32 + 116) == v15 )
          LOBYTE(v33) = v30 | 0x10;
        LOBYTE(v31) = 4;
        v10 = 1;
        sub_1800167F4(
          v5 + 424,
          v31,
          v33,
          *(_DWORD *)(v5 + 4 * v32 + 100),
          *(_BYTE *)(v5 + 4 * v32 + 104),
          *(_WORD *)(v5 + 4 * v32 + 106),
          0LL,
          (__int64)a4,
          1);
      }
      else
      {
        v9 = *(_DWORD *)(v5 + 4 * v17 + 100);
        while ( *v29 != v9 )
        {
          if ( ++v29 == v28 )
            goto LABEL_42;
        }
      }
      ++v14;
    }
    while ( v14 < 0x10 );
    v7 = v38;
    if ( !v10 )
    {
      LOBYTE(v9) = 5;
      sub_1800167F4(v5 + 424, v9, 0, 0, 0, 0, 0LL, (__int64)a4, 1);
    }
  }
  return v7;
}
