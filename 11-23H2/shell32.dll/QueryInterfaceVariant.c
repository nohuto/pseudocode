/*
 * XREFs of QueryInterfaceVariant
 * Callers:
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall QueryInterfaceVariant(struct tagVARIANT *a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***llVal)(_QWORD, GUID *); // rcx
  __int64 (__fastcall ***v5)(_QWORD, GUID *); // rcx

  *a3 = 0LL;
  result = 2147500034LL;
  if ( a1->vt == 13 )
  {
    llVal = (__int64 (__fastcall ***)(_QWORD, GUID *))a1->llVal;
    if ( llVal )
    {
      return (**llVal)(llVal, &GUID_0000000e_0000_0000_c000_000000000046);
    }
  }
  else if ( a1->vt == 9 )
  {
    v5 = (__int64 (__fastcall ***)(_QWORD, GUID *))a1->llVal;
    if ( v5 )
    {
      return (**v5)(v5, &GUID_0000000e_0000_0000_c000_000000000046);
    }
  }
  return result;
}
