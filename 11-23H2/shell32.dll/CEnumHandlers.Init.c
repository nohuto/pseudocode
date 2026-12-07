/*
 * XREFs of ?Init@CEnumHandlers@@QEAAHPEBG@Z
 * Callers:
 *     SHAssocEnumHandlers
 * Callees:
 *     ?_AddProgidForExt@@YAXPEBG@Z
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 *     ?Init@CDefaultProgramsMatches@@QEAAJPEAUHKEY__@@PEBG@Z
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     DPA_Create
 */

__int64 __fastcall CEnumHandlers::Init(CEnumHandlers *this, const unsigned __int16 *a2)
{
  unsigned int v4; // r14d
  HDPA v5; // rax
  PWSTR v6; // rax
  void *v7; // rcx
  PWSTR v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int *v13; // r9
  __int64 v14; // rdi
  LPCWCH *v15; // rbx
  PWSTR ppszType; // [rsp+30h] [rbp-D0h] BYREF
  PERCEIVEDFLAG pflag; // [rsp+38h] [rbp-C8h] BYREF
  PERCEIVED ptype; // [rsp+3Ch] [rbp-C4h] BYREF
  _QWORD v20[6]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = 0;
  v5 = DPA_Create(4);
  *((_QWORD *)this + 102) = v5;
  if ( v5 )
  {
    v6 = StrDupW(a2);
    v7 = (void *)*((_QWORD *)this + 2);
    v8 = v6;
    *((_QWORD *)this + 2) = 0LL;
    CTContainer_PolicyLocalMem::DestroyMem(v7);
    *((_QWORD *)this + 2) = v8;
    if ( v8 )
    {
      _AddProgidForExt(a2);
      CDefaultProgramsMatches::Init((CEnumHandlers *)((char *)this + 24), HKEY_LOCAL_MACHINE, a2);
      CDefaultProgramsMatches::Init((CEnumHandlers *)((char *)this + 88), HKEY_CURRENT_USER, a2);
      *((_DWORD *)this + 41) = 64;
      StringCchPrintfW(SubKey, 260LL, L"%s\\OpenWithProgids", a2);
      RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 19);
      *((_DWORD *)this + 45) = 64;
      LODWORD(v9) = SHGetShellKeyEx((LPCWSTR)0x6001);
      *((_QWORD *)this + 21) = v9;
      *((_DWORD *)this + 180) = CMRUEnumHandlers::Init((CEnumHandlers *)((char *)this + 184), a2);
      StringCchPrintfW(SubKey, 260LL, L"%s\\OpenWithList", a2);
      RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 91);
      *((_DWORD *)this + 185) = 128;
      if ( AssocGetPerceivedType(a2, &ptype, &pflag, &ppszType) >= 0 )
      {
        StringCchPrintfW(SubKey, 260LL, L"SystemFileAssociations\\%s\\OpenWithList", ppszType);
        RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 93);
        StringCchPrintfW(
          SubKey,
          260LL,
          L"%s\\%s\\%s",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
          ppszType,
          L"OpenWithList");
        RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, (PHKEY)this + 95);
        CoTaskMemFree(ppszType);
      }
      *((_DWORD *)this + 189) = 128;
      *((_DWORD *)this + 193) = 128;
      RegOpenKeyExW(HKEY_CLASSES_ROOT, L"*\\OpenWithProgids", 0, 0x20019u, (PHKEY)this + 97);
      *((_DWORD *)this + 197) = 512;
      RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Applications", 0, 0x20019u, (PHKEY)this + 99);
      *((_DWORD *)this + 201) = 16;
      v4 = 1;
      if ( IsBrowserReplacementFeaturePresent(v11, v10, v12, v13) )
      {
        v20[0] = L".epub";
        v14 = -1LL;
        v20[1] = L".htm";
        v20[2] = L".html";
        v20[3] = L".pdf";
        v20[4] = L".svg";
        v20[5] = L".xml";
        do
        {
          ++v14;
        }
        while ( a2[v14] );
        v15 = (LPCWCH *)v20;
        do
        {
          if ( CompareStringOrdinal(a2, v14, *v15, -1, 1) == 2 )
          {
            break;
          }
          ++v15;
        }
        while ( v15 != (LPCWCH *)SubKey );
      }
    }
  }
  return v4;
}
