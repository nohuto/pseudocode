/*
 * XREFs of ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x18033C674
 * Callers:
 *     SHAssocEnumHandlers @ 0x180342BB0 (SHAssocEnumHandlers.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18006C788 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x1801AE844 (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1801AE8FC (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?Init@CDefaultProgramsMatches@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x18033C4AC (-Init@CDefaultProgramsMatches@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?_AddProgidForExt@@YAXPEBG@Z @ 0x18033FE2C (-_AddProgidForExt@@YAXPEBG@Z.c)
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
  __int64 v12; // rdi
  LPCWCH *v13; // rbx
  PWSTR ppszType; // [rsp+30h] [rbp-D0h] BYREF
  PERCEIVEDFLAG pflag; // [rsp+38h] [rbp-C8h] BYREF
  PERCEIVED ptype; // [rsp+3Ch] [rbp-C4h] BYREF
  _QWORD v18[6]; // [rsp+40h] [rbp-C0h] BYREF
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
      if ( IsBrowserReplacementFeaturePresent(v11, v10) )
      {
        v18[0] = L".epub";
        v12 = -1LL;
        v18[1] = L".htm";
        v18[2] = L".html";
        v18[3] = L".pdf";
        v18[4] = L".svg";
        v18[5] = L".xml";
        do
          ++v12;
        while ( a2[v12] );
        v13 = (LPCWCH *)v18;
        do
        {
          if ( CompareStringOrdinal(a2, v12, *v13, -1, 1) == 2 )
            break;
          ++v13;
        }
        while ( v13 != (LPCWCH *)SubKey );
      }
    }
  }
  return v4;
}
