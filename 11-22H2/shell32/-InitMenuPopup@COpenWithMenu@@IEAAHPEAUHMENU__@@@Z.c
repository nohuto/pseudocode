/*
 * XREFs of ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1804A6AFC
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x1804A6930 (-HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18000C348 (CreateBitmapFromIcon.c)
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D2C20 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?IsStoreAvailable@@YA_NXZ @ 0x1801100A4 (-IsStoreAvailable@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem@@@details@wil@@QEAA_NXZ @ 0x180110EBC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStore.c)
 *     ?ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ @ 0x18030FF6C (-ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ.c)
 *     ??$?0$$V@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1804A5D0C (--$-0$$V@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$OpenWithMenuShowDropdown@AEBHAEAPEAG_N@OpenWithTelemetry@@SAXAEBHAEAPEAG$$QEA_N@Z @ 0x1804A5F5C (--$OpenWithMenuShowDropdown@AEBHAEAPEAG_N@OpenWithTelemetry@@SAXAEBHAEAPEAG$$QEA_N@Z.c)
 *     ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ @ 0x1804A6134 (--1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1804A61F4 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x1804A65F8 (-EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1804A6664 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1804A69BC (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z @ 0x1804A743C (-PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x18064A68C (-GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall COpenWithMenu::InitMenuPopup(COpenWithMenu *this, HMENU a2)
{
  unsigned int v4; // edi
  HDPA *v5; // r14
  HDPA v6; // rax
  __int64 *v7; // r13
  HDPA v8; // rax
  HDPA v10; // rax
  int v11; // r12d
  int v12; // ebx
  char *v13; // r13
  char **Ptr; // r14
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // r8
  HBITMAP v21; // r14
  HBITMAP v22; // rax
  void *v23; // rbx
  UINT MenuItemCount; // eax
  WindowsStoreHelpers *v25; // rcx
  _WORD *v26; // rax
  char ShouldAllowStore; // al
  int v28; // edx
  UINT v29; // eax
  char v30[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v31; // [rsp+34h] [rbp-CCh]
  struct tagSIZE v32; // [rsp+38h] [rbp-C8h] BYREF
  struct HBITMAP__ v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+44h] [rbp-BCh] BYREF
  struct tagSIZE v35; // [rsp+48h] [rbp-B8h]
  MENUITEMINFOW mi; // [rsp+50h] [rbp-B0h] BYREF
  MENUITEMINFOW v37; // [rsp+A0h] [rbp-60h] BYREF
  HGDIOBJ ho; // [rsp+F0h] [rbp-10h] BYREF
  struct tagSIZE v39; // [rsp+F8h] [rbp-8h] BYREF
  MENUINFO v40; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v41[320]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR Buffer[80]; // [rsp+270h] [rbp+170h] BYREF

  OpenWithTelemetry::OpenWithMenuInitMenuPopup::OpenWithMenuInitMenuPopup((__int64)v41, (char)a2);
  v4 = 0;
  if ( !*((_DWORD *)this + 16)
    || (v5 = (HDPA *)((char *)this + 72), v6 = DPA_Create(4), (*((_QWORD *)this + 9) = v6) == 0LL)
    || (v7 = (__int64 *)((char *)this + 96),
        (int)COpenWithArray::FillArray((HDPA *)this + 9, *((const unsigned __int16 **)this + 12)) < 0) )
  {
    v28 = *((_DWORD *)this + 16) != 0 ? 0x80004005 : 0;
LABEL_42:
    wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v41, v28);
    goto LABEL_43;
  }
  v8 = DPA_Create(4);
  *((_QWORD *)this + 14) = v8;
  if ( !v8 )
  {
LABEL_5:
    OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v41);
    return 0LL;
  }
  DeleteMenu(a2, 0, 0x400u);
  v10 = *v5;
  if ( *v5 )
  {
    if ( *(int *)v10 >= 16 )
      v11 = 16;
    else
      v11 = *(_DWORD *)v10;
  }
  else
  {
    v11 = 0;
  }
  v34 = v11;
  v12 = 0;
  v31 = 0;
  if ( v11 > 0 )
  {
    while ( 1 )
    {
      v13 = (char *)LocalAlloc(0x40u, 0x228uLL);
      if ( !v13 )
        break;
      Ptr = (char **)DPA_GetPtr(*v5, v12);
      EscapeAcceleratorsInName(v13 + 16, v15, Ptr[1]);
      *(_DWORD *)v13 = -1441927155;
      *((_QWORD *)v13 + 1) = v13 + 16;
      *((_DWORD *)v13 + 1) = lstrlenW((LPCWSTR)v13 + 8);
      *((_DWORD *)v13 + 134) = v12;
      *((_QWORD *)v13 + 68) = 0LL;
      v32.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v17, v16) + 56);
      v32.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v32.cx, v18) + 60);
      ho = 0LL;
      v19 = CAppInfo::IconIndex((CAppInfo *)Ptr);
      if ( (int)CreateBitmapFromIcon(0LL, v19, v20, &v32, &ho) >= 0
        && *Ptr
        && GetModernAppBackgroundColorFromHandler((struct IAssocHandler *)*Ptr, (unsigned int *)&v33) >= 0 )
      {
        v39 = 0LL;
        v21 = (HBITMAP)ho;
        if ( (int)GDIHelpers::AddBackgroundForIcon(ho, &v33, (LONG *)&v32, &v32, &v32, &v39) < 0 )
        {
          v23 = (void *)v39;
        }
        else
        {
          v22 = (HBITMAP)v39;
          v35 = v39;
          v23 = 0LL;
          v39 = 0LL;
          ho = 0LL;
          if ( v21 )
          {
            DeleteObject(v21);
            v22 = (HBITMAP)v35;
          }
          v21 = v22;
          ho = v22;
        }
        if ( v23 )
          DeleteObject(v23);
        v12 = v31;
      }
      else
      {
        v21 = (HBITMAP)ho;
      }
      ho = 0LL;
      *((_QWORD *)v13 + 68) = v21;
      memset_0(&mi, 0, sizeof(mi));
      mi.cbSize = 80;
      *(_QWORD *)&mi.fMask = 482LL;
      mi.wID = v12 + *((_DWORD *)this + 17) + 3;
      mi.dwItemData = (ULONG_PTR)v13;
      mi.dwTypeData = (LPWSTR)(v13 + 16);
      mi.hbmpItem = v21;
      if ( DPA_InsertPtr(*((HDPA *)this + 14), 0x7FFFFFFF, v13) == -1 )
      {
        LocalFree(v13);
        wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v41,
          -2147024882);
        goto LABEL_5;
      }
      MenuItemCount = GetMenuItemCount(a2);
      InsertMenuItemW(a2, MenuItemCount, 1, &mi);
      v31 = ++v12;
      v5 = (HDPA *)((char *)this + 72);
      if ( v12 >= v11 )
      {
        v7 = (__int64 *)((char *)this + 96);
        goto LABEL_28;
      }
    }
    v28 = -2147024882;
    goto LABEL_42;
  }
LABEL_28:
  AppendMenuW(a2, 0x800u, 0LL, 0LL);
  LOBYTE(v25) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem>::GetImpl'::`2'::impl) != 0;
  v26 = (_WORD *)*v7;
  if ( *v7 )
  {
    if ( (_BYTE)v25 )
    {
      if ( *v26 != 46 || !v26[1] )
        goto LABEL_40;
      ShouldAllowStore = IsStoreAvailable(v25);
    }
    else
    {
      if ( *v26 != 46 || !v26[1] )
        goto LABEL_40;
      ShouldAllowStore = WindowsStoreHelpers::ShouldAllowStore(v25);
    }
    if ( ShouldAllowStore )
      COpenWithMenu::PopulateAndInsertStore(this, a2);
  }
LABEL_40:
  LoadStringW(g_hinst, 0x1502u, Buffer, 80);
  memset_0(&v37, 0, sizeof(v37));
  v37.cbSize = 80;
  *(_QWORD *)&v37.fMask = 50LL;
  v37.wID = *((_DWORD *)this + 17);
  v37.dwTypeData = Buffer;
  v29 = GetMenuItemCount(a2);
  InsertMenuItemW(a2, v29, 1, &v37);
  *((_DWORD *)this + 16) = 0;
  v40.cbSize = 40;
  memset(&v40.cyMax, 0, 28);
  v40.fMask = 16;
  v40.dwStyle = 0x4000000;
  SetMenuInfo(a2, &v40);
  v30[0] = 1;
  OpenWithTelemetry::OpenWithMenuShowDropdown<int const &,unsigned short * &,bool>(&v34, v7, v30);
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v41, 0);
  v4 = 1;
LABEL_43:
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v41);
  return v4;
}
