/*
 * XREFs of ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18008A970
 * Callers:
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180094AF0 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800D47E0 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18005AE44 (-GetPtrAt@-$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18008E1B0 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800954C4 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18010A288 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010A308 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18011654C (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall DesktopDictionary::WriteIconNameTable(
        DesktopDictionary *this,
        struct IStream *a2,
        unsigned __int16 *a3)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  DesktopData *v6; // rdi
  DesktopData *v7; // rax
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rbp
  DesktopData *v10; // rcx
  unsigned int v11; // r14d
  __int64 v12; // rbp
  bool v13; // cf
  unsigned __int64 v14; // rbp
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // r14
  _DWORD *v17; // r14
  int Icons; // eax
  unsigned int v19; // edi
  char *v20; // rcx
  __int64 v21; // rdi
  unsigned __int64 v22; // rdi
  unsigned __int64 *v23; // rax
  unsigned __int64 *v24; // r15
  _QWORD *v25; // rdi
  char *v26; // rcx
  char *v27; // rdi
  unsigned __int64 v28; // rbp
  void *v29; // rax
  void *v30; // rdi
  void *v31; // rbp
  HANDLE ProcessHeap; // rax
  _DWORD *v33; // r15
  unsigned __int64 v34; // rbp
  LPVOID *cotaskmem_string_nothrow; // r12
  LPVOID *v36; // r13
  void *v37; // rax
  __int64 v39; // rdx
  unsigned __int64 v40; // r9
  __int64 v41; // rdx
  unsigned __int64 v42; // rdx
  DWORD LastError; // edi
  void *v44; // [rsp+30h] [rbp-78h]
  LPVOID v45; // [rsp+38h] [rbp-70h] BYREF
  char *v46; // [rsp+40h] [rbp-68h]
  unsigned __int16 *v47; // [rsp+48h] [rbp-60h]
  struct IStream *v48; // [rsp+50h] [rbp-58h]
  LPVOID pv[2]; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v47 = a3;
  v48 = a2;
  v4 = 0LL;
  v5 = *((_QWORD *)this + 7);
  if ( !v5 )
  {
LABEL_54:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x84,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  while ( 1 )
  {
    v6 = *(DesktopData **)(*((_QWORD *)this + 6) + 8 * v4);
    v7 = (DesktopData *)*((_QWORD *)v6 + 11);
    if ( !v7 || v7 == v6 )
      break;
    if ( ++v4 >= v5 )
      goto LABEL_54;
  }
  *((_QWORD *)v6 + 1) = this;
  v8 = 0LL;
  if ( *((_QWORD *)v6 + 7) )
  {
    v8 = *((_QWORD *)v6 + 9);
LABEL_10:
    v12 = 32 * v8;
    if ( !is_mul_ok(v8, 0x20uLL) )
      v12 = -1LL;
    v13 = __CFADD__(v12, 8LL);
    v14 = v12 + 8;
    if ( v13 )
      v14 = -1LL;
    v15 = (unsigned __int64 *)operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v15;
    if ( v15 )
    {
      memset_0(v15, 0, v14);
      *v16 = v8;
      v17 = v16 + 1;
      `eh vector constructor iterator'(
        v17,
        0x20uLL,
        v8,
        (void (*)(void *))IconGridItem::IconGridItem,
        (void (*)(void *))IconGridItem::~IconGridItem);
    }
    else
    {
      v17 = 0LL;
    }
    pv[1] = v17;
    Icons = DesktopData::GetIcons(v6, (struct IconGridItem *)v17, v8);
    v19 = Icons;
    if ( Icons < 0 )
    {
      v41 = 124LL;
    }
    else
    {
      v20 = (char *)this + 8;
      v46 = (char *)this + 8;
      *((_QWORD *)this + 3) = 0LL;
      if ( v8 > 0x1000 )
      {
        v19 = -2147024809;
LABEL_51:
        v40 = v19;
        v41 = 125LL;
LABEL_71:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v41,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)v40);
        if ( v17 )
        {
          `eh vector destructor iterator'(
            v17,
            0x20uLL,
            *((_QWORD *)v17 - 1),
            (void (*)(void *))IconGridItem::~IconGridItem);
          operator delete(v17 - 2, 32LL * *((_QWORD *)v17 - 1) + 8);
        }
        return v19;
      }
      if ( v8 )
      {
        v21 = 8 * v8;
        if ( !is_mul_ok(v8, 8uLL) )
          v21 = -1LL;
        v13 = __CFADD__(v21, 8LL);
        v22 = v21 + 8;
        if ( v13 )
          v22 = -1LL;
        v23 = (unsigned __int64 *)operator new[](v22, (const struct std::nothrow_t *)&std::nothrow);
        v24 = v23;
        if ( v23 )
        {
          memset_0(v23, 0, v22);
          *v24 = v8;
          v25 = v24 + 1;
          `eh vector constructor iterator'(
            v24 + 1,
            8uLL,
            v8,
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
        }
        else
        {
          v25 = 0LL;
        }
        v26 = (char *)*((_QWORD *)this + 4);
        *((_QWORD *)this + 4) = v25;
        if ( v26 )
        {
          v27 = v26 - 8;
          `eh vector destructor iterator'(
            v26,
            8uLL,
            *((_QWORD *)v26 - 1),
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
          operator delete(v27, 8LL * *(_QWORD *)v27 + 8);
          v25 = (_QWORD *)*((_QWORD *)this + 4);
        }
        if ( v25 )
        {
          v28 = 4 * v8;
          if ( !is_mul_ok(v8, 4uLL) )
            v28 = -1LL;
          v29 = operator new[](v28, (const struct std::nothrow_t *)&std::nothrow);
          v30 = v29;
          if ( v29 )
            memset_0(v29, 0, v28);
          else
            v30 = 0LL;
          v31 = (void *)*((_QWORD *)this + 5);
          *((_QWORD *)this + 5) = v30;
          if ( v31 )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v31);
            v30 = (void *)*((_QWORD *)this + 5);
          }
          if ( v30 )
          {
            v33 = v17 + 6;
            v34 = 0LL;
            while ( 1 )
            {
              cotaskmem_string_nothrow = (LPVOID *)wil::make_cotaskmem_string_nothrow(&v45, *((_QWORD *)v33 - 1), -1LL);
              v36 = (LPVOID *)(*((_QWORD *)this + 4) + 8 * v34);
              if ( v36 != cotaskmem_string_nothrow )
              {
                v37 = *cotaskmem_string_nothrow;
                v44 = *cotaskmem_string_nothrow;
                pv[0] = *v36;
                if ( pv[0] )
                {
                  LastError = GetLastError();
                  CoTaskMemFree(pv[0]);
                  SetLastError(LastError);
                  v37 = v44;
                }
                *v36 = v37;
                *cotaskmem_string_nothrow = 0LL;
              }
              if ( v45 )
                CoTaskMemFree(v45);
              if ( !*(_QWORD *)(*((_QWORD *)this + 4) + 8 * v34) )
                break;
              *(_DWORD *)(*((_QWORD *)this + 5) + 4 * v34++) = *v33;
              v33 += 8;
              if ( v34 >= v8 )
              {
                *((_QWORD *)this + 3) = v8;
                v20 = v46;
                goto LABEL_45;
              }
            }
            v39 = 181LL;
          }
          else
          {
            v39 = 177LL;
          }
        }
        else
        {
          v39 = 175LL;
        }
        v19 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v39,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_51;
      }
LABEL_45:
      Icons = (**(__int64 (__fastcall ***)(char *, struct IStream *, unsigned __int16 *))v20)(v20, v48, v47);
      v19 = Icons;
      if ( Icons >= 0 )
      {
        if ( v17 )
        {
          `eh vector destructor iterator'(
            v17,
            0x20uLL,
            *((_QWORD *)v17 - 1),
            (void (*)(void *))IconGridItem::~IconGridItem);
          operator delete(v17 - 2, 32LL * *((_QWORD *)v17 - 1) + 8);
        }
        return 0LL;
      }
      v41 = 126LL;
    }
    v40 = (unsigned int)Icons;
    goto LABEL_71;
  }
  v9 = 0LL;
  if ( !*((_QWORD *)v6 + 5) )
    goto LABEL_10;
  while ( 1 )
  {
    pv[0] = 0LL;
    v10 = (DesktopData *)*((_QWORD *)v6 + 11);
    if ( !v10 || v10 == v6 )
    {
      if ( v9 >= *((_QWORD *)v6 + 5) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        v11 = -2147024809;
      }
      else
      {
        pv[0] = *(LPVOID *)(*((_QWORD *)v6 + 4) + 8 * v9);
        v11 = 0;
      }
    }
    else
    {
      v42 = *(int *)(*((_QWORD *)v6 + 8) + 4 * v9);
      v11 = (_DWORD)v42 == -1
          ? SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)v6 + 4, v9, pv)
          : DesktopData::GetWorkspace(v10, v42, (struct WorkspaceData **)pv);
    }
    if ( (v11 & 0x80000000) != 0 )
      break;
    v8 += *((_QWORD *)pv[0] + 9);
    if ( ++v9 >= *((_QWORD *)v6 + 5) )
      goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x144,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v11);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7A,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)v11);
  return v11;
}
