/*
 * XREFs of ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x180469390
 * Callers:
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180469470 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x18010A0E8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18010A150 (_Init_thread_header.c)
 */

char __fastcall IsBuiltInStorageProvider(LPCWCH lpString1)
{
  char v2; // di
  __int64 *v3; // rbx

  if ( __TSS0__1__IsBuiltInStorageProvider__YA_NPEBG_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                         + (unsigned int)tls_index)
                                                                       + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsBuiltInStorageProvider__YA_NPEBG_Z_4HA);
    if ( __TSS0__1__IsBuiltInStorageProvider__YA_NPEBG_Z_4HA == -1 )
    {
      `IsBuiltInStorageProvider'::`2'::c_rgpszBuiltInProviders = (__int64)L"computer";
      qword_18075C018 = (__int64)L"network";
      qword_18075C020 = (__int64)L"app";
      Init_thread_footer(&__TSS0__1__IsBuiltInStorageProvider__YA_NPEBG_Z_4HA);
    }
  }
  v2 = 0;
  v3 = &`IsBuiltInStorageProvider'::`2'::c_rgpszBuiltInProviders;
  while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)*v3, -1, 1) != 2 )
  {
    if ( ++v3 == (__int64 *)&__objectFactory__CExecuteAppIDAndActivationContext_COM )
      return v2;
  }
  return 1;
}
