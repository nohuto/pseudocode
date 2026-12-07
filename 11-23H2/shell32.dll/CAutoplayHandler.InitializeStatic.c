/*
 * XREFs of ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z
 * Callers:
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z
 *     ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z
 *     ?InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUIQuerySource@@PEBGPEAU_FILETIME@@@Z
 *     ?_InitAction@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z
 *     ?_InitClsidAndInitCmdLine@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z
 *     ?_InitDesktopAppX@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z
 *     ?_InitImmersive@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z
 *     ?_InitImmersiveProperties@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z
 *     ?_InitInvokeProgIdAndVerb@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z
 *     ?_InitProvider@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayHandler::InitializeStatic(CAutoplayHandler *this, const unsigned __int16 *a2)
{
  const unsigned __int16 **v3; // r14
  unsigned __int64 v4; // r9
  int HandlerQuerySource; // edi
  struct IQuerySource *v6; // rbx
  int v8; // [rsp+20h] [rbp-28h]
  struct IQuerySource *v9; // [rsp+50h] [rbp+8h] BYREF
  HKEY v10; // [rsp+60h] [rbp+18h] BYREF

  v3 = (const unsigned __int16 **)((char *)this + 16);
  v4 = -1LL;
  do
  {
    ++v4;
  }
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
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v9);
  }
  return (unsigned int)HandlerQuerySource;
}
