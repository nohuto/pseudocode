/*
 * XREFs of SHCreateItemStore
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CItemStore_CreateInstance
 */

__int64 __fastcall SHCreateItemStore(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = CItemStore_CreateInstance(0LL, &GUID_35c22fea_79f6_4d3d_ae15_1699cbf54721, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v7 + 136LL))(v7, a1);
    if ( v5 >= 0 )
    {
      (**(void (__fastcall ***)(void *, GUID *, _QWORD *))v7)(v7, &GUID_35c22fea_79f6_4d3d_ae15_1699cbf54721, a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
