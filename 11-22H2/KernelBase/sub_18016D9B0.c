/*
 * XREFs of sub_18016D9B0 @ 0x18016D9B0
 * Callers:
 *     sub_18016D7B8 @ 0x18016D7B8 (sub_18016D7B8.c)
 * Callees:
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_1800FE0D0 @ 0x1800FE0D0 (sub_1800FE0D0.c)
 */

__int64 __fastcall sub_18016D9B0(_QWORD *a1, const void *a2)
{
  __int64 result; // rax
  __int64 v5; // r8
  size_t v6; // rdi
  void *v7; // rax
  size_t Size; // [rsp+48h] [rbp+20h] BYREF

  result = sub_1800FE0D0(&Size, (__int64)a2);
  if ( !(_DWORD)result )
  {
    v6 = (unsigned int)Size;
    v7 = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(v5 + 32))((unsigned int)Size, *(_QWORD *)(v5 + 48));
    *a1 = v7;
    if ( v7 )
    {
      memcpy(v7, a2, v6);
      return 0LL;
    }
    else
    {
      return 14LL;
    }
  }
  return result;
}
