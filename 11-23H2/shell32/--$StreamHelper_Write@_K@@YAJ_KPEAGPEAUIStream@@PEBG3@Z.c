/*
 * XREFs of ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x18009A080
 * Callers:
 *     ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x180097470 (-WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x18009CBD0 (-StreamHelper_WriteString@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPE.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_Write<unsigned __int64>(__int64 a1, _WORD *a2, __int64 a3, const unsigned __int16 *a4)
{
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // ebx
  _WORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r10
  char *v13; // rdx
  __int64 v14; // r8
  signed __int64 v15; // r9
  __int16 v16; // ax
  __int64 v17; // rcx
  _WORD *i; // rax
  char *v19; // rax
  signed __int64 v20; // r8
  __int16 v21; // dx
  int v23; // [rsp+20h] [rbp-248h]
  __int64 v24; // [rsp+30h] [rbp-238h] BYREF
  char v25[8]; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v26[256]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v24 = a1;
  if ( a3 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)a3 + 32LL))(a3, &v24, 8LL, v25);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v6,
        v23);
      return v7;
    }
    a1 = v24;
  }
  if ( !a2 || !a4 )
    return 0LL;
  v8 = StringCchPrintfW(v26, 256LL, a4, a1);
  v9 = v8;
  if ( v8 == -2147024774 || v8 >= 0 )
  {
    v10 = a2;
    v11 = 64000LL;
    while ( *v10 )
    {
      ++v10;
      if ( !--v11 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x31,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)0x80070057LL,
          v23);
        return 2147942487LL;
      }
    }
    v12 = 2147483646LL;
    v13 = (char *)&a2[64000 - v11];
    v14 = 2147483646LL;
    v15 = (char *)v26 - v13;
    while ( v14 )
    {
      v16 = *(_WORD *)&v13[v15];
      if ( !v16 )
        break;
      *(_WORD *)v13 = v16;
      --v14;
      v13 += 2;
      if ( !--v11 )
      {
        v13 -= 2;
        break;
      }
    }
    *(_WORD *)v13 = 0;
    v17 = 64000LL;
    for ( i = a2; *i; ++i )
    {
      if ( !--v17 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)0x80070057LL,
          v23);
        return 2147942487LL;
      }
    }
    v19 = (char *)&a2[64000 - v17];
    v20 = (char *)L"\r\n" - v19;
    while ( v12 )
    {
      v21 = *(_WORD *)&v19[v20];
      if ( !v21 )
        break;
      *(_WORD *)v19 = v21;
      --v12;
      v19 += 2;
      if ( !--v17 )
      {
        v19 -= 2;
        break;
      }
    }
    *(_WORD *)v19 = 0;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2F,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v8,
    v23);
  return v9;
}
