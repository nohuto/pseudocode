/*
 * XREFs of ?_SetCachedVerbElement@CAssocArray@@AEAAXPEBGPEAUIAssociationElement@@1@Z @ 0x18055727C
 * Callers:
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x1805570A4 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 * Callees:
 *     ??$SafeRelease@UIAssociationElement@@@@YAXPEAPEAUIAssociationElement@@@Z @ 0x18004AE30 (--$SafeRelease@UIAssociationElement@@@@YAXPEAPEAUIAssociationElement@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CAssocArray::_SetCachedVerbElement(
        CAssocArray *this,
        const unsigned __int16 *a2,
        struct IAssociationElement *a3,
        struct IAssociationElement *a4)
{
  _QWORD *v4; // r14
  HLOCAL *v6; // rbx
  __int64 *v8; // rdi
  PWSTR v10; // rax

  v4 = (_QWORD *)((char *)this + 48);
  v6 = (HLOCAL *)((char *)this + 56);
  v8 = (__int64 *)((char *)this + 64);
  if ( *((_QWORD *)this + 6) )
  {
    SafeRelease<IAssociationElement>((__int64 *)this + 6);
    SafeRelease<IAssociationElement>(v8);
    LocalFree(*v6);
  }
  if ( a2 )
  {
    v10 = StrDupW(a2);
    *v6 = v10;
    if ( !v10 )
      return;
  }
  else
  {
    *v6 = 0LL;
  }
  *v4 = a3;
  (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)a3 + 8LL))(a3);
  *v8 = (__int64)a4;
  (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)a4 + 8LL))(a4);
}
