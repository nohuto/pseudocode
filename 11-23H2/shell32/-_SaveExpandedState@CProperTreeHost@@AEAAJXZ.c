/*
 * XREFs of ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ @ 0x1800219CC
 * Callers:
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x180021880 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x18052D810 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     SHSetTemporaryPropertyForItem @ 0x180012920 (SHSetTemporaryPropertyForItem.c)
 *     ?OpenExpandedState@@YAJKPEAPEAUIStream@@@Z @ 0x180021BBC (-OpenExpandedState@@YAJKPEAPEAUIStream@@@Z.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x180021C08 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CProperTreeHost::_SaveExpandedState(CProperTreeHost *this)
{
  int v2; // ebx
  char *v3; // r15
  __int64 v4; // rcx
  int i; // esi
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, _QWORD, GUID *, IShellItem **); // rbx
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, IShellItem *, __int64, __int64 *); // rbx
  PROPVARIANT propvar; // [rsp+30h] [rbp-40h] BYREF
  IShellItem *psi; // [rsp+48h] [rbp-28h] BYREF
  int v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h] BYREF
  __int64 v16; // [rsp+60h] [rbp-10h] BYREF

  v2 = -2147467259;
  if ( *((_BYTE *)this + 426) )
  {
    v3 = (char *)this + 496;
    v4 = *((_QWORD *)this + 62);
    if ( v4 )
    {
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 24LL))(v4, &v13) >= 0 )
      {
        for ( i = v13 - 1; i >= 0; --i )
        {
          psi = 0LL;
          v6 = *(_QWORD *)v3;
          v7 = *(int (__fastcall **)(__int64, _QWORD, GUID *, IShellItem **))(**(_QWORD **)v3 + 32LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psi);
          if ( v7(v6, (unsigned int)i, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &psi) >= 0 )
          {
            v15 = 0LL;
            v8 = *((_QWORD *)this + 52);
            v9 = *(int (__fastcall **)(__int64, IShellItem *, __int64, __int64 *))(*(_QWORD *)v8 + 144LL);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
            if ( v9(v8, psi, 5LL, &v15) >= 0
              && (*(int (__fastcall **)(_QWORD, IShellItem *, __int64, int *))(**((_QWORD **)this + 52) + 96LL))(
                   *((_QWORD *)this + 52),
                   psi,
                   2LL,
                   &v14) >= 0 )
            {
              propvar.vt = 11;
              if ( v14 == 2 )
                propvar.iVal = -1;
              else
                propvar.iVal = 0;
              SHSetTemporaryPropertyForItem(psi, &propkey, &propvar);
            }
            propvar.vt = 0;
            SHSetTemporaryPropertyForItem(psi, &PKEY_DescriptionID, &propvar);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psi);
        }
        v16 = 0LL;
        v2 = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(v3, &v16);
        if ( v2 >= 0 )
        {
          psi = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psi);
          v2 = OpenExpandedState(0x1001u, (struct IStream **)&psi);
          if ( v2 >= 0 )
            v2 = (*(__int64 (__fastcall **)(__int64, IShellItem *, __int64))(*(_QWORD *)v16 + 48LL))(v16, psi, 1LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psi);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      }
    }
  }
  return (unsigned int)v2;
}
