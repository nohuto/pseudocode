/*
 * XREFs of ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x180097800
 * Callers:
 *     ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x1800691D0 (-StreamHelper_WriteString@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPE.c)
 *     ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x180096F90 (-WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_Write<unsigned __int64>(__int64 a1, _WORD *a2, __int64 a3, const unsigned __int16 *a4)
{
  int v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // ebx
  _WORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r10
  __int64 v12; // r8
  char *v13; // rdx
  signed __int64 v14; // r9
  __int16 v15; // ax
  __int64 v16; // rcx
  _WORD *i; // rax
  char *v18; // rax
  signed __int64 v19; // r8
  __int16 v20; // dx
  __int64 v22; // [rsp+30h] [rbp-238h] BYREF
  char v23[8]; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v24[256]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v22 = a1;
  if ( !a3 )
  {
LABEL_4:
    if ( a2 && a4 )
    {
      v8 = StringCchPrintfW(v24, 256LL, a4, a1);
      if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147024774 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)v8);
        return v8;
      }
      v9 = a2;
      v10 = 64000LL;
      while ( *v9 )
      {
        ++v9;
        if ( !--v10 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x31,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
            (const char *)0x80070057LL);
          return 2147942487LL;
        }
      }
      v11 = 2147483646LL;
      v12 = 2147483646LL;
      v13 = (char *)&a2[64000 - v10];
      v14 = (char *)v24 - v13;
      while ( v12 )
      {
        v15 = *(_WORD *)&v13[v14];
        if ( !v15 )
          break;
        *(_WORD *)v13 = v15;
        --v12;
        v13 += 2;
        if ( !--v10 )
        {
          *((_WORD *)v13 - 1) = 0;
          goto LABEL_17;
        }
      }
      *(_WORD *)v13 = 0;
LABEL_17:
      v16 = 64000LL;
      for ( i = a2; *i; ++i )
      {
        if ( !--v16 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x32,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
            (const char *)0x80070057LL);
          return 2147942487LL;
        }
      }
      v18 = (char *)&a2[64000 - v16];
      v19 = (char *)L"\r\n" - v18;
      while ( v11 )
      {
        v20 = *(_WORD *)&v18[v19];
        if ( !v20 )
          break;
        *(_WORD *)v18 = v20;
        --v11;
        v18 += 2;
        if ( !--v16 )
        {
          *((_WORD *)v18 - 1) = 0;
          return 0LL;
        }
      }
      *(_WORD *)v18 = 0;
    }
    return 0LL;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)a3 + 32LL))(a3, &v22, 8LL, v23);
  v7 = v6;
  if ( v6 >= 0 )
  {
    a1 = v22;
    goto LABEL_4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v6);
  return v7;
}
