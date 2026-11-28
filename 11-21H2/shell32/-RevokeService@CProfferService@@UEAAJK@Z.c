/*
 * XREFs of ?RevokeService@CProfferService@@UEAAJK@Z @ 0x1800E8090
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x180134717 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProfferService::RevokeService(CProfferService *this, int a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  _DWORD *i; // rcx
  unsigned __int64 v6; // r8

  v2 = 0LL;
  result = 2147942487LL;
  if ( *((_QWORD *)this + 2) )
  {
    for ( i = (_DWORD *)*((_QWORD *)this + 1); i[6] != a2; i += 8 )
    {
      if ( ++v2 >= *((_QWORD *)this + 2) )
        return result;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)i + 16LL))(*(_QWORD *)i);
    v6 = *((_QWORD *)this + 2);
    if ( v2 < v6 )
    {
      if ( v2 != v6 - 1 )
      {
        memmove_0(
          (void *)(*((_QWORD *)this + 1) + 32 * v2),
          (const void *)(*((_QWORD *)this + 1) + 32 * v2 + 32),
          32 * (v6 - v2) - 32);
        v6 = *((_QWORD *)this + 2);
      }
      *((_QWORD *)this + 2) = v6 - 1;
    }
    return 0LL;
  }
  return result;
}
