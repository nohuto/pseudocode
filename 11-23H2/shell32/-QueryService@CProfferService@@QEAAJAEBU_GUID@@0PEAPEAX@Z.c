/*
 * XREFs of ?QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801DCCFE
 * Callers:
 *     ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801AC9F0 (-QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801ACA40 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProfferService::QueryService(
        CProfferService *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int64 v4; // r11
  unsigned __int64 v5; // rdi
  unsigned int v6; // ebx
  _QWORD *v7; // r10
  _QWORD *i; // rcx
  __int64 v9; // rax

  *a4 = 0LL;
  v4 = 0LL;
  v5 = *((_QWORD *)this + 2);
  v6 = -2147467263;
  if ( v5 )
  {
    v7 = (_QWORD *)*((_QWORD *)this + 1);
    for ( i = v7 + 1; ; i += 4 )
    {
      v9 = *i - *(_QWORD *)&a2->Data1;
      if ( *i == *(_QWORD *)&a2->Data1 )
        v9 = i[1] - *(_QWORD *)a2->Data4;
      if ( !v9 )
        break;
      ++v4;
      v7 += 4;
      if ( v4 >= v5 )
        return v6;
    }
    return (*(unsigned int (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *))(*(_QWORD *)*v7 + 24LL))(
             *v7,
             a2,
             a3);
  }
  return v6;
}
