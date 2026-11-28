/*
 * XREFs of ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18004A850
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_ @ 0x18004AC64 (CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18004AF10 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______ @ 0x18004AFB8 (CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_Pol.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006F548 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CColumnListCommand<CSelectSortByColumnCommand>::EnumSubCommands(__int64 a1, const struct _GUID *a2)
{
  int ViewSettingsFromSite; // edi
  __int64 v4; // rdx
  unsigned int v5; // ebx
  void *v7; // rcx
  void *p; // [rsp+30h] [rbp-50h] BYREF
  int v9; // [rsp+38h] [rbp-48h] BYREF
  HDPA hdpa; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  void *v12; // [rsp+50h] [rbp-30h] BYREF
  int v13; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v14[24]; // [rsp+60h] [rbp-20h] BYREF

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
              ViewSettingsFromSite = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v11 + 32LL))(
                                       v11,
                                       v5,
                                       v14);
              if ( ViewSettingsFromSite >= 0 )
              {
                ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, _BYTE *, int *))(*(_QWORD *)v12 + 152LL))(
                                         v12,
                                         v14,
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
            ViewSettingsFromSite = CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_(v14, v4, &p);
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
            (PFNDAENUMCALLBACK)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::_StandardDestroyCB,
            0LL);
          hdpa = 0LL;
          DPA_Destroy(0LL);
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
  return (unsigned int)ViewSettingsFromSite;
}
