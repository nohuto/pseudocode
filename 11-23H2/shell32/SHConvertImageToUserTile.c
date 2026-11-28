/*
 * XREFs of SHConvertImageToUserTile @ 0x18064FD50
 * Callers:
 *     SHSetUserPicturePath @ 0x180392F20 (SHSetUserPicturePath.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     MakeDIBSection @ 0x18064F8CC (MakeDIBSection.c)
 *     SaveDIBSectionToFile @ 0x18064FA8C (SaveDIBSectionToFile.c)
 */

__int64 __fastcall SHConvertImageToUserTile(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // esi
  unsigned int v7; // edx
  unsigned int v8; // r8d
  HBITMAP DIBSection; // rax
  __int64 v10; // rdx
  HBITMAP v11; // rdi
  signed int LastError; // eax
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  __int64 *v15; // [rsp+70h] [rbp+30h] BYREF
  int nNumber; // [rsp+78h] [rbp+38h] BYREF
  int v17; // [rsp+7Ch] [rbp+3Ch]

  v4 = CoCreateInstance(&CLSID_ShellImageDataFactory, 0LL, 1u, &GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 **))(*(_QWORD *)ppv + 32LL))(ppv, a1, &v15);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD))(*v15 + 24))(v15, 0LL, 0LL, 0LL);
      if ( v4 >= 0 )
      {
        v5 = 126;
        v6 = 126;
        if ( (*(int (__fastcall **)(__int64 *, int *))(*v15 + 144))(v15, &nNumber) >= 0 )
        {
          if ( nNumber <= v17 )
          {
            if ( nNumber < v17 )
            {
              if ( (unsigned int)nNumber <= 0x7E )
                v5 = nNumber;
              v6 = MulDiv(v5, v17, nNumber);
            }
          }
          else
          {
            if ( (unsigned int)v17 <= 0x7E )
              v6 = v17;
            v5 = MulDiv(v6, nNumber, v17);
          }
        }
        (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64))(*v15 + 192))(v15, v5, v6, 7LL);
        v7 = 0;
        v8 = 0;
        if ( v5 <= v6 )
          v8 = (v6 - v5) >> 1;
        else
          v7 = (v5 - v6) >> 1;
        if ( v5 <= v6 )
          v6 = v5;
        DIBSection = MakeDIBSection(v15, v7, v8, v6, v6);
        v11 = DIBSection;
        if ( DIBSection )
        {
          if ( !(unsigned int)SaveDIBSectionToFile(DIBSection, v10, a2) )
          {
            LastError = GetLastError();
            v4 = LastError;
            if ( LastError > 0 )
              v4 = (unsigned __int16)LastError | 0x80070000;
          }
          DeleteObject(v11);
        }
        else
        {
          v4 = -2147467259;
        }
      }
      (*(void (__fastcall **)(__int64 *))(*v15 + 16))(v15);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
