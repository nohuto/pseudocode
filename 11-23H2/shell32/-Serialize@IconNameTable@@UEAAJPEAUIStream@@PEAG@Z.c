/*
 * XREFs of ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x180096D50
 * Callers:
 *     <none>
 * Callees:
 *     ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x180097470 (-WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IconNameTable::Serialize(IconNameTable *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rcx
  unsigned __int16 *i; // rax
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rcx
  unsigned __int16 *v15; // rax
  __int64 v16; // rcx
  unsigned __int16 *j; // rax
  unsigned __int16 *v18; // rdx
  __int64 v19; // r8
  char *v20; // r9
  unsigned __int16 v21; // ax
  unsigned __int16 *v22; // rax
  char *v23; // r8
  unsigned __int16 v24; // dx
  unsigned __int16 *v25; // rdx
  __int64 v26; // r8
  char *v27; // r9
  unsigned __int16 v28; // ax
  __int64 v29; // rcx
  unsigned __int16 *v30; // rax
  unsigned __int16 *v31; // rdx
  __int64 v32; // r8
  char *v33; // r9
  unsigned __int16 v34; // ax
  int v35; // eax
  __int64 v36; // r9
  __int64 v37; // rdx
  int v38; // [rsp+20h] [rbp-268h]
  int v39; // [rsp+20h] [rbp-268h]
  int v40; // [rsp+20h] [rbp-268h]
  int v41; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v42[8]; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v43[256]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v6 = 2147483646LL;
  if ( a3 )
  {
    v10 = 64000LL;
    for ( i = a3; *i; ++i )
    {
      if ( !--v10 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)0x80070057LL,
          v38);
        return 2147942487LL;
      }
    }
    v18 = &a3[64000 - v10];
    v19 = 2147483646LL;
    v20 = (char *)((char *)L"  Icon Lookup Table Serialize Begin\r\n" - (char *)v18);
    while ( v19 )
    {
      v21 = *(unsigned __int16 *)((char *)v18 + (_QWORD)v20);
      if ( !v21 )
        break;
      *v18 = v21;
      --v19;
      ++v18;
      if ( !--v10 )
      {
        --v18;
        break;
      }
    }
    *v18 = 0;
  }
  v41 = 65537;
  if ( a2 )
  {
    v35 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, _BYTE *))a2->lpVtbl->Write)(a2, &v41, 4LL, v42);
    v13 = v35;
    if ( v35 < 0 )
    {
      v36 = (unsigned int)v35;
      v37 = 17LL;
      goto LABEL_53;
    }
  }
  if ( a3 )
  {
    v12 = StringCchPrintfW(v43, 0x100uLL, L"    Version: %08X");
    v13 = v12;
    if ( v12 == -2147024774 || v12 >= 0 )
    {
      v14 = 64000LL;
      v15 = a3;
      while ( *v15 )
      {
        ++v15;
        if ( !--v14 )
        {
          v13 = -2147024809;
          v37 = 49LL;
LABEL_52:
          v36 = 2147942487LL;
          goto LABEL_53;
        }
      }
      v25 = &a3[64000 - v14];
      v26 = 2147483646LL;
      v27 = (char *)((char *)v43 - (char *)v25);
      while ( v26 )
      {
        v28 = *(unsigned __int16 *)((char *)v25 + (_QWORD)v27);
        if ( !v28 )
          break;
        *v25 = v28;
        --v26;
        ++v25;
        if ( !--v14 )
        {
          --v25;
          break;
        }
      }
      *v25 = 0;
      v29 = 64000LL;
      v30 = a3;
      while ( *v30 )
      {
        ++v30;
        if ( !--v29 )
        {
          v13 = -2147024809;
          v37 = 50LL;
          goto LABEL_52;
        }
      }
      v31 = &a3[64000 - v29];
      v32 = 2147483646LL;
      v33 = (char *)((char *)L"\r\n" - (char *)v31);
      while ( v32 )
      {
        v34 = *(unsigned __int16 *)((char *)v31 + (_QWORD)v33);
        if ( !v34 )
          break;
        *v31 = v34;
        --v32;
        ++v31;
        if ( !--v29 )
        {
          --v31;
          break;
        }
      }
      *v31 = 0;
      goto LABEL_4;
    }
    v36 = (unsigned int)v12;
    v37 = 47LL;
LABEL_53:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)v36,
      v38);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)v13,
      v39);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)v13,
      v40);
    return v13;
  }
LABEL_4:
  v7 = IconNameTable::WriteIcons(this, a2, a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v7,
      v38);
    return v8;
  }
  else
  {
    if ( a3 )
    {
      v16 = 64000LL;
      for ( j = a3; *j; ++j )
      {
        if ( !--v16 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
            (const char *)0x80070057LL,
            v38);
          return 2147942487LL;
        }
      }
      v22 = &a3[64000 - v16];
      v23 = (char *)((char *)L"  Icon Lookup Table Serialize End\r\n" - (char *)v22);
      while ( v6 )
      {
        v24 = *(_WORD *)&v23[(_QWORD)v22];
        if ( !v24 )
          break;
        *v22 = v24;
        --v6;
        ++v22;
        if ( !--v16 )
        {
          --v22;
          break;
        }
      }
      *v22 = 0;
    }
    return 0LL;
  }
}
