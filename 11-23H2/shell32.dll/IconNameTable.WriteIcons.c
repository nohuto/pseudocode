/*
 * XREFs of ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z
 * Callers:
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ
 *     ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  const char *v15; // r9
  char v16; // r14
  void **cotaskmem_string_nothrow; // rax
  int v18; // eax
  unsigned int v19; // edi
  int v20; // edx
  __int64 v21; // rax
  __int64 v22; // r10
  int v23; // ecx
  int v24; // eax
  int v25; // eax
  _WORD *v26; // rdi
  struct IStream *v27; // r15
  unsigned __int16 *v28; // r10
  __int64 v30; // rdx
  int v31; // eax
  unsigned int v32; // r14d
  __int64 v33; // rcx
  unsigned __int16 *v34; // rax
  __int64 v35; // rcx
  unsigned __int16 *v36; // rax
  unsigned __int16 *v37; // rdx
  __int64 v38; // rax
  char *v39; // r9
  unsigned __int16 v40; // r8
  __int64 v41; // rcx
  unsigned __int16 *v42; // rax
  char *v43; // rdx
  __int64 v44; // r8
  signed __int64 v45; // r9
  __int16 v46; // ax
  __int64 v47; // rcx
  unsigned __int16 *v48; // rax
  __int64 v49; // rsi
  __int64 v50; // rsi
  int v51; // eax
  unsigned __int64 v52; // rcx
  int v53; // eax
  unsigned __int16 *v54; // rdx
  __int64 v55; // r8
  char *v56; // r9
  unsigned __int16 v57; // ax
  char *v58; // rdx
  __int64 v59; // r8
  signed __int64 v60; // r9
  __int16 v61; // ax
  int v62; // eax
  __int64 v63; // r9
  __int64 v64; // rdx
  __int64 v65; // r9
  __int64 v66; // rdx
  int v67; // eax
  unsigned __int64 v68; // r9
  unsigned int v69; // r14d
  __int64 v70; // rdx
  int v71[2]; // [rsp+20h] [rbp-E0h]
  __int64 v72; // [rsp+28h] [rbp-D8h]
  LPVOID v74; // [rsp+38h] [rbp-C8h] BYREF
  struct IStream *v75; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v76; // [rsp+48h] [rbp-B8h]
  LPVOID *v77; // [rsp+50h] [rbp-B0h]
  __int64 v78; // [rsp+58h] [rbp-A8h]
  char v79; // [rsp+60h] [rbp-A0h]
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v81; // [rsp+70h] [rbp-90h] BYREF
  void *v82; // [rsp+78h] [rbp-88h] BYREF
  void *v83; // [rsp+80h] [rbp-80h] BYREF
  char v84[8]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v85[256]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v76 = a3;
  v75 = a2;
  v4 = this;
  v83 = (void *)*((_QWORD *)this + 2);
  if ( a2 )
  {
    v62 = ((__int64 (__fastcall *)(struct IStream *, void **, __int64, char *))a2->lpVtbl->Write)(a2, &v83, 8LL, v84);
    v32 = v62;
    if ( v62 < 0 )
    {
      v63 = (unsigned int)v62;
      v64 = 17LL;
      goto LABEL_92;
    }
  }
  if ( a3 )
  {
    v31 = StringCchPrintfW(v85, 256LL, L"    Icon Lookup Table Count: %d");
    v32 = v31;
    if ( v31 != -2147024774 && v31 < 0 )
    {
      v63 = (unsigned int)v31;
      v64 = 47LL;
      goto LABEL_92;
    }
    v33 = 64000LL;
    v34 = a3;
    while ( *v34 )
    {
      ++v34;
      if ( !--v33 )
      {
        v32 = -2147024809;
        v64 = 49LL;
        goto LABEL_91;
      }
    }
    v37 = &a3[64000 - v33];
    v38 = 2147483646LL;
    v39 = (char *)((char *)v85 - (char *)v37);
    while ( v38 )
    {
      v40 = *(unsigned __int16 *)((char *)v37 + (_QWORD)v39);
      if ( !v40 )
      {
        break;
      }
      *v37++ = v40;
      --v38;
      if ( !--v33 )
      {
        --v37;
        break;
      }
    }
    *v37 = 0;
    v41 = 64000LL;
    v42 = a3;
    while ( *v42 )
    {
      ++v42;
      if ( !--v41 )
      {
        v32 = -2147024809;
        v64 = 50LL;
LABEL_91:
        v63 = 2147942487LL;
LABEL_92:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v64,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)v63);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          114LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)v32);
        return v32;
      }
    }
    v54 = &a3[64000 - v41];
    v55 = 2147483646LL;
    v56 = (char *)((char *)L"\r\n" - (char *)v54);
    while ( v55 )
    {
      v57 = *(unsigned __int16 *)((char *)v54 + (_QWORD)v56);
      if ( !v57 )
      {
        break;
      }
      *v54++ = v57;
      --v55;
      if ( !--v41 )
      {
        --v54;
        break;
      }
    }
    *v54 = 0;
  }
  v5 = 0LL;
  if ( !*((_QWORD *)v4 + 2) )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v6 = 0LL;
    v82 = 0LL;
    v81 = 0LL;
    v77 = &v81;
    v79 = 1;
    v7 = 4 * v5;
    v8 = *(_DWORD *)(4 * v5 + *((_QWORD *)v4 + 4));
    v9 = 8 * v5;
    v10 = *(const WCHAR **)(8 * v5 + *((_QWORD *)v4 + 3));
    v11 = 0LL;
    v78 = 0LL;
    pv = 0LL;
    if ( (v8 & 2) != 0 )
    {
      ExtensionW = (LPWSTR)L"folder";
    }
    else
    {
      ExtensionW = PathFindExtensionW(v10);
      if ( !*ExtensionW )
      {
        ExtensionW = L"no_ext";
      }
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
        369LL,
        (__int64)"shell\\shell32\\DesktopIconLayoutTelemetry.h",
        (const char *)(unsigned int)v14);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
      v16 = 0;
    }
    else
    {
      v11 = pv;
      v16 = 1;
    }
    if ( v81 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v81);
    }
    v81 = v11;
    if ( v16 )
    {
      cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow((wil *)&v74, 0LL, 0x104uLL, v15);
      if ( &v82 != cotaskmem_string_nothrow )
      {
        v6 = (unsigned __int16 *)*cotaskmem_string_nothrow;
        v82 = *cotaskmem_string_nothrow;
        *cotaskmem_string_nothrow = 0LL;
      }
      if ( v74 )
      {
        CoTaskMemFree(v74);
      }
      if ( !v6 )
      {
        v19 = -2147024882;
        v30 = 124LL;
        goto LABEL_37;
      }
      v18 = StringCchPrintfW(v6, 260LL, L"      %03d: \"%ls\"", (unsigned int)v5, v81);
      v19 = v18;
      if ( v18 != -2147024774 && v18 < 0 )
      {
        v30 = 127LL;
LABEL_37:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v30,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)v19);
        goto LABEL_38;
      }
    }
    pv = 0LL;
    v4 = this;
    v20 = *(_DWORD *)(v7 + *((_QWORD *)this + 4));
    v21 = *((_QWORD *)this + 3);
    v22 = *(_QWORD *)(v9 + v21);
    if ( (v20 & 1) != 0 )
    {
      v23 = 32;
      if ( (v20 & 4) != 0 )
      {
        v23 = 124;
      }
      v24 = 32;
      if ( (v20 & 2) != 0 )
      {
        v24 = 92;
      }
      LODWORD(v72) = v23;
      v71[0] = v24;
      v25 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &pv,
              L"%ls%c%c%c",
              v22,
              62LL,
              *(_QWORD *)v71,
              v72);
      v19 = v25;
      if ( v25 < 0 )
      {
        v65 = (unsigned int)v25;
        v66 = 102LL;
LABEL_97:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v66,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)v65);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)v19);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
LABEL_38:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v81);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v82);
        return v19;
      }
      v26 = pv;
    }
    else
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v83,
        *(char **)(v9 + v21),
        0xFFFFFFFFFFFFFFFFuLL,
        v15);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        v83);
      v83 = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v83);
      v26 = pv;
      if ( !pv )
      {
        v19 = -2147024882;
        v65 = 2147942414LL;
        v66 = 107LL;
        goto LABEL_97;
      }
    }
    v27 = v75;
    if ( !v75 )
    {
      goto LABEL_27;
    }
    if ( !v26 )
    {
      v67 = StreamHelper_Write<unsigned __int64>(0LL, 0LL, (__int64)v75, 0LL);
      v69 = v67;
      if ( v67 < 0 )
      {
        v68 = (unsigned int)v67;
        v70 = 71LL;
        goto LABEL_107;
      }
      goto LABEL_27;
    }
    v49 = -1LL;
    do
    {
      ++v49;
    }
    while ( v26[v49] );
    v50 = v49 + 1;
    v51 = StreamHelper_Write<unsigned __int64>(v50, 0LL, (__int64)v75, 0LL);
    v69 = v51;
    if ( v51 < 0 )
    {
      v68 = (unsigned int)v51;
      v70 = 76LL;
      goto LABEL_107;
    }
    v52 = 2LL * (unsigned int)v50;
    if ( v52 > 0xFFFFFFFF )
    {
      break;
    }
    v53 = ((__int64 (__fastcall *)(struct IStream *, _WORD *, _QWORD, char *))v27->lpVtbl->Write)(
            v27,
            v26,
            (unsigned int)v52,
            v84);
    v69 = v53;
    if ( v53 < 0 )
    {
      v68 = (unsigned int)v53;
      v70 = 82LL;
      goto LABEL_107;
    }
    v4 = this;
LABEL_27:
    v28 = v76;
    if ( v76 && v6 )
    {
      v35 = 64000LL;
      v36 = v76;
      while ( *v36 )
      {
        ++v36;
        if ( !--v35 )
        {
          v69 = -2147024809;
          v70 = 88LL;
          goto LABEL_106;
        }
      }
      v43 = (char *)&v76[64000 - v35];
      v44 = 2147483646LL;
      v45 = (char *)v6 - v43;
      while ( v44 )
      {
        v46 = *(_WORD *)&v43[v45];
        if ( !v46 )
        {
          break;
        }
        *(_WORD *)v43 = v46;
        v43 += 2;
        --v44;
        if ( !--v35 )
        {
          v43 -= 2;
          break;
        }
      }
      *(_WORD *)v43 = 0;
      v47 = 64000LL;
      v48 = v28;
      while ( *v48 )
      {
        ++v48;
        if ( !--v47 )
        {
          v69 = -2147024809;
          v70 = 89LL;
          goto LABEL_106;
        }
      }
      v58 = (char *)&v28[64000 - v47];
      v59 = 2147483646LL;
      v60 = (char *)L"\r\n" - v58;
      while ( v59 )
      {
        v61 = *(_WORD *)&v58[v60];
        if ( !v61 )
        {
          break;
        }
        *(_WORD *)v58 = v61;
        v58 += 2;
        --v59;
        if ( !--v47 )
        {
          v58 -= 2;
          break;
        }
      }
      *(_WORD *)v58 = 0;
    }
    if ( v26 )
    {
      CoTaskMemFree(v26);
    }
    if ( v81 )
    {
      CoTaskMemFree(v81);
    }
    if ( v6 )
    {
      CoTaskMemFree(v6);
    }
    v5 = v13;
    if ( v13 >= *((_QWORD *)v4 + 2) )
    {
      return 0LL;
    }
  }
  v69 = -2147024362;
  v70 = 79LL;
LABEL_106:
  v68 = v69;
LABEL_107:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v70,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)v68);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    133LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)v69);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v81);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v82);
  return v69;
}
