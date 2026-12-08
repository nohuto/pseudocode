/*
 * XREFs of ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______
 *     CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_
 *     DPA_Destroy
 *     DPA_DestroyCallback
 *     DPA_InsertPtr
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CColumnListCommand<CSelectGroupByColumnCommand>::EnumSubCommands(__int64 a1, struct _GUID *a2)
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
        if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 16) )
        {
          ViewSettingsFromSite = 0;
          v5 = 0;
          if ( v11 > 0 )
          {
            while ( 1 )
            {
              if ( ViewSettingsFromSite < 0 )
              {
                goto LABEL_16;
              }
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
                {
                  break;
                }
              }
LABEL_12:
              if ( (int)++v5 >= v11 )
              {
                if ( ViewSettingsFromSite < 0 )
                {
                  goto LABEL_16;
                }
                goto LABEL_14;
              }
            }
            p = 0LL;
            ViewSettingsFromSite = CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_(
                                     (__int64)v15,
                                     v6,
                                     &p);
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
            {
              (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
            }
            goto LABEL_12;
          }
LABEL_14:
          ViewSettingsFromSite = CColumnListCommand<CSelectGroupByColumnCommand>::_AppendCommandForColumn(
                                   (__int64)v4,
                                   (__int64)&PKEY_Null,
                                   &hdpa);
          if ( ViewSettingsFromSite >= 0 )
          {
            p = &hdpa;
            ViewSettingsFromSite = CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______(
                                     (__int64 **)&p,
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
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
  return (unsigned int)ViewSettingsFromSite;
}
