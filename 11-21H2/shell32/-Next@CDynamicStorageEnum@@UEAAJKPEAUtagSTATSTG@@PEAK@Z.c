/*
 * XREFs of ?Next@CDynamicStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z @ 0x180417550
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetStreamOrStorage@CDynamicStorage@@AEAAJHKAEBU_GUID@@PEAPEAX@Z @ 0x180417D10 (-_GetStreamOrStorage@CDynamicStorage@@AEAAJHKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDynamicStorageEnum::Next(
        CDynamicStorageEnum *this,
        int a2,
        struct tagSTATSTG *a3,
        unsigned int *a4)
{
  CDynamicStorage *v7; // r10
  int *v8; // rax
  int v9; // ecx
  int v10; // edx
  int v12; // esi
  void *v13; // [rsp+30h] [rbp-38h] BYREF
  void *v14; // [rsp+38h] [rbp-30h] BYREF

  if ( a3 && a2 == 1 )
  {
    memset_0(a3, 0, sizeof(struct tagSTATSTG));
    if ( a4 )
      *a4 = 0;
    v7 = (CDynamicStorage *)*((_QWORD *)this + 3);
    v8 = (int *)*((_QWORD *)v7 + 4);
    if ( v8 )
      v9 = *v8;
    else
      v9 = 0;
    v10 = *((_DWORD *)this + 5);
    if ( v10 >= v9 )
      return 1LL;
    v12 = -2147467259;
    if ( (int)CDynamicStorage::_GetStreamOrStorage(v7, v10, 0, &GUID_0000000c_0000_0000_c000_000000000046, &v13) < 0 )
    {
      if ( (int)CDynamicStorage::_GetStreamOrStorage(
                  *((CDynamicStorage **)this + 3),
                  *((_DWORD *)this + 5),
                  0,
                  &GUID_0000000b_0000_0000_c000_000000000046,
                  &v14) < 0 )
        return (unsigned int)v12;
      v12 = (*(__int64 (__fastcall **)(void *, struct tagSTATSTG *, _QWORD))(*(_QWORD *)v14 + 136LL))(v14, a3, 0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(void *, struct tagSTATSTG *, _QWORD))(*(_QWORD *)v13 + 96LL))(v13, a3, 0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v12 >= 0 )
    {
      ++*((_DWORD *)this + 5);
      if ( a4 )
        *a4 = 1;
    }
    return (unsigned int)v12;
  }
  return 2147942487LL;
}
