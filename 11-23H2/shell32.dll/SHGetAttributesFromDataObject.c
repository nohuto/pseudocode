/*
 * XREFs of SHGetAttributesFromDataObject
 * Callers:
 *     ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z
 * Callees:
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  __int16 v12; // r13
  _QWORD *v13; // rax
  void *v14; // rbx
  __int64 v16; // [rsp+30h] [rbp-28h] BYREF
  __int64 v17; // [rsp+38h] [rbp-20h] BYREF
  UINT v18; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( pdo )
  {
    v17 = 0LL;
    v18 = 0;
    LOWORD(v11) = dword_180825BAC;
    if ( !dword_180825BAC )
    {
      v11 = RegisterClipboardFormatW(L"DataObjectAttributes");
      dword_180825BAC = v11;
    }
    if ( (int)DataObj_GetBlobWithIndex(pdo, v11, -1, &v17, 0xCu) < 0
      || ((unsigned int)v17 & dwAttributeMask) != dwAttributeMask )
    {
      LODWORD(v17) = dwAttributeMask | 0x2044003B | v17;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(
                  (__int64)pdo,
                  (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                  (__int64)&v16) < 0 )
      {
        v7 = 1;
      }
      else
      {
        (*(void (__fastcall **)(__int64, UINT *))(*(_QWORD *)v16 + 56LL))(v16, &v18);
        if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v16 + 48LL))(
               v16,
               3LL,
               (unsigned int)v17,
               (char *)&v17 + 4) >= 0
          || (*(int (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v16 + 48LL))(
               v16,
               1LL,
               (unsigned int)v17,
               (char *)&v17 + 4) >= 0 )
        {
          v12 = dword_180825BAC;
          v13 = GlobalAlloc(0x40u, 0xCuLL);
          v14 = v13;
          if ( v13 )
          {
            *v13 = v17;
            *((_DWORD *)v13 + 2) = v18;
            if ( (int)DataObj_SetGlobalWithIndex(pdo, v12, v13) < 0 )
            {
              GlobalFree(v14);
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    v6 = v18;
    v5 = HIDWORD(v17) & dwAttributeMask;
  }
  if ( pdwAttributes )
  {
    *pdwAttributes = v5;
  }
  if ( pcItems )
  {
    *pcItems = v6;
  }
  return v7;
}
