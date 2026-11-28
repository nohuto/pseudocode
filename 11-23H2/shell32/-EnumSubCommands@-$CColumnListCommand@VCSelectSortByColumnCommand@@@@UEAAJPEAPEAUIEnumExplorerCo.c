/*
 * XREFs of ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180010D30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_ @ 0x180010BD0 (CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180011698 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18004D830 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______ @ 0x180050B9C (CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_Pol.c)
 *     DPA_InsertPtr @ 0x180083154 (DPA_InsertPtr.c)
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CColumnListCommand<CSelectSortByColumnCommand>::EnumSubCommands(__int64 a1, const struct _GUID *a2)
{
  int ViewSettingsFromSite; // ebx
  __int64 v4; // rdx
  unsigned int v5; // edi
  void *v7; // rcx
  void *p; // [rsp+30h] [rbp-50h] BYREF
  int v9; // [rsp+38h] [rbp-48h] BYREF
  HDPA hdpa; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  void *v12; // [rsp+50h] [rbp-30h] BYREF
  int v13; // [rsp+58h] [rbp-28h] BYREF
  struct _tagpropertykey v14; // [rsp+60h] [rbp-20h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  v12 = 0LL;
  ViewSettingsFromSite = _GetViewSettingsFromSite(*(struct IUnknown **)(a1 - 8), a2, &v12);
  if ( ViewSettingsFromSite >= 0 )
  {
    v11 = 0LL;
    ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 120LL))(
                             v12,
                             0LL,
                             &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                             &v11);
    if ( ViewSettingsFromSite >= 0 )
    {
      ViewSettingsFromSite = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 24LL))(v11, &v9);
      if ( ViewSettingsFromSite >= 0 )
      {
        hdpa = 0LL;
        if ( (unsigned int)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 16LL) )
        {
          ViewSettingsFromSite = 0;
          v5 = 0;
          if ( v9 > 0 )
          {
            while ( 1 )
            {
              if ( ViewSettingsFromSite < 0 )
                goto LABEL_15;
              ViewSettingsFromSite = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v11 + 32LL))(
                                       v11,
                                       v5,
                                       &v14);
              if ( ViewSettingsFromSite >= 0 )
              {
                ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, struct _tagpropertykey *, int *))(*(_QWORD *)v12 + 152LL))(
                                         v12,
                                         &v14,
                                         &v13);
                if ( ViewSettingsFromSite >= 0 && (v13 & 0x100) == 0 && ((v13 & 0x80u) == 0 || (v13 & 0x10) != 0) )
                  break;
              }
LABEL_12:
              if ( (int)++v5 >= v9 )
              {
                if ( ViewSettingsFromSite < 0 )
                  goto LABEL_15;
                goto LABEL_14;
              }
            }
            p = 0LL;
            ViewSettingsFromSite = CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_(&v14, v4, &p);
            if ( ViewSettingsFromSite >= 0 )
            {
              if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, p) != -1 )
              {
                ViewSettingsFromSite = 0;
                v7 = 0LL;
                p = 0LL;
                goto LABEL_22;
              }
              ViewSettingsFromSite = -2147024882;
            }
            v7 = p;
LABEL_22:
            if ( v7 )
              (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
            goto LABEL_12;
          }
LABEL_14:
          p = &hdpa;
          ViewSettingsFromSite = CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______(
                                   &p,
                                   v4,
                                   a2);
        }
        else
        {
          ViewSettingsFromSite = -2147024882;
        }
LABEL_15:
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
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
  return (unsigned int)ViewSettingsFromSite;
}
