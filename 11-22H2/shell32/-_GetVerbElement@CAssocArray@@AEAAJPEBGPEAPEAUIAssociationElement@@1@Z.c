/*
 * XREFs of ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x1805570A4
 * Callers:
 *     ??$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@Z @ 0x1805556E8 (--$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_3b9cd9844cf1772c3628865433912c6e_@@@Z @ 0x1805558C8 (--$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_3c0cc49c364b7e5ba84fde5d41b8c04c_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_3c0cc49c364b7e5ba84fde5d41b8c04c_@@@Z @ 0x180555A98 (--$_QueryAllElements@V_lambda_3c0cc49c364b7e5ba84fde5d41b8c04c_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_91cb8ba7b024f61bcd028817ce897531_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_91cb8ba7b024f61bcd028817ce897531_@@@Z @ 0x180555C78 (--$_QueryAllElements@V_lambda_91cb8ba7b024f61bcd028817ce897531_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@Z @ 0x180555E58 (--$_QueryAllElements@V_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_fe40486d7f4f7e13003cd468c70a4a51_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_fe40486d7f4f7e13003cd468c70a4a51_@@@Z @ 0x180556038 (--$_QueryAllElements@V_lambda_fe40486d7f4f7e13003cd468c70a4a51_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ?GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z @ 0x1805565E0 (-GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetCachedVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180556FD8 (-_GetCachedVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 *     ?_SetCachedVerbElement@CAssocArray@@AEAAXPEBGPEAUIAssociationElement@@1@Z @ 0x18055727C (-_SetCachedVerbElement@CAssocArray@@AEAAXPEBGPEAUIAssociationElement@@1@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocArray::_GetVerbElement(
        CAssocArray *this,
        const unsigned __int16 *a2,
        struct IAssociationElement **a3,
        struct IAssociationElement **a4)
{
  int CachedVerbElement; // edi
  struct IAssociationElement *v9; // rax
  struct IAssociationElement *v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF

  CachedVerbElement = CAssocArray::_GetCachedVerbElement(this, a2, a3, a4);
  if ( CachedVerbElement < 0 )
  {
    v12 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4), &v12) >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12) )
      {
        v11 = 0LL;
        if ( (*(int (__fastcall **)(__int64, GUID *, struct IAssociationElement **))(*(_QWORD *)v12 + 32LL))(
               v12,
               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               &v11) >= 0 )
        {
          CachedVerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, __int64, const unsigned __int16 *, GUID *, struct IAssociationElement **))(*(_QWORD *)v11 + 64LL))(
                                v11,
                                35651598LL,
                                a2,
                                &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                                a3);
          if ( CachedVerbElement >= 0 )
          {
            CAssocArray::_SetCachedVerbElement(this, a2, *a3, v11);
            if ( a4 )
            {
              v9 = v11;
              v11 = 0LL;
              *a4 = v9;
            }
            ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v11);
            break;
          }
        }
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v11);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
  }
  return (unsigned int)CachedVerbElement;
}
