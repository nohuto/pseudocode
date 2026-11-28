/*
 * XREFs of ??$_QueryAllElements@V_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@Z @ 0x180555578
 * Callers:
 *     ?GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z @ 0x180555B00 (-GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z.c)
 *     ?QueryDirect@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z @ 0x1805562B0 (-QueryDirect@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z @ 0x18055647C (-_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z.c)
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x1805567C4 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 */

__int64 __fastcall CAssocArray::_QueryAllElements<_lambda_b5ad21445389323fc60cd5fdceb4cd75_>(
        CAssocArray *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  int VerbElement; // ebx
  struct IAssociationElement *v8; // rsi
  int v9; // eax
  struct IAssociationElement *v11; // [rsp+30h] [rbp-28h] BYREF
  struct IAssociationElement *v12; // [rsp+38h] [rbp-20h] BYREF

  VerbElement = -2147023741;
  if ( (a2 & 0x6000000) != 0 && (unsigned int)CAssocArray::_CacheVerb() )
  {
    VerbElement = CAssocArray::_GetVerbElement(a1, a3, &v11, &v12);
    if ( VerbElement >= 0 )
    {
      v8 = v12;
      if ( (a2 & 0x4000000) != 0 )
        v9 = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *, _QWORD))(*(_QWORD *)v12 + 56LL))(
               v12,
               a2,
               a3,
               *a4);
      else
        v9 = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 56LL))(
               v11,
               a2,
               0LL,
               *a4);
      VerbElement = v9;
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v11 + 16LL))(v11);
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else if ( (*(int (__fastcall **)(_QWORD *, struct IAssociationElement **))(**((_QWORD **)a1 + 4) + 24LL))(
              *((_QWORD **)a1 + 4),
              &v12) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v12 + 24LL))(v12) )
    {
      if ( (*(int (__fastcall **)(struct IAssociationElement *, GUID *, struct IAssociationElement **))(*(_QWORD *)v12 + 32LL))(
             v12,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             &v11) >= 0 )
      {
        VerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *, _QWORD))(*(_QWORD *)v11 + 56LL))(
                        v11,
                        a2,
                        a3,
                        *a4);
        (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( VerbElement >= 0 )
          break;
      }
    }
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)VerbElement;
}
