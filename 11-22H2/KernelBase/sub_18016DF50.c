/*
 * XREFs of sub_18016DF50 @ 0x18016DF50
 * Callers:
 *     sub_18016D5A0 @ 0x18016D5A0 (sub_18016D5A0.c)
 * Callees:
 *     sub_180075C28 @ 0x180075C28 (sub_180075C28.c)
 *     sub_1800FDE3A @ 0x1800FDE3A (sub_1800FDE3A.c)
 *     sub_18016D088 @ 0x18016D088 (sub_18016D088.c)
 */

void *__fastcall sub_18016DF50(__int64 a1)
{
  __int64 *v1; // rdx
  _RTL_SRWLOCK *v3; // rax
  void *v4; // rbx
  _RTL_SRWLOCK *v6; // rcx
  volatile signed __int32 *v7; // rax

  v1 = *(__int64 **)(a1 + 24);
  if ( v1 )
  {
    v3 = (_RTL_SRWLOCK *)sub_18016D088(
                           *(PRTL_SRWLOCK *)(a1 + 16),
                           (__int64)v1,
                           *(_DWORD *)(a1 + 52),
                           *(_DWORD *)(a1 + 52) == -1);
    v4 = v3;
    if ( v3 )
    {
      RtlAcquireSRWLockShared(v3 + 3);
      if ( (*((_BYTE *)v4 + 32) & 1) == 0 )
        return v4;
      RtlReleaseSRWLockShared((PRTL_SRWLOCK)v4 + 3);
      sub_180075C28((__int64 *)v4);
    }
  }
  else
  {
    v6 = *(_RTL_SRWLOCK **)(a1 + 16);
    while ( 1 )
    {
      v7 = sub_1800FDE3A(v6, v1);
      v4 = (void *)v7;
      if ( !v7 )
        break;
      RtlAcquireSRWLockShared((PRTL_SRWLOCK)v7 + 3);
      if ( (*((_BYTE *)v4 + 32) & 1) == 0 )
        return v4;
      RtlReleaseSRWLockShared((PRTL_SRWLOCK)v4 + 3);
      v6 = *(_RTL_SRWLOCK **)(a1 + 16);
      v1 = (__int64 *)v4;
    }
  }
  return 0LL;
}
