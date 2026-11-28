/*
 * XREFs of ?IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z @ 0x180091F28
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x180091CC4 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x180563F10 (-_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IItemCollection_TriggerCountTask(struct IItemCollection *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  int v4; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+44h] [rbp-24h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v2 = *(_QWORD *)a1;
    v4 = 0;
    (*(void (__fastcall **)(struct IItemCollection *, _QWORD, _QWORD, __int64 *, int *, int *))(v2 + 32))(
      a1,
      0LL,
      0LL,
      &v6,
      &v4,
      &v5);
    LOBYTE(v1) = v4 == 0;
  }
  return v1;
}
