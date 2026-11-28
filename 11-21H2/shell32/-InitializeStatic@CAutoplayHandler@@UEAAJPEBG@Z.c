/*
 * XREFs of ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1803B85A0
 * Callers:
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x1803B6700 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandle.c)
 *     ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1803B7B20 (-Initialize@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x1803B7C00 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z @ 0x1803B80E0 (-InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x1803BA4E0 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z @ 0x1803BB9E4 (-_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUIQuerySource@@PEBGPEAU_FILETIME@@@Z @ 0x1803BBF8C (-_GetRegKeyLastWriteTime@@YAJPEAUIQuerySource@@PEBGPEAU_FILETIME@@@Z.c)
 *     ?_InitAction@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1803BC224 (-_InitAction@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitClsidAndInitCmdLine@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1803BC614 (-_InitClsidAndInitCmdLine@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitDesktopAppX@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1803BC748 (-_InitDesktopAppX@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitImmersive@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1803BC7C0 (-_InitImmersive@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitImmersiveProperties@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1803BC838 (-_InitImmersiveProperties@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitInvokeProgIdAndVerb@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1803BC990 (-_InitInvokeProgIdAndVerb@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 *     ?_InitProvider@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1803BCAAC (-_InitProvider@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayHandler::InitializeStatic(CAutoplayHandler *this, const unsigned __int16 *a2)
{
  const unsigned __int16 **v3; // r14
  unsigned __int64 v4; // r9
  int HandlerQuerySource; // edi
  struct IQuerySource *v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-28h]
  struct IQuerySource *v9; // [rsp+50h] [rbp+8h] BYREF
  HKEY v10; // [rsp+60h] [rbp+18h] BYREF

  v3 = (const unsigned __int16 **)((char *)this + 16);
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  HandlerQuerySource = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v4, v8, (char **)this + 2);
  if ( HandlerQuerySource >= 0 )
  {
    v9 = 0LL;
    HandlerQuerySource = CAutoplayHandler::_GetHandlerQuerySource(this, &v9, &v10);
    if ( HandlerQuerySource >= 0 )
    {
      v6 = v9;
      if ( *((_QWORD *)this + 3)
        || (HandlerQuerySource = CAutoplayHandler::_InitAction(this, v9), HandlerQuerySource >= 0) )
      {
        HandlerQuerySource = CAutoplayHandler::_InitImmersive(this, v6);
        if ( HandlerQuerySource >= 0 )
        {
          HandlerQuerySource = CAutoplayHandler::_InitDesktopAppX(this, v6);
          if ( HandlerQuerySource >= 0 )
          {
            if ( !StrCmpW(*v3, L"MSTakeNoAction")
              || !StrCmpW(*v3, L"MSPromptEachTime")
              || !StrCmpW(*v3, L"MSAutoRun")
              || !StrCmpW(*v3, L"MSUseAdvancedStorageOptions")
              || (HandlerQuerySource = CAutoplayHandler::_InitProvider(this, v6), HandlerQuerySource >= 0) )
            {
              (*(void (__fastcall **)(struct IQuerySource *, const unsigned __int16 *, const WCHAR *, char *))(*(_QWORD *)v6 + 32LL))(
                v6,
                *v3,
                L"DefaultIcon",
                (char *)this + 40);
              CAutoplayHandler::_InitInvokeProgIdAndVerb(this, v6);
              CAutoplayHandler::_InitClsidAndInitCmdLine(this, v6);
              CAutoplayHandler::_InitImmersiveProperties(this, v6);
              if ( v10 != HKEY_CURRENT_USER
                || *((_QWORD *)this + 6) && *((_QWORD *)this + 7)
                || *((_QWORD *)this + 14) && *((_QWORD *)this + 15) )
              {
                HandlerQuerySource = _GetRegKeyLastWriteTime(v6, *v3, (struct _FILETIME *)this + 20);
              }
              else
              {
                HandlerQuerySource = -2147024809;
              }
            }
          }
        }
      }
    }
    ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&v9);
  }
  return (unsigned int)HandlerQuerySource;
}
