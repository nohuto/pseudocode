/*
 * XREFs of ?MapColumnToSCID@CMyDocsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803BDDE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFolder2@CMyDocsFolder@@AEAAJXZ @ 0x1803BE240 (-_GetFolder2@CMyDocsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CMyDocsFolder::MapColumnToSCID(CMyDocsFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  __int64 result; // rax

  result = CMyDocsFolder::_GetFolder2((CMyDocsFolder *)((char *)this - 8));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 5) + 152LL))(
             *((_QWORD *)this + 5),
             a2,
             a3);
  return result;
}
