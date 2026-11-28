/*
 * XREFs of CreateLibraryFromLocationAsync @ 0x180632010
 * Callers:
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18061EE40 (-Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180620AE0 (-InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnItemInvoke@CIncludeInLibrary@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z @ 0x1806210E0 (-OnItemInvoke@CIncludeInLibrary@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     GetRealDisplayName @ 0x18062F90C (GetRealDisplayName.c)
 *     ??0CLibraryAddLocationTask@@QEAA@XZ @ 0x180631498 (--0CLibraryAddLocationTask@@QEAA@XZ.c)
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x18063163C (--_GCLibraryAddLocationTask@@QEAAPEAXI@Z.c)
 *     ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x180631928 (-TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z.c)
 *     ?_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180631A90 (-_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CreateLibraryFromLocationAsync(
        HWND a1,
        struct IUnknown *a2,
        struct IShellItem *a3,
        struct LibraryTelemetry::AddLibraryLocation *a4)
{
  int RealDisplayName; // ebx
  CLibraryAddLocationTask *v9; // rax
  CLibraryAddLocationTask *v10; // rbx
  CLibraryAddLocationTask *v11; // rax
  char **v12; // rdi
  const WCHAR *v13; // rbp
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v18; // [rsp+20h] [rbp-58h]
  LPWSTR pszPath; // [rsp+30h] [rbp-48h] BYREF

  RealDisplayName = GetRealDisplayName(a3, &pszPath);
  if ( RealDisplayName >= 0 )
  {
    PathRemoveExtensionW(pszPath);
    v9 = (CLibraryAddLocationTask *)operator new(0x168uLL);
    v10 = v9;
    if ( !v9
      || (memset_0(v9, 0, 0x168uLL),
          v11 = CLibraryAddLocationTask::CLibraryAddLocationTask(v10),
          (v12 = (char **)v11) == 0LL) )
    {
      RealDisplayName = -2147024882;
      goto LABEL_16;
    }
    v13 = pszPath;
    RealDisplayName = CLibraryAddLocationTask::_Initialize(v11, a1, a2, (IUnknown *)a3);
    if ( RealDisplayName >= 0 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( v13[v16] );
      RealDisplayName = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, v13, v16, v18, v12 + 1);
    }
    if ( RealDisplayName >= 0 )
    {
      if ( a4 )
        CLibraryAddLocationTask::TransferActivity((CLibraryAddLocationTask *)v12, a4);
      if ( SHCreateThread((LPTHREAD_START_ROUTINE)CLibraryAddLocationTask::s_LibraryAddLocation, v12, 0x28u, 0LL) )
      {
        RealDisplayName = 0;
LABEL_16:
        CoTaskMemFree(pszPath);
        return (unsigned int)RealDisplayName;
      }
      RealDisplayName = ResultFromKnownLastError();
      if ( RealDisplayName >= 0 )
        goto LABEL_16;
    }
    CLibraryAddLocationTask::`scalar deleting destructor'((CLibraryAddLocationTask *)v12);
    goto LABEL_16;
  }
  return (unsigned int)RealDisplayName;
}
