/*
 * XREFs of ?FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z @ 0x18036C474
 * Callers:
 *     ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x180373B4C (-SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall FindFilterIndex(
        struct IFilterCondition **a1,
        unsigned int a2,
        const struct _tagpropertykey *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  int v6; // eax
  GUID rguid2; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+30h] [rbp-38h]

  *a4 = -1;
  v4 = 0;
  v5 = 0;
  v6 = -1;
  do
  {
    if ( v5 >= a2 )
      break;
    if ( (*(int (__fastcall **)(struct IFilterCondition *, GUID *))(*(_QWORD *)a1[v5] + 80LL))(a1[v5], &rguid2) >= 0
      && a3->pid == v13
      && IsEqualGUID(&a3->fmtid, &rguid2) )
    {
      *a4 = v5;
    }
    v6 = *a4;
    ++v5;
  }
  while ( *a4 == -1 );
  if ( v6 == -1 )
    return (unsigned int)-2147467259;
  return v4;
}
