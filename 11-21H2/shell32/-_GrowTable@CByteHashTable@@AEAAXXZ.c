/*
 * XREFs of ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x1800273C8
 * Callers:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800D40AC (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18001E83C (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CByteHashTable::_GrowTable(CByteHashTable *this)
{
  int v1; // eax
  unsigned int v3; // ebp
  _QWORD *v4; // r14
  __int64 i; // rsi
  __int64 *v6; // rdi
  unsigned __int8 *v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned int v9; // eax
  _QWORD *v10; // rdx
  _QWORD *v11; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_DWORD *)this + 3);
  v11 = 0LL;
  v3 = 2 * v1 - 1;
  if ( is_mul_ok(v3, 8uLL) && CTLocalAllocPolicy::Alloc(this, 0x40u, 8LL * v3, (void **)&v11) >= 0 )
  {
    v4 = v11;
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 3); i = (unsigned int)(i + 1) )
    {
      v6 = *(__int64 **)(*((_QWORD *)this + 2) + 8 * i);
      while ( v6 )
      {
        v7 = (unsigned __int8 *)v6 + *((unsigned int *)this + 8);
        v8 = *((unsigned int *)v6 + 2);
        if ( *(_QWORD *)this )
          v9 = (*(__int64 (__fastcall **)(unsigned __int8 *, unsigned __int64, _QWORD))this)(v7, v8, v3);
        else
          v9 = CalculateZobelHash(v7, v8) % v3;
        v10 = v6;
        v6 = (__int64 *)*v6;
        *v10 = v4[v9];
        v4[v9] = v10;
      }
    }
    LocalFree(*((HLOCAL *)this + 2));
    *((_QWORD *)this + 2) = v4;
    *((_DWORD *)this + 3) = v3;
  }
}
