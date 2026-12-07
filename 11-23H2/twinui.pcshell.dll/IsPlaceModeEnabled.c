/*
 * XREFs of ?IsPlaceModeEnabled@@YA_NXZ
 * Callers:
 *     ?AddedApplicationView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ
 *     _Init_thread_footer
 *     _Init_thread_header
 */

bool IsPlaceModeEnabled(void)
{
  int v0; // eax
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  int pvData; // [rsp+58h] [rbp+10h] BYREF

  if ( dword_180992A10 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180992A10);
    if ( dword_180992A10 == -1 )
    {
      dword_180992A14 = IsPPIEdition() + 1;
      Init_thread_footer(&dword_180992A10);
    }
  }
  v0 = dword_1809915E0;
  if ( !dword_1809915E0 )
  {
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\WindowArrangement\\PlaceMode",
           L"Enabled",
           0x10u,
           0LL,
           &pvData,
           &pcbData) )
    {
      v0 = dword_180992A14;
    }
    else
    {
      v0 = 2 - (pvData != 0);
    }
    dword_1809915E0 = v0;
  }
  return v0 == 1;
}
