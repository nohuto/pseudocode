/*
 * XREFs of ?Next@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1801CAC60
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Next(
        _DWORD *a1,
        unsigned int a2,
        void *a3,
        unsigned int *a4)
{
  unsigned int v7; // edi
  unsigned int v9; // ebx

  v7 = 0;
  v9 = 0;
  memset_0(a3, 0, 8LL * a2);
  if ( a2 )
  {
    do
    {
      if ( !(*(unsigned int (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 64LL))(a1, (__int64)a3 + 8 * v9) )
        break;
      ++a1[3];
      ++v9;
    }
    while ( v9 < a2 );
  }
  if ( a4 )
    *a4 = v9;
  LOBYTE(v7) = a2 != v9;
  return v7;
}
