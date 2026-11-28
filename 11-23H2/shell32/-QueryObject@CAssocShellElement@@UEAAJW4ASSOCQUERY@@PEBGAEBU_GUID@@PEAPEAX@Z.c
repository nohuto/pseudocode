/*
 * XREFs of ?QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180061DF0
 * Callers:
 *     ?QueryObject@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B2640 (-QueryObject@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::QueryObject(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v7; // ebx
  __int64 v8; // rax
  int v9; // eax
  __int64 *v11; // [rsp+30h] [rbp-38h] BYREF

  v7 = -2147024809;
  *a5 = 0LL;
  if ( (a2 & 0x2000000) != 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 **))(*(_QWORD *)(a1 - 8) + 96LL))(a1 - 8, a3, &v11);
    if ( v7 >= 0 )
    {
      v8 = *v11;
      if ( a2 == 35651598 )
        v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD *))v8)(v11, a4, a5);
      else
        v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64, _QWORD *))(v8 + 64))(v11, a2, 0LL, a4, a5);
      v7 = v9;
      (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
    }
  }
  return (unsigned int)v7;
}
