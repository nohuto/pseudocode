/*
 * XREFs of ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1803C0380
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180011698 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18004D830 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______ @ 0x180050B9C (CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_Pol.c)
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCAddColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x1803C1140 (-_AppendCommandForColumn@-$CColumnListCommand@VCAddColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PE.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CColumnListCommand<CAddColumnCommand>::EnumSubCommands(__int64 a1, struct _GUID *a2)
{
  int ViewSettingsFromSite; // ebx
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v6; // rcx
  int v8; // [rsp+30h] [rbp-50h] BYREF
  HDPA hdpa; // [rsp+38h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-40h] BYREF
  void *v11; // [rsp+48h] [rbp-38h] BYREF
  HDPA *p_hdpa; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v13[24]; // [rsp+58h] [rbp-28h] BYREF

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
        if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 16) )
        {
          ViewSettingsFromSite = 0;
          v5 = 0;
          if ( v8 <= 0 )
          {
LABEL_15:
            p_hdpa = &hdpa;
            ViewSettingsFromSite = CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______(
                                     (__int64 **)&p_hdpa,
                                     v4,
                                     a2);
          }
          else
          {
            while ( ViewSettingsFromSite >= 0 )
            {
              ViewSettingsFromSite = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v10 + 32LL))(
                                       v10,
                                       v5,
                                       v13);
              if ( ViewSettingsFromSite >= 0 )
              {
                ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, _BYTE *, HDPA **))(*(_QWORD *)v11 + 152LL))(
                                         v11,
                                         v13,
                                         &p_hdpa);
                if ( ViewSettingsFromSite >= 0
                  && ((unsigned __int16)p_hdpa & 0x100) == 0
                  && ((char)p_hdpa >= 0 || ((unsigned __int8)p_hdpa & 0x10) != 0) )
                {
                  ViewSettingsFromSite = CColumnListCommand<CAddColumnCommand>::_AppendCommandForColumn(v6, v13, &hdpa);
                }
              }
              if ( (int)++v5 >= v8 )
              {
                if ( ViewSettingsFromSite < 0 )
                  break;
                goto LABEL_15;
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
            (PFNDAENUMCALLBACK)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::_StandardDestroyCB,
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
