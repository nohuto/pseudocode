/*
 * XREFs of ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18004AA50
 * Callers:
 *     <none>
 * Callees:
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x18004A3B0 (-_AppendCommandForColumn@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagprope.c)
 *     CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_ @ 0x18004ADB8 (CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_.c)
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
__int64 __fastcall CColumnListCommand<CSelectGroupByColumnCommand>::EnumSubCommands(__int64 a1, const struct _GUID *a2)
{
  int ViewSettingsFromSite; // edi
  void *v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  void *p; // [rsp+30h] [rbp-50h] BYREF
  HDPA hdpa; // [rsp+38h] [rbp-48h] BYREF
  int v11; // [rsp+40h] [rbp-40h] BYREF
  __int64 v12; // [rsp+48h] [rbp-38h] BYREF
  void *v13; // [rsp+50h] [rbp-30h] BYREF
  int v14; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v15[24]; // [rsp+60h] [rbp-20h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  v13 = 0LL;
  ViewSettingsFromSite = _GetViewSettingsFromSite(*(struct IUnknown **)(a1 - 8), a2, &v13);
  if ( ViewSettingsFromSite >= 0 )
  {
    v12 = 0LL;
    ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 120LL))(
                             v13,
                             0LL,
                             &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                             &v12);
    if ( ViewSettingsFromSite >= 0 )
    {
      ViewSettingsFromSite = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 24LL))(v12, &v11);
      if ( ViewSettingsFromSite >= 0 )
      {
        hdpa = 0LL;
        if ( (unsigned int)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 16LL) )
        {
          ViewSettingsFromSite = 0;
          v5 = 0;
          if ( v11 > 0 )
          {
            while ( 1 )
            {
              if ( ViewSettingsFromSite < 0 )
                goto LABEL_16;
              ViewSettingsFromSite = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v12 + 32LL))(
                                       v12,
                                       v5,
                                       v15);
              if ( ViewSettingsFromSite >= 0 )
              {
                ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, _BYTE *, int *))(*(_QWORD *)v13 + 152LL))(
                                         v13,
                                         v15,
                                         &v14);
                if ( ViewSettingsFromSite >= 0 && (v14 & 0x100) == 0 && ((v14 & 0x80u) == 0 || (v14 & 0x10) != 0) )
                  break;
              }
LABEL_12:
              if ( (int)++v5 >= v11 )
              {
                if ( ViewSettingsFromSite < 0 )
                  goto LABEL_16;
                goto LABEL_14;
              }
            }
            p = 0LL;
            ViewSettingsFromSite = CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_(v15, v6, &p);
            if ( ViewSettingsFromSite >= 0 )
            {
              if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, p) != -1 )
              {
                ViewSettingsFromSite = 0;
                v4 = 0LL;
                p = 0LL;
                goto LABEL_23;
              }
              ViewSettingsFromSite = -2147024882;
            }
            v4 = p;
LABEL_23:
            if ( v4 )
              (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
            goto LABEL_12;
          }
LABEL_14:
          ViewSettingsFromSite = CColumnListCommand<CSelectGroupByColumnCommand>::_AppendCommandForColumn(
                                   (__int64)v4,
                                   (__int64)&PKEY_Null,
                                   (__int64)&hdpa);
          if ( ViewSettingsFromSite >= 0 )
          {
            p = &hdpa;
            ViewSettingsFromSite = CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______(
                                     &p,
                                     v7,
                                     a2);
          }
        }
        else
        {
          ViewSettingsFromSite = -2147024882;
        }
LABEL_16:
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
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v13);
  return (unsigned int)ViewSettingsFromSite;
}
