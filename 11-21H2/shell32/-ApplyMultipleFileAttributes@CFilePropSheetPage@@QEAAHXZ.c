/*
 * XREFs of ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803D9D04
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1803AF25C (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x1803E7CEC (-_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$SafeRelease@UIFilePropSheetPageHelper@@@@YAXPEAPEAUIFilePropSheetPageHelper@@@Z @ 0x1803D9B48 (--$SafeRelease@UIFilePropSheetPageHelper@@@@YAXPEAPEAUIFilePropSheetPageHelper@@@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1803E7620 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ @ 0x1803F6750 (-_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ.c)
 *     HIDA_FillFindData @ 0x1803F7200 (HIDA_FillFindData.c)
 *     ?HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QEAAHXZ @ 0x180507C84 (-HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z @ 0x180508304 (-_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z.c)
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x180508420 (-_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 *     ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x1805084FC (-_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePropSheetPage::ApplyMultipleFileAttributes(CFilePropSheetPage *this)
{
  unsigned int v2; // esi
  void *v3; // r14
  unsigned int i; // r15d
  DWORD LastError; // ebx
  LONG v6; // ecx
  HWND v7; // r8
  int v9; // [rsp+30h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-18h] BYREF
  LPCVOID dwItem1; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  if ( !(unsigned int)CFilePropSheetPage::_CreateAttributeProgressDlg(this) )
    return v2;
  v9 = 0;
  v2 = 1;
  v3 = 0LL;
  dwItem1 = 0LL;
  for ( i = 0; ; ++i )
  {
    if ( v3 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v3);
      SetLastError(LastError);
    }
    dwItem1 = 0LL;
    if ( !(unsigned int)HIDA_FillFindData(
                          *(_QWORD *)(*((_QWORD *)this + 161) + 640LL),
                          i,
                          &dwItem1,
                          (char *)this + 64,
                          1) )
      break;
    if ( (unsigned int)CFilePropSheetPage::HasUserCanceledAttributeProgressDlg(this) )
    {
      v2 = 0;
      break;
    }
    if ( *((_DWORD *)this + 324) && (*((_BYTE *)this + 64) & 0x10) != 0 )
    {
      v2 = CFilePropSheetPage::_ApplyRecursiveFolderAttribsRetainElevatedHelper(this, (const unsigned __int16 *)dwItem1);
      v6 = 4096;
LABEL_14:
      SHChangeNotify(v6, 5u, dwItem1, 0LL);
      goto LABEL_15;
    }
    phwnd = 0LL;
    IUnknown_GetWindow(*((IUnknown **)this + 6), &phwnd);
    v7 = phwnd;
    if ( !phwnd )
    {
      v7 = (HWND)*((_QWORD *)this + 171);
      phwnd = v7;
    }
    v2 = CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(this, (PCWSTR)dwItem1, v7, &v9);
    if ( v9 )
    {
      v6 = 0x2000;
      goto LABEL_14;
    }
LABEL_15:
    v3 = (void *)dwItem1;
  }
  CFilePropSheetPage::_DestroyAttributeProgressDlg(this);
  if ( v2 )
  {
    CFilePropSheetPage::_UpdateTriStateCheckboxes(this);
    *(_OWORD *)((char *)this + 1304) = *(_OWORD *)((char *)this + 1332);
    *((_QWORD *)this + 165) = *(_QWORD *)((char *)this + 1348);
    *((_DWORD *)this + 332) = *((_DWORD *)this + 339);
  }
  SafeRelease<IFilePropSheetPageHelper>((__int64 *)this + 178);
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&dwItem1);
  return v2;
}
