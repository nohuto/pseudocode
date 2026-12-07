/*
 * XREFs of ?Next@CDynamicStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetStreamOrStorage@CDynamicStorage@@AEAAJHKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CDynamicStorageEnum::Next(
        CDynamicStorageEnum *this,
        int a2,
        struct tagSTATSTG *a3,
        unsigned int *a4)
{
  __int64 v7; // r10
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
    {
      *a4 = 0;
    }
    v7 = *((_QWORD *)this + 3);
    v8 = *(int **)(v7 + 32);
    if ( v8 )
    {
      v9 = *v8;
    }
    else
    {
      v9 = 0;
    }
    v10 = *((_DWORD *)this + 5);
    if ( v10 >= v9 )
    {
      return 1LL;
    }
    v12 = -2147467259;
    if ( (int)CDynamicStorage::_GetStreamOrStorage((HDPA *)v7, v10, 0, &GUID_0000000c_0000_0000_c000_000000000046, &v13) < 0 )
    {
      if ( (int)CDynamicStorage::_GetStreamOrStorage(
                  *((HDPA **)this + 3),
                  *((_DWORD *)this + 5),
                  0,
                  &GUID_0000000b_0000_0000_c000_000000000046,
                  &v14) < 0 )
      {
        return (unsigned int)v12;
      }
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
      {
        *a4 = 1;
      }
    }
    return (unsigned int)v12;
  }
  return 2147942487LL;
}
