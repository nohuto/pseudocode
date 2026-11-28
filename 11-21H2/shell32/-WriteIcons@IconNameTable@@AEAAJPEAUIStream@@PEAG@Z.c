/*
 * XREFs of ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x180096F90
 * Callers:
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x180096BD0 (-Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180095648 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x18009753C (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097678 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x180097800 (--$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18011654C (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall IconNameTable::WriteIcons(unsigned __int16 **this, struct IStream *a2, unsigned __int16 *a3)
{
  IconNameTable *v4; // rbx
  unsigned __int64 v5; // rsi
  unsigned __int16 *v6; // rdi
  int v7; // ecx
  const WCHAR *v8; // rdx
  void *v9; // r14
  LPWSTR ExtensionW; // rax
  unsigned __int64 v11; // r13
  int v12; // eax
  const char *v13; // r9
  char v14; // r12
  void *v15; // r15
  unsigned __int16 **cotaskmem_string_nothrow; // rax
  unsigned int v17; // r14d
  int v18; // edx
  __int64 v19; // rax
  __int64 v20; // r10
  int v21; // ecx
  int v22; // eax
  int v23; // eax
  void *v24; // rbx
  struct IStream *v25; // r12
  unsigned __int16 *v26; // r15
  __int64 v28; // rcx
  unsigned __int16 *v29; // rax
  char *v30; // rdx
  __int64 v31; // r8
  signed __int64 v32; // r9
  __int16 v33; // ax
  __int64 v34; // rcx
  unsigned __int16 *v35; // rax
  __int64 v36; // rsi
  __int64 v37; // rsi
  int v38; // eax
  unsigned __int64 v39; // rcx
  int v40; // eax
  char *v41; // rdx
  __int64 v42; // r8
  char *v43; // r9
  __int16 v44; // ax
  unsigned int v45; // r14d
  __int64 v46; // rcx
  unsigned __int16 *v47; // rax
  unsigned __int16 *v48; // rdx
  __int64 v49; // rax
  char *v50; // r9
  unsigned __int16 v51; // r8
  __int64 v52; // rcx
  unsigned __int16 *v53; // rax
  unsigned __int16 *v54; // rdx
  __int64 v55; // r8
  char *v56; // r9
  unsigned __int16 v57; // ax
  int v58; // eax
  unsigned __int64 v59; // r9
  __int64 v60; // rdx
  DWORD LastError; // ebx
  __int64 v62; // r9
  __int64 v63; // rdx
  __int64 v64; // rdx
  int v65; // eax
  unsigned __int64 v66; // r9
  __int64 v67; // rdx
  int v68[2]; // [rsp+20h] [rbp-E0h]
  __int64 v69; // [rsp+28h] [rbp-D8h]
  __int64 v70; // [rsp+30h] [rbp-D0h] BYREF
  IconNameTable *v71; // [rsp+38h] [rbp-C8h]
  LPVOID v72; // [rsp+40h] [rbp-C0h] BYREF
  struct IStream *v73; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v74; // [rsp+50h] [rbp-B0h]
  LPVOID *v75; // [rsp+58h] [rbp-A8h]
  __int64 v76; // [rsp+60h] [rbp-A0h]
  char v77; // [rsp+68h] [rbp-98h]
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v79; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v80; // [rsp+80h] [rbp-80h] BYREF
  char v81[8]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v82[256]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v74 = a3;
  v73 = a2;
  v4 = (IconNameTable *)this;
  v71 = (IconNameTable *)this;
  v80 = this[2];
  if ( a2 )
  {
    v58 = ((__int64 (__fastcall *)(struct IStream *, unsigned __int16 **, __int64, char *))a2->lpVtbl->Write)(
            a2,
            &v80,
            8LL,
            v81);
    v45 = v58;
    if ( v58 < 0 )
    {
      v59 = (unsigned int)v58;
      v60 = 17LL;
      goto LABEL_95;
    }
  }
  if ( a3 )
  {
    v45 = StringCchPrintfW(v82, 256LL, L"    Icon Lookup Table Count: %d");
    if ( ((v45 + 0x80000000) & 0x80000000) == 0 && v45 != -2147024774 )
    {
      v60 = 47LL;
      goto LABEL_94;
    }
    v46 = 64000LL;
    v47 = a3;
    while ( *v47 )
    {
      ++v47;
      if ( !--v46 )
      {
        v60 = 49LL;
        goto LABEL_93;
      }
    }
    v48 = &a3[64000 - v46];
    v49 = 2147483646LL;
    v50 = (char *)((char *)v82 - (char *)v48);
    while ( v49 )
    {
      v51 = *(_WORD *)&v50[(_QWORD)v48];
      if ( !v51 )
        break;
      *v48++ = v51;
      --v49;
      if ( !--v46 )
      {
        *(v48 - 1) = 0;
        goto LABEL_78;
      }
    }
    *v48 = 0;
LABEL_78:
    v52 = 64000LL;
    v53 = a3;
    while ( *v53 )
    {
      ++v53;
      if ( !--v52 )
      {
        v60 = 50LL;
LABEL_93:
        v45 = -2147024809;
LABEL_94:
        v59 = v45;
LABEL_95:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v60,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)v59);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x72,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)v45);
        return v45;
      }
    }
    v54 = &a3[64000 - v52];
    v55 = 2147483646LL;
    v56 = (char *)((char *)L"\r\n" - (char *)v54);
    while ( v55 )
    {
      v57 = *(_WORD *)&v56[(_QWORD)v54];
      if ( !v57 )
        break;
      *v54++ = v57;
      --v55;
      if ( !--v52 )
      {
        *(v54 - 1) = 0;
        goto LABEL_3;
      }
    }
    *v54 = 0;
  }
LABEL_3:
  v5 = 0LL;
  if ( !*((_QWORD *)v4 + 2) )
    return 0LL;
  while ( 1 )
  {
    v6 = 0LL;
    v80 = 0LL;
    v79 = 0LL;
    v75 = &v79;
    v77 = 1;
    v7 = *(_DWORD *)(*((_QWORD *)v4 + 4) + 4 * v5);
    v8 = *(const WCHAR **)(*((_QWORD *)v4 + 3) + 8 * v5);
    v9 = 0LL;
    v76 = 0LL;
    pv = 0LL;
    if ( (v7 & 2) != 0 )
    {
      ExtensionW = (LPWSTR)L"folder";
    }
    else
    {
      ExtensionW = PathFindExtensionW(v8);
      if ( !*ExtensionW )
        ExtensionW = L"no_ext";
    }
    v11 = v5 + 1;
    v12 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &pv,
            L"\"%zu_%ls\"",
            v5 + 1,
            ExtensionW);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x154,
        (int)"Shell\\shell32\\DesktopIconLayoutTelemetry.h",
        (const char *)(unsigned int)v12);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
      v14 = 0;
    }
    else
    {
      v9 = pv;
      v14 = 1;
    }
    v15 = v79;
    if ( v79 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v15);
      SetLastError(LastError);
      v4 = v71;
    }
    v79 = v9;
    if ( v14 )
    {
      cotaskmem_string_nothrow = (unsigned __int16 **)wil::make_cotaskmem_string_nothrow(&v72, 0LL, 260LL);
      if ( &v80 != cotaskmem_string_nothrow )
      {
        v6 = *cotaskmem_string_nothrow;
        v80 = *cotaskmem_string_nothrow;
        *cotaskmem_string_nothrow = 0LL;
      }
      if ( v72 )
        CoTaskMemFree(v72);
      if ( !v6 )
      {
        v17 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7C,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_36;
      }
      v17 = StringCchPrintfW(v6, 260LL, L"      %03d: \"%ls\"", (unsigned int)v5, v79);
      if ( (int)(v17 + 0x80000000) >= 0 && v17 != -2147024774 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7F,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)v17);
        goto LABEL_36;
      }
    }
    pv = 0LL;
    v18 = *(_DWORD *)(*((_QWORD *)v4 + 4) + 4 * v5);
    v19 = *((_QWORD *)v4 + 3);
    v20 = *(_QWORD *)(v19 + 8 * v5);
    if ( (v18 & 1) != 0 )
    {
      v21 = 124;
      v22 = 32;
      if ( (v18 & 4) == 0 )
        v21 = 32;
      if ( (v18 & 2) != 0 )
        v22 = 92;
      LODWORD(v69) = v21;
      v68[0] = v22;
      v23 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &pv,
              L"%ls%c%c%c",
              v20,
              62LL,
              *(_QWORD *)v68,
              v69);
      v17 = v23;
      if ( v23 < 0 )
      {
        v62 = (unsigned int)v23;
        v63 = 102LL;
        goto LABEL_100;
      }
      v24 = pv;
    }
    else
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v70,
        *(char **)(v19 + 8 * v5),
        0xFFFFFFFFFFFFFFFFuLL,
        v13);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        v70);
      v70 = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v70);
      v24 = pv;
      if ( !pv )
      {
        v17 = -2147024882;
        v62 = 2147942414LL;
        v63 = 107LL;
LABEL_100:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v63,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)v62);
        v64 = 131LL;
        goto LABEL_101;
      }
    }
    v25 = v73;
    if ( !v73 )
      goto LABEL_26;
    if ( v24 )
      break;
    v65 = StreamHelper_Write<unsigned __int64>(0LL, 0LL, v73, 0LL);
    v17 = v65;
    if ( v65 < 0 )
    {
      v66 = (unsigned int)v65;
      v67 = 71LL;
      goto LABEL_109;
    }
LABEL_26:
    v26 = v74;
    if ( v74 && v6 )
    {
      v28 = 64000LL;
      v29 = v74;
      while ( *v29 )
      {
        ++v29;
        if ( !--v28 )
        {
          v67 = 88LL;
LABEL_107:
          v17 = -2147024809;
          goto LABEL_108;
        }
      }
      v30 = (char *)&v74[64000 - v28];
      v31 = 2147483646LL;
      v32 = (char *)v6 - v30;
      while ( v31 )
      {
        v33 = *(_WORD *)&v30[v32];
        if ( !v33 )
          break;
        *(_WORD *)v30 = v33;
        v30 += 2;
        --v31;
        if ( !--v28 )
        {
          *((_WORD *)v30 - 1) = 0;
          goto LABEL_50;
        }
      }
      *(_WORD *)v30 = 0;
LABEL_50:
      v34 = 64000LL;
      v35 = v26;
      while ( *v35 )
      {
        ++v35;
        if ( !--v34 )
        {
          v67 = 89LL;
          goto LABEL_107;
        }
      }
      v41 = (char *)&v26[64000 - v34];
      v42 = 2147483646LL;
      v43 = (char *)((char *)L"\r\n" - v41);
      while ( v42 )
      {
        v44 = *(_WORD *)&v43[(_QWORD)v41];
        if ( !v44 )
          break;
        *(_WORD *)v41 = v44;
        v41 += 2;
        --v42;
        if ( !--v34 )
        {
          *((_WORD *)v41 - 1) = 0;
          goto LABEL_27;
        }
      }
      *(_WORD *)v41 = 0;
    }
LABEL_27:
    if ( v24 )
      CoTaskMemFree(v24);
    if ( v79 )
      CoTaskMemFree(v79);
    if ( v6 )
      CoTaskMemFree(v6);
    v5 = v11;
    v4 = v71;
    if ( v11 >= *((_QWORD *)v71 + 2) )
      return 0LL;
  }
  v36 = -1LL;
  do
    ++v36;
  while ( *((_WORD *)v24 + v36) );
  v37 = v36 + 1;
  v38 = StreamHelper_Write<unsigned __int64>(v37, 0LL, v73, 0LL);
  v17 = v38;
  if ( v38 < 0 )
  {
    v66 = (unsigned int)v38;
    v67 = 76LL;
    goto LABEL_109;
  }
  v39 = 2LL * (unsigned int)v37;
  if ( v39 <= 0xFFFFFFFF )
  {
    v40 = ((__int64 (__fastcall *)(struct IStream *, void *, _QWORD, char *))v25->lpVtbl->Write)(
            v25,
            v24,
            (unsigned int)v39,
            v81);
    v17 = v40;
    if ( v40 < 0 )
    {
      v66 = (unsigned int)v40;
      v67 = 82LL;
      goto LABEL_109;
    }
    goto LABEL_26;
  }
  v17 = -2147024362;
  v67 = 79LL;
LABEL_108:
  v66 = v17;
LABEL_109:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v67,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)v66);
  v64 = 133LL;
LABEL_101:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v64,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)v17);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
LABEL_36:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v79);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v80);
  return v17;
}
