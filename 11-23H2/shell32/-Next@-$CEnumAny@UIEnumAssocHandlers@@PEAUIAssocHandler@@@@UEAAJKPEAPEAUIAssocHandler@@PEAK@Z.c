/*
 * XREFs of ?Next@?$CEnumAny@UIEnumAssocHandlers@@PEAUIAssocHandler@@@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x18033D5B0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumAny<IEnumAssocHandlers,IAssocHandler *>::Next(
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
      if ( !(*(unsigned int (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 40LL))(a1, (__int64)a3 + 8 * v9) )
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
