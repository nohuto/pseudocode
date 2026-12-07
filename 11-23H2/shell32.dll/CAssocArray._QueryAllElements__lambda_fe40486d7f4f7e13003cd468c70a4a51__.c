/*
 * XREFs of ??$_QueryAllElements@V_lambda_fe40486d7f4f7e13003cd468c70a4a51_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_fe40486d7f4f7e13003cd468c70a4a51_@@@Z
 * Callers:
 *     ?GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z
 *     ?QueryObject@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAssocArray::_QueryAllElements<_lambda_fe40486d7f4f7e13003cd468c70a4a51_>(
        CAssocArray *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int64 a4)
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
        v9 = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)v12 + 64LL))(
               v12,
               a2,
               a3,
               a4,
               *(_QWORD *)(a4 + 16));
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v11 + 64LL))(
               v11,
               a2,
               0LL,
               a4,
               *(_QWORD *)(a4 + 16));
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
        VerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)v11 + 64LL))(
                        v11,
                        a2,
                        a3,
                        a4,
                        *(_QWORD *)(a4 + 16));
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
