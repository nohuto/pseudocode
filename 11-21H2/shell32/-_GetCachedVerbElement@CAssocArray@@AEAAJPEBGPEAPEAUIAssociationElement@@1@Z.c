/*
 * XREFs of ?_GetCachedVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x1804D0F8C
 * Callers:
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x1804D1058 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocArray::_GetCachedVerbElement(
        CAssocArray *this,
        const unsigned __int16 *a2,
        struct IAssociationElement **a3,
        struct IAssociationElement **a4)
{
  struct IAssociationElement *v4; // rax
  unsigned int v5; // ebx
  const WCHAR *v10; // rdx

  v4 = (struct IAssociationElement *)*((_QWORD *)this + 6);
  v5 = 0;
  if ( !v4 )
    goto LABEL_4;
  v10 = (const WCHAR *)*((_QWORD *)this + 7);
  if ( a2 )
  {
    if ( !v10 || StrCmpICW(a2, v10) )
      goto LABEL_4;
    v4 = (struct IAssociationElement *)*((_QWORD *)this + 6);
  }
  else if ( v10 )
  {
LABEL_4:
    *a3 = 0LL;
    if ( a4 )
      *a4 = 0LL;
    return (unsigned int)-2147023741;
  }
  *a3 = v4;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 8LL))(*((_QWORD *)this + 6));
  if ( a4 )
  {
    *a4 = (struct IAssociationElement *)*((_QWORD *)this + 8);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 8LL))(*((_QWORD *)this + 8));
  }
  return v5;
}
