/*
 * XREFs of ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026BDB8
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18026BF24 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025725C (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoreHandler@@@12@$$QEAPEAUIAssociationElement@@@Z @ 0x180257708 (--$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCStoreHa.c)
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x180267684 (-IsStoreBlockedByRemoveStorePolicy@@YA_NXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802686C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_EnsureStoreAssocHandler(CImmersiveOpenWithUI *this)
{
  signed int v1; // ebx
  CStoreHandler **v3; // rax
  struct IAssociationElement *v4; // rdx
  __int64 v5; // rcx
  CStoreHandler *v6; // rcx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp+20h] BYREF
  struct IAssociationElement *v9; // [rsp+48h] [rbp+28h] BYREF
  CStoreHandler *v10; // [rsp+50h] [rbp+30h] BYREF
  struct IAssociationElement *v11; // [rsp+58h] [rbp+38h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 544) || (*((_BYTE *)this + 548) & 0x20) != 0 )
  {
    if ( !*((_QWORD *)this + 202) )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_NoUseStoreOpenWith) || IsStoreBlockedByRemoveStorePolicy() )
      {
        return (unsigned int)-2147024891;
      }
      else
      {
        v8 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
        if ( (int)AssocCreateElement(
                    &CLSID_AssocProtocolElementIgnoreUnknown,
                    &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                    &v8) < 0
          || ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), const WCHAR *))(*v8)[4])(
               v8,
               L"ms-windows-store") < 0 )
        {
          v1 = -2147467259;
        }
        else
        {
          v9 = 0LL;
          v1 = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v8, (__int64 *)&v9);
          if ( v1 >= 0 )
          {
            v11 = v9;
            v3 = Microsoft::WRL::Details::Make<CStoreHandler,IAssociationElement *>(&v10, &v11);
            v4 = 0LL;
            if ( &v11 != v3 )
            {
              v4 = *v3;
              *v3 = 0LL;
            }
            v5 = *((_QWORD *)this + 202);
            *((_QWORD *)this + 202) = v4;
            if ( v5 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler>::Release(
                v5,
                (volatile int *)v4);
            v6 = v10;
            if ( v10 )
            {
              v10 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler>::Release(
                (__int64)v6,
                (volatile int *)v4);
            }
            v1 = *((_QWORD *)this + 202) == 0LL ? 0x8007000E : 0;
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v1;
}
