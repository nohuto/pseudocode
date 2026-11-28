/*
 * XREFs of sub_18016D5A0 @ 0x18016D5A0
 * Callers:
 *     sub_18016E394 @ 0x18016E394 (sub_18016E394.c)
 * Callees:
 *     sub_180075C28 @ 0x180075C28 (sub_180075C28.c)
 *     sub_1800FDE3A @ 0x1800FDE3A (sub_1800FDE3A.c)
 *     sub_1800FE2D8 @ 0x1800FE2D8 (sub_1800FE2D8.c)
 *     sub_1800FE472 @ 0x1800FE472 (sub_1800FE472.c)
 *     sub_18016D3EC @ 0x18016D3EC (sub_18016D3EC.c)
 *     sub_18016D4E0 @ 0x18016D4E0 (sub_18016D4E0.c)
 *     sub_18016DF50 @ 0x18016DF50 (sub_18016DF50.c)
 *     sub_18016EB40 @ 0x18016EB40 (sub_18016EB40.c)
 */

ULONG __fastcall sub_18016D5A0(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // eax
  ULONG v6; // ebx
  unsigned int v7; // r13d
  ULONG *v8; // r14
  NTSTATUS v9; // eax
  _DWORD *v10; // r15
  __int64 *i; // rdx
  volatile signed __int32 *v12; // rax
  __int64 v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rbp
  ULONG *v16; // [rsp+70h] [rbp+18h] BYREF
  _DWORD *v17; // [rsp+78h] [rbp+20h] BYREF

  v4 = sub_1800FE472(&v16, a1, 0x10u);
  if ( v4 < 0 )
    return RtlNtStatusToDosError(v4);
  v6 = *(_DWORD *)(a2 + 44);
  v7 = *(_DWORD *)(a1 + 28);
  if ( v6 )
    goto LABEL_9;
  if ( *(_DWORD *)(a2 + 40) == 1 )
  {
LABEL_25:
    v14 = sub_18016DF50(a2);
    v15 = v14;
    if ( !v14 )
    {
      v6 = 3;
      goto LABEL_9;
    }
    v6 = sub_18016D3EC(a1, v14, a2, 0);
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v15 + 24));
    sub_180075C28((__int64 *)v15);
    goto LABEL_28;
  }
  if ( *(_DWORD *)(a2 + 40) == 2 )
  {
    v6 = sub_18016D4E0(a1, *(_QWORD *)(a2 + 16));
    if ( v6 )
      goto LABEL_9;
    goto LABEL_25;
  }
  if ( *(_DWORD *)(a2 + 40) != 4 )
  {
    if ( *(_DWORD *)(a2 + 40) != 6 )
    {
      v6 = 13;
      goto LABEL_9;
    }
    v6 = sub_18016D4E0(a1, *(_QWORD *)(a2 + 16));
    if ( v6 )
      goto LABEL_9;
  }
  v9 = sub_1800FE472(&v17, a1, 8u);
  if ( v9 >= 0 )
  {
    v10 = v17;
    v6 = 0;
    v17[1] = 0;
    *v10 = *(_DWORD *)(a1 + 28) - 8;
    for ( i = 0LL; ; i = (__int64 *)v13 )
    {
      v12 = sub_1800FDE3A(*(PRTL_SRWLOCK *)(a2 + 16), i);
      v13 = (__int64)v12;
      if ( !v12 )
      {
        *v10 = *(_DWORD *)(a1 + 28) - *v10;
        goto LABEL_29;
      }
      if ( sub_1800FE2D8(*(PCWCH *)(a2 + 24), *((PCWCH *)v12 + 5)) )
      {
        RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v13 + 24));
        if ( (*(_BYTE *)(v13 + 32) & 1) != 0 )
        {
          RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v13 + 24));
        }
        else
        {
          v6 = sub_18016D3EC(a1, v13, a2, 1);
          RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v13 + 24));
          if ( v6 )
          {
            sub_180075C28((__int64 *)v13);
            goto LABEL_9;
          }
          ++v10[1];
        }
      }
    }
  }
  v6 = RtlNtStatusToDosError(v9);
LABEL_28:
  if ( !v6 )
  {
LABEL_29:
    v8 = v16;
    v16[1] = *(_DWORD *)(a2 + 40);
    goto LABEL_10;
  }
LABEL_9:
  v8 = v16;
  v16[1] = 0;
  sub_18016EB40(a1, v7);
LABEL_10:
  *v8 = v6;
  v8[3] = *(_DWORD *)(a2 + 48);
  v8[2] = *(_DWORD *)(a1 + 28) - v7 + 16;
  return 0;
}
