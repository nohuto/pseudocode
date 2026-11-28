/*
 * XREFs of ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180283878
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180283A0C (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoreHandler@@@12@$$QEAPEAUIAssociationElement@@@Z @ 0x18026CD8C (--$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCStoreHa.c)
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x18027F0DC (-IsStoreBlockedByRemoveStorePolicy@@YA_NXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802800E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_EnsureStoreAssocHandler(CImmersiveOpenWithUI *this)
{
  signed int v1; // ebx
  __int64 (__fastcall ***v3)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v4)(_QWORD, GUID *, struct IAssociationElement **); // rdi
  CStoreHandler **v5; // rax
  struct IAssociationElement *v6; // rdx
  __int64 v7; // rcx
  CStoreHandler *v8; // rcx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, struct IAssociationElement **); // [rsp+50h] [rbp+28h] BYREF
  struct IAssociationElement *v11; // [rsp+58h] [rbp+30h] BYREF
  CStoreHandler *v12; // [rsp+60h] [rbp+38h] BYREF
  struct IAssociationElement *v13; // [rsp+68h] [rbp+40h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 552) || (*((_BYTE *)this + 556) & 0x20) != 0 )
  {
    if ( !*((_QWORD *)this + 203) )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_NoUseStoreOpenWith) || IsStoreBlockedByRemoveStorePolicy() )
      {
        return (unsigned int)-2147024891;
      }
      else
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
        if ( (int)AssocCreateElement(
                    &CLSID_AssocProtocolElementIgnoreUnknown,
                    &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                    &v10) < 0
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
            v5 = Microsoft::WRL::Details::Make<CStoreHandler,IAssociationElement *>(&v12, &v13);
            v6 = 0LL;
            if ( &v13 != v5 )
            {
              v6 = *v5;
              *v5 = 0LL;
            }
            v7 = *((_QWORD *)this + 203);
            *((_QWORD *)this + 203) = v6;
            if ( v7 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler>::Release(
                v7,
                (volatile int *)v6);
            v8 = v12;
            if ( v12 )
            {
              v12 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler>::Release(
                (__int64)v8,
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
