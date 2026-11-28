/*
 * XREFs of ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800A14C0
 * Callers:
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800A28F0 (-Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x1800A1AFC (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800A1D70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A27F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x1800A4DD0 (--$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DA53C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800E146C (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall IconNameTable::WriteIcons(IconNameTable *this, struct IStream *a2, unsigned __int16 *a3)
{
  IconNameTable *v4; // rsi
  unsigned __int64 v5; // rdi
  unsigned __int16 *v6; // rbx
  __int64 v7; // r15
  int v8; // ecx
  __int64 v9; // r12
  const WCHAR *v10; // rdx
  void *v11; // rsi
  LPWSTR ExtensionW; // rax
  unsigned __int64 v13; // r13
  int v14; // eax
  char v15; // r14
  unsigned __int16 **cotaskmem_string_nothrow; // rax
  int v17; // eax
  unsigned int v18; // edi
  int v19; // edx
  __int64 v20; // rax
  __int64 v21; // r10
  int v22; // ecx
  int v23; // eax
  int v24; // eax
  _WORD *v25; // rdi
  struct IStream *v26; // r15
  unsigned __int16 *v27; // r10
  __int64 v29; // rdx
  int v30; // eax
  unsigned int v31; // r14d
  __int64 v32; // rcx
  unsigned __int16 *v33; // rax
  __int64 v34; // rcx
  unsigned __int16 *v35; // rax
  unsigned __int16 *v36; // rdx
  __int64 v37; // rax
  char *v38; // r9
  unsigned __int16 v39; // r8
  __int64 v40; // rcx
  unsigned __int16 *v41; // rax
  char *v42; // rdx
  __int64 v43; // r8
  signed __int64 v44; // r9
  __int16 v45; // ax
  __int64 v46; // rcx
  unsigned __int16 *v47; // rax
  __int64 v48; // rsi
  __int64 v49; // rsi
  int v50; // eax
  unsigned __int64 v51; // rcx
  int v52; // eax
  unsigned __int16 *v53; // rdx
  __int64 v54; // r8
  char *v55; // r9
  unsigned __int16 v56; // ax
  char *v57; // rdx
  __int64 v58; // r8
  signed __int64 v59; // r9
  __int16 v60; // ax
  int v61; // eax
  __int64 v62; // r9
  __int64 v63; // rdx
  __int64 v64; // r9
  __int64 v65; // rdx
  int v66; // eax
  unsigned __int64 v67; // r9
  unsigned int v68; // r14d
  __int64 v69; // rdx
  LPVOID v70; // [rsp+20h] [rbp-E0h]
  int v71; // [rsp+20h] [rbp-E0h]
  int v72; // [rsp+20h] [rbp-E0h]
  int v73; // [rsp+20h] [rbp-E0h]
  __int64 v74; // [rsp+28h] [rbp-D8h]
  LPVOID v76; // [rsp+38h] [rbp-C8h] BYREF
  struct IStream *v77; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v78; // [rsp+48h] [rbp-B8h]
  LPVOID *v79; // [rsp+50h] [rbp-B0h]
  __int64 v80; // [rsp+58h] [rbp-A8h]
  char v81; // [rsp+60h] [rbp-A0h]
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v83; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v84; // [rsp+78h] [rbp-88h] BYREF
  __int64 v85; // [rsp+80h] [rbp-80h] BYREF
  char v86[8]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v87[256]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v78 = a3;
  v77 = a2;
  v4 = this;
  v85 = *((_QWORD *)this + 2);
  if ( a2 )
  {
    v61 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, char *))a2->lpVtbl->Write)(a2, &v85, 8LL, v86);
    v31 = v61;
    if ( v61 < 0 )
    {
      v62 = (unsigned int)v61;
      v63 = 17LL;
      goto LABEL_92;
    }
  }
  if ( a3 )
  {
    v30 = StringCchPrintfW(v87, 256LL, L"    Icon Lookup Table Count: %d");
    v31 = v30;
    if ( v30 != -2147024774 && v30 < 0 )
    {
      v62 = (unsigned int)v30;
      v63 = 47LL;
      goto LABEL_92;
    }
    v32 = 64000LL;
    v33 = a3;
    while ( *v33 )
    {
      ++v33;
      if ( !--v32 )
      {
        v31 = -2147024809;
        v63 = 49LL;
        goto LABEL_91;
      }
    }
    v36 = &a3[64000 - v32];
    v37 = 2147483646LL;
    v38 = (char *)((char *)v87 - (char *)v36);
    while ( v37 )
    {
      v39 = *(unsigned __int16 *)((char *)v36 + (_QWORD)v38);
      if ( !v39 )
        break;
      *v36++ = v39;
      --v37;
      if ( !--v32 )
      {
        --v36;
        break;
      }
    }
    *v36 = 0;
    v40 = 64000LL;
    v41 = a3;
    while ( *v41 )
    {
      ++v41;
      if ( !--v40 )
      {
        v31 = -2147024809;
        v63 = 50LL;
LABEL_91:
        v62 = 2147942487LL;
LABEL_92:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v63,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)v62,
          (int)v70);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x72,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)v31,
          v71);
        return v31;
      }
    }
    v53 = &a3[64000 - v40];
    v54 = 2147483646LL;
    v55 = (char *)((char *)L"\r\n" - (char *)v53);
    while ( v54 )
    {
      v56 = *(unsigned __int16 *)((char *)v53 + (_QWORD)v55);
      if ( !v56 )
        break;
      *v53++ = v56;
      --v54;
      if ( !--v40 )
      {
        --v53;
        break;
      }
    }
    *v53 = 0;
  }
  v5 = 0LL;
  if ( !*((_QWORD *)v4 + 2) )
    return 0LL;
  while ( 1 )
  {
    v6 = 0LL;
    v84 = 0LL;
    v83 = 0LL;
    v79 = &v83;
    v81 = 1;
    v7 = 4 * v5;
    v8 = *(_DWORD *)(4 * v5 + *((_QWORD *)v4 + 4));
    v9 = 8 * v5;
    v10 = *(const WCHAR **)(8 * v5 + *((_QWORD *)v4 + 3));
    v11 = 0LL;
    v80 = 0LL;
    pv = 0LL;
    if ( (v8 & 2) != 0 )
    {
      ExtensionW = (LPWSTR)L"folder";
    }
    else
    {
      ExtensionW = PathFindExtensionW(v10);
      if ( !*ExtensionW )
        ExtensionW = L"no_ext";
    }
    v13 = v5 + 1;
    v14 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &pv,
            L"\"%zu_%ls\"",
            v5 + 1,
            ExtensionW);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x171,
        (unsigned int)"shell\\shell32\\DesktopIconLayoutTelemetry.h",
        (const char *)(unsigned int)v14,
        (int)v70);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
      v15 = 0;
    }
    else
    {
      v11 = pv;
      v15 = 1;
    }
    if ( v83 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v83);
    v83 = v11;
    if ( v15 )
    {
      cotaskmem_string_nothrow = (unsigned __int16 **)wil::make_cotaskmem_string_nothrow((wil *)&v76, 0LL, 0x104uLL);
      if ( &v84 != cotaskmem_string_nothrow )
      {
        v6 = *cotaskmem_string_nothrow;
        v84 = *cotaskmem_string_nothrow;
        *cotaskmem_string_nothrow = 0LL;
      }
      if ( v76 )
        CoTaskMemFree(v76);
      if ( !v6 )
      {
        v18 = -2147024882;
        v29 = 124LL;
        goto LABEL_37;
      }
      v70 = v83;
      v17 = StringCchPrintfW(v6, 260LL, L"      %03d: \"%ls\"", (unsigned int)v5);
      v18 = v17;
      if ( v17 != -2147024774 && v17 < 0 )
      {
        v29 = 127LL;
LABEL_37:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)v18,
          (int)v70);
        goto LABEL_38;
      }
    }
    pv = 0LL;
    v4 = this;
    v19 = *(_DWORD *)(v7 + *((_QWORD *)this + 4));
    v20 = *((_QWORD *)this + 3);
    v21 = *(_QWORD *)(v9 + v20);
    if ( (v19 & 1) != 0 )
    {
      v22 = 32;
      if ( (v19 & 4) != 0 )
        v22 = 124;
      v23 = 32;
      if ( (v19 & 2) != 0 )
        v23 = 92;
      LODWORD(v74) = v22;
      LODWORD(v70) = v23;
      v24 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &pv,
              L"%ls%c%c%c",
              v21,
              62LL,
              v70,
              v74);
      v18 = v24;
      if ( v24 < 0 )
      {
        v64 = (unsigned int)v24;
        v65 = 102LL;
LABEL_97:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v65,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)v64,
          (int)v70);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x83,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)v18,
          v72);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
LABEL_38:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v83);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v84);
        return v18;
      }
      v25 = pv;
    }
    else
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v85,
        *(_QWORD *)(v9 + v20),
        -1LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        v85);
      v85 = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v85);
      v25 = pv;
      if ( !pv )
      {
        v18 = -2147024882;
        v64 = 2147942414LL;
        v65 = 107LL;
        goto LABEL_97;
      }
    }
    v26 = v77;
    if ( !v77 )
      goto LABEL_27;
    if ( !v25 )
    {
      v66 = StreamHelper_Write<unsigned __int64>(0LL, 0LL, v77, 0LL);
      v68 = v66;
      if ( v66 < 0 )
      {
        v67 = (unsigned int)v66;
        v69 = 71LL;
        goto LABEL_107;
      }
      goto LABEL_27;
    }
    v48 = -1LL;
    do
      ++v48;
    while ( v25[v48] );
    v49 = v48 + 1;
    v50 = StreamHelper_Write<unsigned __int64>(v49, 0LL, v77, 0LL);
    v68 = v50;
    if ( v50 < 0 )
    {
      v67 = (unsigned int)v50;
      v69 = 76LL;
      goto LABEL_107;
    }
    v51 = 2LL * (unsigned int)v49;
    if ( v51 > 0xFFFFFFFF )
      break;
    v52 = ((__int64 (__fastcall *)(struct IStream *, _WORD *, _QWORD, char *))v26->lpVtbl->Write)(
            v26,
            v25,
            (unsigned int)v51,
            v86);
    v68 = v52;
    if ( v52 < 0 )
    {
      v67 = (unsigned int)v52;
      v69 = 82LL;
      goto LABEL_107;
    }
    v4 = this;
LABEL_27:
    v27 = v78;
    if ( v78 && v6 )
    {
      v34 = 64000LL;
      v35 = v78;
      while ( *v35 )
      {
        ++v35;
        if ( !--v34 )
        {
          v68 = -2147024809;
          v69 = 88LL;
          goto LABEL_106;
        }
      }
      v42 = (char *)&v78[64000 - v34];
      v43 = 2147483646LL;
      v44 = (char *)v6 - v42;
      while ( v43 )
      {
        v45 = *(_WORD *)&v42[v44];
        if ( !v45 )
          break;
        *(_WORD *)v42 = v45;
        v42 += 2;
        --v43;
        if ( !--v34 )
        {
          v42 -= 2;
          break;
        }
      }
      *(_WORD *)v42 = 0;
      v46 = 64000LL;
      v47 = v27;
      while ( *v47 )
      {
        ++v47;
        if ( !--v46 )
        {
          v68 = -2147024809;
          v69 = 89LL;
          goto LABEL_106;
        }
      }
      v57 = (char *)&v27[64000 - v46];
      v58 = 2147483646LL;
      v59 = (char *)L"\r\n" - v57;
      while ( v58 )
      {
        v60 = *(_WORD *)&v57[v59];
        if ( !v60 )
          break;
        *(_WORD *)v57 = v60;
        v57 += 2;
        --v58;
        if ( !--v46 )
        {
          v57 -= 2;
          break;
        }
      }
      *(_WORD *)v57 = 0;
    }
    if ( v25 )
      CoTaskMemFree(v25);
    if ( v83 )
      CoTaskMemFree(v83);
    if ( v6 )
      CoTaskMemFree(v6);
    v5 = v13;
    if ( v13 >= *((_QWORD *)v4 + 2) )
      return 0LL;
  }
  v68 = -2147024362;
  v69 = 79LL;
LABEL_106:
  v67 = v68;
LABEL_107:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v69,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)v67,
    (int)v70);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x85,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)v68,
    v73);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v83);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v84);
  return v68;
}
