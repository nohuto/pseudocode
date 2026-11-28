/*
 * XREFs of ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x18023CD54
 * Callers:
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x18022FB60 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetScopeItemName(
        struct IScopeItem *a1,
        enum _SIGDN a2,
        struct _tagpropertykey *a3,
        unsigned __int16 **a4)
{
  HRESULT v7; // ebx
  __int64 v8; // rax
  __int64 v10; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-50h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-48h] BYREF

  v7 = (*(__int64 (__fastcall **)(struct IScopeItem *, unsigned __int16 **))(*(_QWORD *)a1 + 96LL))(a1, a4);
  if ( v7 < 0 )
  {
    v7 = (*(__int64 (__fastcall **)(struct IScopeItem *, GUID *, __int64 *))(*(_QWORD *)a1 + 120LL))(
           a1,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v10);
    if ( v7 >= 0 )
    {
      if ( !a3->pid )
      {
        v8 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
          v8 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
        if ( !v8 )
          goto LABEL_12;
      }
      if ( (*(int (__fastcall **)(__int64, struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)v10 + 104LL))(
             v10,
             a3,
             &propvar) < 0
        || (!propvar.vt ? (v7 = -2147467259) : (v7 = PropVariantToStringAlloc(&propvar, a4)),
            PropVariantClear(&propvar),
            v7 < 0) )
      {
LABEL_12:
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v10 + 48LL))(v10, 0x40000000LL, v11);
        if ( v7 >= 0 )
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v10 + 40LL))(v10, 0LL, a4);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v7;
}
