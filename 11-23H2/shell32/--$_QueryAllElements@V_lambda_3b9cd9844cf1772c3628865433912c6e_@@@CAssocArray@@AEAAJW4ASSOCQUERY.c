/*
 * XREFs of ??$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_3b9cd9844cf1772c3628865433912c6e_@@@Z @ 0x180554FE8
 * Callers:
 *     ?GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z @ 0x180555B00 (-GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z.c)
 *     ?QueryExists@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180556310 (-QueryExists@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z @ 0x18055647C (-_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z.c)
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x1805567C4 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 */

__int64 __fastcall CAssocArray::_QueryAllElements<_lambda_3b9cd9844cf1772c3628865433912c6e_>(
        CAssocArray *a1,
        unsigned int a2,
        const unsigned __int16 *a3)
{
  int VerbElement; // ebx
  struct IAssociationElement *v6; // rsi
  int v7; // eax
  struct IAssociationElement *v9; // [rsp+20h] [rbp-20h] BYREF
  struct IAssociationElement *v10; // [rsp+28h] [rbp-18h] BYREF

  VerbElement = -2147023741;
  if ( (a2 & 0x6000000) != 0 && (unsigned int)CAssocArray::_CacheVerb() )
  {
    VerbElement = CAssocArray::_GetVerbElement(a1, a3, &v9, &v10);
    if ( VerbElement >= 0 )
    {
      v6 = v10;
      if ( (a2 & 0x4000000) != 0 )
        v7 = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *))(*(_QWORD *)v10 + 48LL))(
               v10,
               a2,
               a3);
      else
        v7 = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, _QWORD))(*(_QWORD *)v9 + 48LL))(
               v9,
               a2,
               0LL);
      VerbElement = v7;
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v9 + 16LL))(v9);
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  else if ( (*(int (__fastcall **)(_QWORD *, struct IAssociationElement **))(**((_QWORD **)a1 + 4) + 24LL))(
              *((_QWORD **)a1 + 4),
              &v10) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v10 + 24LL))(v10) )
    {
      if ( (*(int (__fastcall **)(struct IAssociationElement *, GUID *, struct IAssociationElement **))(*(_QWORD *)v10 + 32LL))(
             v10,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             &v9) >= 0 )
      {
        VerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *))(*(_QWORD *)v9 + 48LL))(
                        v9,
                        a2,
                        a3);
        (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( VerbElement >= 0 )
          break;
      }
    }
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)VerbElement;
}
