/*
 * XREFs of ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x1800501C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180050254 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::IsRecycled(CRecycleBinManager *this, const unsigned __int16 *a2, int *a3)
{
  int v5; // edi
  struct IRecycleBin *v6; // rbx
  struct IRecycleBin *v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
    *a3 = 0;
  v5 = CRecycleBinManager::_DiscoverRecycleBin(this, a2, &v8);
  if ( v5 >= 0 )
  {
    v6 = v8;
    v5 = (*(__int64 (__fastcall **)(struct IRecycleBin *, const unsigned __int16 *, int *))(*(_QWORD *)v8 + 112LL))(
           v8,
           a2,
           a3);
    (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v5;
}
