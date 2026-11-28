/*
 * XREFs of SHGetAttributesFromDataObject @ 0x180023B50
 * Callers:
 *     ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z @ 0x180023AC8 (-_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z.c)
 * Callees:
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005854C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z @ 0x18005E018 (-DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetAttributesFromDataObject(
        IDataObject *pdo,
        DWORD dwAttributeMask,
        DWORD *pdwAttributes,
        UINT *pcItems)
{
  DWORD v5; // eax
  UINT v6; // ecx
  HRESULT v7; // r15d
  UINT v11; // eax
  unsigned int v12; // r13d
  _QWORD *v13; // rax
  int v14; // r9d
  void *v15; // rbx
  __int64 v17; // [rsp+30h] [rbp-28h] BYREF
  __int64 v18; // [rsp+38h] [rbp-20h] BYREF
  UINT v19; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( pdo )
  {
    v18 = 0LL;
    v19 = 0;
    v11 = dword_180825BAC;
    if ( !dword_180825BAC )
    {
      v11 = RegisterClipboardFormatW(L"DataObjectAttributes");
      dword_180825BAC = v11;
    }
    if ( DataObj_GetBlobWithIndex(pdo, v11, -1, &v18, 0xCu) < 0
      || ((unsigned int)v18 & dwAttributeMask) != dwAttributeMask )
    {
      LODWORD(v18) = dwAttributeMask | 0x2044003B | v18;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(pdo, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v17) < 0 )
      {
        v7 = 1;
      }
      else
      {
        (*(void (__fastcall **)(__int64, UINT *))(*(_QWORD *)v17 + 56LL))(v17, &v19);
        if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v17 + 48LL))(
               v17,
               3LL,
               (unsigned int)v18,
               (char *)&v18 + 4) >= 0
          || (*(int (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v17 + 48LL))(
               v17,
               1LL,
               (unsigned int)v18,
               (char *)&v18 + 4) >= 0 )
        {
          v12 = dword_180825BAC;
          v13 = GlobalAlloc(0x40u, 0xCuLL);
          v15 = v13;
          if ( v13 )
          {
            *v13 = v18;
            *((_DWORD *)v13 + 2) = v19;
            if ( (int)DataObj_SetGlobalWithIndex(pdo, v12, v13, v14) < 0 )
              GlobalFree(v15);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    v6 = v19;
    v5 = HIDWORD(v18) & dwAttributeMask;
  }
  if ( pdwAttributes )
    *pdwAttributes = v5;
  if ( pcItems )
    *pcItems = v6;
  return v7;
}
