/*
 * XREFs of ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180010CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_ @ 0x180010F70 (CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18004B440 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______ @ 0x180050AFC (CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_Pol.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800771C4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CColumnListCommand<CSelectSortByColumnCommand>::EnumSubCommands(__int64 a1, const struct _GUID *a2)
{
  int ViewSettingsFromSite; // ebx
  __int64 v4; // rdx
  unsigned int v5; // edi
  void *p; // [rsp+30h] [rbp-50h] BYREF
  int v8; // [rsp+38h] [rbp-48h] BYREF
  HDPA hdpa; // [rsp+40h] [rbp-40h] BYREF
  __int64 v10; // [rsp+48h] [rbp-38h] BYREF
  void *v11; // [rsp+50h] [rbp-30h] BYREF
  int v12; // [rsp+58h] [rbp-28h] BYREF
  struct _tagpropertykey v13; // [rsp+60h] [rbp-20h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  v11 = 0LL;
  ViewSettingsFromSite = _GetViewSettingsFromSite(*(struct IUnknown **)(a1 - 8), a2, &v11);
  if ( ViewSettingsFromSite >= 0 )
  {
    v10 = 0LL;
    ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 120LL))(
                             v11,
                             0LL,
                             &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                             &v10);
    if ( ViewSettingsFromSite >= 0 )
    {
      ViewSettingsFromSite = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 24LL))(v10, &v8);
      if ( ViewSettingsFromSite >= 0 )
      {
        hdpa = 0LL;
        if ( (unsigned int)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 16LL) )
        {
          ViewSettingsFromSite = 0;
          v5 = 0;
          if ( v8 <= 0 )
          {
LABEL_14:
            p = &hdpa;
            ViewSettingsFromSite = CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______(
                                     &p,
                                     v4,
                                     a2);
          }
          else
          {
            while ( ViewSettingsFromSite >= 0 )
            {
              ViewSettingsFromSite = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v10 + 32LL))(
                                       v10,
                                       v5,
                                       &v13);
              if ( ViewSettingsFromSite >= 0 )
              {
                ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, struct _tagpropertykey *, int *))(*(_QWORD *)v11 + 152LL))(
                                         v11,
                                         &v13,
                                         &v12);
                if ( ViewSettingsFromSite >= 0 && (v12 & 0x100) == 0 && ((v12 & 0x80u) == 0 || (v12 & 0x10) != 0) )
                {
                  p = 0LL;
                  ViewSettingsFromSite = CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_(&v13);
                  if ( ViewSettingsFromSite >= 0 )
                  {
                    if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, p) == -1 )
                    {
                      ViewSettingsFromSite = -2147024882;
                    }
                    else
                    {
                      ViewSettingsFromSite = 0;
                      p = 0LL;
                    }
                  }
                }
              }
              if ( (int)++v5 >= v8 )
              {
                if ( ViewSettingsFromSite < 0 )
                  break;
                goto LABEL_14;
              }
            }
          }
        }
        else
        {
          ViewSettingsFromSite = -2147024882;
        }
        if ( hdpa )
        {
          DPA_DestroyCallback(
            hdpa,
            CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::_StandardDestroyCB,
            0LL);
          hdpa = 0LL;
          DPA_Destroy(0LL);
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
  return (unsigned int)ViewSettingsFromSite;
}
