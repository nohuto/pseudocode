/*
 * XREFs of ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802C1F84
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802C36E0 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180049424 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     SHGetPropertyStoreForWindow @ 0x1800CE4E0 (SHGetPropertyStoreForWindow.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CRunDlg::InitRunDlg2(LPDROPTARGET pDropTarget, HWND hwnd)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT inited; // edi
  unsigned int v7; // r14d
  PROPERTYKEY **v8; // r15
  __int64 v9; // rsi
  const unsigned __int16 *v10; // rcx
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 *Src[5]; // [rsp+40h] [rbp-30h]

  v4 = OleInitialize(0LL);
  v5 = 0;
  HIDWORD(pDropTarget[7].lpVtbl) = v4;
  if ( v4 >= 0 )
  {
    RegisterDragDrop(hwnd, pDropTarget);
    Src[0] = 0LL;
    Src[1] = L"shell:::{2559a1f3-21d7-11d4-bdaf-00c04f60b9f0}";
    Src[2] = L"shell32.dll,-160";
    Src[3] = L"@explorer.exe,-722";
    Src[4] = L"Microsoft.Windows.Shell.RunDialog";
    inited = SHGetPropertyStoreForWindow(hwnd, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( inited >= 0 )
    {
      v7 = 0;
      v8 = off_180754138;
      v9 = 0LL;
      while ( v7 < 5 )
      {
        v10 = Src[v9];
        memset(&pvar, 0, sizeof(pvar));
        if ( v10 )
          inited = InitPropVariantFromString(v10, &pvar);
        if ( inited >= 0 )
        {
          inited = (*(__int64 (__fastcall **)(void *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                     ppv,
                     off_180754138[v9],
                     &pvar);
          PropVariantClear(&pvar);
        }
        ++v7;
        ++v9;
        if ( inited < 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          do
          {
            (*(void (__fastcall **)(void *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(ppv, *v8, &pvar);
            ++v5;
            ++v8;
          }
          while ( v5 < 5 );
          break;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
}
