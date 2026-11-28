/*
 * XREFs of ?_AddPropertyToArray@CNewMenu@@AEAAXPEAUIPropertyChangeArray@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x180548A30
 * Callers:
 *     ?_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z @ 0x180549C54 (-_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CNewMenu::_AddPropertyToArray(
        CNewMenu *this,
        struct IPropertyChangeArray *a2,
        const struct _tagpropertykey *a3,
        const struct tagPROPVARIANT *a4)
{
  __int64 v7; // rax
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  if ( a3->pid )
    goto LABEL_11;
  v7 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
  if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
    v7 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
  if ( v7 )
  {
LABEL_11:
    if ( a4->vt
      && ((unsigned int (__fastcall *)(struct IPropertyChangeArray *, const struct _tagpropertykey *))a2->lpVtbl->IsKeyInArray)(
           a2,
           a3)
      && PSCreateSimplePropertyChange(PKA_SET, a3, a4, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431, &ppv) >= 0 )
    {
      ((void (__fastcall *)(struct IPropertyChangeArray *, void *))a2->lpVtbl->Append)(a2, ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
}
