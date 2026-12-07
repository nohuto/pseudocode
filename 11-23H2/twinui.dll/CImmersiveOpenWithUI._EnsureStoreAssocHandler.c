/*
 * XREFs of ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ
 * Callees:
 *     ??$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoreHandler@@@12@$$QEAPEAUIAssociationElement@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImmersiveOpenWithUI::_EnsureStoreAssocHandler(CImmersiveOpenWithUI *this)
{
  signed int v1; // ebx
  __int64 (__fastcall ***v3)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v4)(_QWORD, GUID *, struct IAssociationElement **); // rdi
  struct IAssociationElement **v5; // rax
  struct IAssociationElement *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, struct IAssociationElement **); // [rsp+50h] [rbp+28h] BYREF
  struct IAssociationElement *v11; // [rsp+58h] [rbp+30h] BYREF
  __int64 v12; // [rsp+60h] [rbp+38h] BYREF
  struct IAssociationElement *v13; // [rsp+68h] [rbp+40h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 552) || (*((_BYTE *)this + 556) & 0x20) != 0 )
  {
    if ( !*((_QWORD *)this + 203) )
    {
      if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_NoUseStoreOpenWith) || IsStoreBlockedByRemoveStorePolicy() )
      {
        return (unsigned int)-2147024891;
      }
      else
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
        if ( (int)AssocCreateElement(
                    (__int64)&CLSID_AssocProtocolElementIgnoreUnknown,
                    (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                    (__int64)&v10) < 0
          || ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, struct IAssociationElement **), const WCHAR *))(*v10)[4])(
               v10,
               L"ms-windows-store") < 0 )
        {
          v1 = -2147467259;
        }
        else
        {
          v11 = 0LL;
          v3 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
          v4 = **v10;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
          v1 = v4(v3, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v11);
          if ( v1 >= 0 )
          {
            v13 = v11;
            v5 = (struct IAssociationElement **)Microsoft::WRL::Details::Make<CStoreHandler,IAssociationElement *>(
                                                  &v12,
                                                  &v13);
            v6 = 0LL;
            if ( &v13 != v5 )
            {
              v6 = *v5;
              *v5 = 0LL;
            }
            v7 = *((_QWORD *)this + 203);
            *((_QWORD *)this + 203) = v6;
            if ( v7 )
            {
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler>::Release(
                v7,
                (volatile int *)v6);
            }
            v8 = v12;
            if ( v12 )
            {
              v12 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler>::Release(
                v8,
                (volatile int *)v6);
            }
            v1 = *((_QWORD *)this + 203) == 0LL ? 0x8007000E : 0;
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v1;
}
