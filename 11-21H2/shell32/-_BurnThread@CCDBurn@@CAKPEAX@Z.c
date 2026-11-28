/*
 * XREFs of ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x180200E00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x18007C938 (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18007CCB0 (-Release@CCDBurn@@UEAAKXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FB2F8 (--0-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1BurnDisc@Shell32LoggingTelemetry@@QEAA@XZ @ 0x1801FB474 (--1BurnDisc@Shell32LoggingTelemetry@@QEAA@XZ.c)
 *     ?GetSpace@CCDBurn@@UEAAJPEA_K0@Z @ 0x1801FD7E0 (-GetSpace@CCDBurn@@UEAAJPEA_K0@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801FF25C (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ @ 0x1801FF5B4 (-StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801FF6C0 (-Stop@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z @ 0x180200AFC (-_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z.c)
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ @ 0x18020183C (-_CloseBurnerView@CCDBurn@@AEAAXXZ.c)
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x180201FE4 (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x1802055B4 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 *     ?_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z @ 0x18020A258 (-_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z.c)
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x18020A508 (-_SetProgress@CCDBurn@@AEAAXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x18020A554 (-_SetStatus@CCDBurn@@AEAAXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x18020A5D0 (-_SetTimeRemaining@CCDBurn@@AEAAXJ@Z.c)
 *     ?_TallyStagedFiles@CCDBurn@@AEAAJXZ @ 0x18020B848 (-_TallyStagedFiles@CCDBurn@@AEAAJXZ.c)
 *     ?_WarnIfFinalSessionOnBlankDisc@CCDBurn@@AEAAJ_K@Z @ 0x18020C18C (-_WarnIfFinalSessionOnBlankDisc@CCDBurn@@AEAAJ_K@Z.c)
 *     WPP_SF_d @ 0x18020D5C4 (WPP_SF_d_ea_18020D5C4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCDBurn::_BurnThread(char *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int Space; // edi
  struct IDiscMaster2 *v5; // rdx
  struct IDiscMaster2 *v6; // rbx
  OLECHAR *v7; // rbx
  int v8; // r8d
  HWND Parent; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  HWND v13; // rax
  HWND v14; // rax
  struct IDiscFormat2Data *ppv; // [rsp+30h] [rbp-D0h] BYREF
  struct IDiscRecorder2 *v16; // [rsp+38h] [rbp-C8h] BYREF
  struct IFileSystemImage *v17; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[8]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v19[40]; // [rsp+50h] [rbp-B0h] BYREF
  struct IDiscMaster2 *v20[2]; // [rsp+190h] [rbp+90h] BYREF

  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v19);
  v19[0] = &Shell32LoggingTelemetry::BurnDisc::`vftable';
  Shell32LoggingTelemetry::BurnDisc::StartActivity((Shell32LoggingTelemetry::BurnDisc *)v19);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v2, &ShellTask_CDBurn_BurnThread_Start, v3, 1u, (PEVENT_DATA_DESCRIPTOR)v20);
  CCDBurn::_SetStatus((CCDBurn *)a1, 0x3118u);
  CCDBurn::_SetTimeRemaining((CCDBurn *)a1, 0);
  CCDBurn::_SetProgress((CCDBurn *)a1, 0);
  *((_QWORD *)a1 + 93) = 0LL;
  *((_QWORD *)a1 + 94) = 0LL;
  *((_DWORD *)a1 + 190) = 0;
  *((_DWORD *)a1 + 192) = 0;
  Space = CCDBurn::_TallyStagedFiles((CCDBurn *)a1);
  if ( Space >= 0 )
  {
    Space = CCDBurn::GetSpace((CCDBurn *)(a1 + 80), (unsigned __int64 *)&v16, (unsigned __int64 *)v20);
    if ( Space >= 0 )
    {
      Space = 0;
      v5 = (struct IDiscMaster2 *)*((_QWORD *)a1 + 92);
      v6 = v20[0];
      if ( v5 > v20[0] )
        Space = CCDBurn::_SetDiscFullError((CCDBurn *)a1, (unsigned __int64)v5, (unsigned __int64)v20[0]);
      if ( Space >= 0 )
      {
        Space = CCDBurn::_WarnIfFinalSessionOnBlankDisc((CCDBurn *)a1, (unsigned __int64)v6);
        if ( Space >= 0 )
        {
          v20[0] = 0LL;
          v16 = 0LL;
          Space = CCDBurn::_CreateDiscMaster((LPVOID *)v20);
          if ( Space >= 0 )
          {
            Space = CCDBurn::_GetDiscRecorderForDrive(v20[0], (const unsigned __int16 *)a1 + 66, &v16);
            if ( Space >= 0 )
            {
              ppv = 0LL;
              Space = CoCreateInstance(
                        &CLSID_MsftDiscFormat2Data,
                        0LL,
                        0x17u,
                        &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
                        (LPVOID *)&ppv);
              if ( Space >= 0 )
              {
                Space = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, struct IDiscRecorder2 *))ppv->lpVtbl->put_Recorder)(
                          ppv,
                          v16);
                if ( Space >= 0 )
                {
                  v7 = SysAllocString(L"Windows");
                  Space = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, OLECHAR *))ppv->lpVtbl->put_ClientName)(
                            ppv,
                            v7);
                  SysFreeString(v7);
                  if ( Space >= 0 )
                  {
                    Space = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, _BYTE *))ppv->lpVtbl->get_FreeSectorsOnMedia)(
                              ppv,
                              v18);
                    if ( Space >= 0 )
                    {
                      v17 = 0LL;
                      Space = CCDBurn::_CreateFilesystemImage((CCDBurn *)a1, ppv, v8, &v17);
                      if ( Space >= 0 )
                      {
                        CCDBurn::_CloseBurnerView((CCDBurn *)a1);
                        Space = CCDBurn::_BurnJolietImage((CCDBurn *)a1, v17, (IUnknown *)ppv);
                      }
                      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
                    }
                  }
                }
              }
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
            }
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v16);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v20);
        }
      }
    }
  }
  if ( *((_DWORD *)a1 + 178) )
    goto LABEL_23;
  if ( Space == -2147023673 )
  {
    *((_DWORD *)a1 + 178) = 1;
    Parent = GetParent(*((HWND *)a1 + 87));
    PostMessageW(Parent, 0x471u, 5uLL, 0LL);
LABEL_23:
    Space = 1;
    goto LABEL_24;
  }
  if ( Space < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18LL,
        &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        (unsigned int)Space);
  }
  else
  {
    SHTraceSQMCount(&CDBurn_SQM_Mastered_Session, 4323);
    Space = 0;
  }
  PSPropertyBag_WriteDWORD(*((IPropertyBag **)a1 + 86), L"HR", Space);
  v13 = GetParent(*((HWND *)a1 + 87));
  PostMessageW(v13, 0x470u, 0LL, 2LL);
  v14 = GetParent(*((HWND *)a1 + 87));
  PostMessageW(v14, 0x471u, 1uLL, 0LL);
LABEL_24:
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v19,
    Space);
  CCDBurn::Release((CCDBurn *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v10, &ShellTask_CDBurn_BurnThread_Stop, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v20);
  Shell32LoggingTelemetry::BurnDisc::~BurnDisc((Shell32LoggingTelemetry::BurnDisc *)v19);
  return 0LL;
}
