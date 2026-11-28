/*
 * XREFs of ?Next@CSFStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z @ 0x18050C0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010A308 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_PidlToSTATSTG@CSFStorageEnum@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagSTATSTG@@@Z @ 0x18050CB34 (-_PidlToSTATSTG@CSFStorageEnum@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagSTATSTG@@@Z.c)
 */

__int64 __fastcall CSFStorageEnum::Next(CSFStorageEnum *this, unsigned int a2, struct tagSTATSTG *a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // r12
  _QWORD *v9; // rsi
  int v10; // edi
  SIZE_T v11; // rax
  const struct _ITEMID_CHILD **v12; // r15
  unsigned int v13; // eax
  unsigned int v14; // esi
  unsigned int i; // edi
  unsigned int v17; // [rsp+30h] [rbp-58h] BYREF

  v4 = 0;
  v5 = a2;
  if ( a4 )
    *a4 = 0;
  v9 = (_QWORD *)((char *)this + 24);
  if ( *((_QWORD *)this + 3)
    || (v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD *))(**((_QWORD **)this + 2) + 32LL))(
                *((_QWORD *)this + 2),
                0LL,
                224LL,
                v9)) == 0 )
  {
    v11 = 8 * v5;
    v10 = -2147024882;
    if ( !is_mul_ok(v5, 8uLL) )
      v11 = -1LL;
    v12 = (const struct _ITEMID_CHILD **)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _ITEMID_CHILD **, unsigned int *))(*(_QWORD *)*v9 + 24LL))(
              *v9,
              (unsigned int)v5,
              v12,
              &v17);
      if ( v10 >= 0 )
      {
        v13 = v17;
        v14 = 0;
        for ( i = 0; i < v17; ++i )
        {
          if ( CSFStorageEnum::_PidlToSTATSTG(this, v12[i], &a3[v14]) >= 0 )
            ++v14;
          v13 = v17;
        }
        v10 = v14 != v5;
        if ( a4 )
          *a4 = v14;
        if ( v13 )
        {
          do
            CoTaskMemFree(v12[v4++]);
          while ( v4 < v17 );
        }
      }
      CZeroInitNew::operator delete(v12);
    }
  }
  return (unsigned int)v10;
}
