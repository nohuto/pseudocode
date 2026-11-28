/*
 * XREFs of ?SetImageListSize@CIconCache@@QEAAJXZ @ 0x180071644
 * Callers:
 *     IconCacheRestore @ 0x1800722AC (IconCacheRestore.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::SetImageListSize(CIconCache *this)
{
  unsigned int v1; // edx
  unsigned int *v2; // rcx
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v5; // rax
  int v6; // eax

  v1 = 0;
  v2 = (unsigned int *)*((_QWORD *)g_pIconCache + 5);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  v4 = 0LL;
  do
  {
    if ( v4 >= 48 )
      break;
    v5 = Global_WindowsStorage_Untyped_rgshil(v2);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v4 + v5) + 152LL))(*(_QWORD *)(v4 + v5), v3);
    v4 += 8LL;
    v1 = v6;
  }
  while ( v6 >= 0 );
  return v1;
}
