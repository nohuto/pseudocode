/*
 * XREFs of ?GetDetailsEx@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18043E970
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFolder2@CMyDocsFolder@@AEAAJXZ @ 0x18043F0C4 (-_GetFolder2@CMyDocsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CMyDocsFolder::GetDetailsEx(
        CMyDocsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  __int64 result; // rax

  result = CMyDocsFolder::_GetFolder2((CMyDocsFolder *)((char *)this - 8));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(**((_QWORD **)this + 5) + 136LL))(
             *((_QWORD *)this + 5),
             a2,
             a3,
             a4);
  return result;
}
