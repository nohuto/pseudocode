/*
 * XREFs of ??$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@Z
 * Callers:
 *     ?GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z
 *     ?QueryString@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callees:
 *     ?_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAssocArray::_QueryAllElements<_lambda_0ad978ee0b657b29c9332a702085a2f5_>(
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
  if ( (a2 & 0x6000000) != 0 && (unsigned int)CAssocArray::_CacheVerb((__int64)a1, a2) )
  {
    VerbElement = CAssocArray::_GetVerbElement(a1, a3, &v11, &v12);
    if ( VerbElement >= 0 )
    {
      v8 = v12;
      if ( (a2 & 0x4000000) != 0 )
      {
        v9 = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *, _QWORD))(*(_QWORD *)v12 + 24LL))(
               v12,
               a2,
               a3,
               *a4);
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 24LL))(
               v11,
               a2,
               0LL,
               *a4);
      }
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
        VerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *, _QWORD))(*(_QWORD *)v11 + 24LL))(
                        v11,
                        a2,
                        a3,
                        *a4);
        (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( VerbElement >= 0 )
        {
          break;
        }
      }
    }
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)VerbElement;
}
