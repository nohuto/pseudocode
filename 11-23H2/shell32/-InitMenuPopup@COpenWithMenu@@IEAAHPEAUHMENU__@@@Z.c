/*
 * XREFs of ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1804A620C
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x1804A6040 (-HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x180018CA0 (CreateBitmapFromIcon.c)
 *     DPA_InsertPtr @ 0x180083154 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800832F8 (DPA_Create.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800B6360 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?IsStoreAvailable@@YA_NXZ @ 0x180111AB4 (-IsStoreAvailable@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem@@@details@wil@@QEAA_NXZ @ 0x1801128CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStore.c)
 *     ?ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ @ 0x18030F77C (-ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ.c)
 *     ??$?0$$V@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1804A541C (--$-0$$V@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$OpenWithMenuShowDropdown@AEBHAEAPEAG_N@OpenWithTelemetry@@SAXAEBHAEAPEAG$$QEA_N@Z @ 0x1804A566C (--$OpenWithMenuShowDropdown@AEBHAEAPEAG_N@OpenWithTelemetry@@SAXAEBHAEAPEAG$$QEA_N@Z.c)
 *     ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ @ 0x1804A5844 (--1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1804A5904 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x1804A5D08 (-EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1804A5D74 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1804A60CC (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z @ 0x1804A6B4C (-PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x180649C4C (-GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z.c)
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
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // r8
  HBITMAP v19; // r14
  HBITMAP v20; // rax
  void *v21; // rbx
  UINT MenuItemCount; // eax
  WindowsStoreHelpers *v23; // rcx
  _WORD *v24; // rax
  char ShouldAllowStore; // al
  unsigned int v26; // edx
  UINT v27; // eax
  char v28[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+34h] [rbp-CCh]
  struct tagSIZE v30; // [rsp+38h] [rbp-C8h] BYREF
  struct HBITMAP__ v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  struct tagSIZE v33; // [rsp+48h] [rbp-B8h]
  MENUITEMINFOW mi; // [rsp+50h] [rbp-B0h] BYREF
  MENUITEMINFOW v35; // [rsp+A0h] [rbp-60h] BYREF
  HGDIOBJ ho; // [rsp+F0h] [rbp-10h] BYREF
  struct tagSIZE v37; // [rsp+F8h] [rbp-8h] BYREF
  MENUINFO v38; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v39[320]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR Buffer[80]; // [rsp+270h] [rbp+170h] BYREF

  OpenWithTelemetry::OpenWithMenuInitMenuPopup::OpenWithMenuInitMenuPopup((__int64)v39, (char)a2);
  v4 = 0;
  if ( !*((_DWORD *)this + 16)
    || (v5 = (HDPA *)((char *)this + 72), v6 = DPA_Create(4), (*((_QWORD *)this + 9) = v6) == 0LL)
    || (v7 = (__int64 *)((char *)this + 96),
        (int)COpenWithArray::FillArray((HDPA *)this + 9, *((const unsigned __int16 **)this + 12)) < 0) )
  {
    v26 = *((_DWORD *)this + 16) != 0 ? 0x80004005 : 0;
LABEL_42:
    wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v39, v26);
    goto LABEL_43;
  }
  v8 = DPA_Create(4);
  *((_QWORD *)this + 14) = v8;
  if ( !v8 )
  {
LABEL_5:
    OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v39);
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
  v32 = v11;
  v12 = 0;
  v29 = 0;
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
      v30.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16) + 56);
      v30.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v30.cx) + 60);
      ho = 0LL;
      v17 = CAppInfo::IconIndex((CAppInfo *)Ptr);
      if ( (int)CreateBitmapFromIcon(0LL, v17, v18, &v30, &ho) >= 0
        && *Ptr
        && GetModernAppBackgroundColorFromHandler((struct IAssocHandler *)*Ptr, (unsigned int *)&v31) >= 0 )
      {
        v37 = 0LL;
        v19 = (HBITMAP)ho;
        if ( (int)GDIHelpers::AddBackgroundForIcon(ho, &v31, (LONG *)&v30, &v30, &v30, &v37) < 0 )
        {
          v21 = (void *)v37;
        }
        else
        {
          v20 = (HBITMAP)v37;
          v33 = v37;
          v21 = 0LL;
          v37 = 0LL;
          ho = 0LL;
          if ( v19 )
          {
            DeleteObject(v19);
            v20 = (HBITMAP)v33;
          }
          v19 = v20;
          ho = v20;
        }
        if ( v21 )
          DeleteObject(v21);
        v12 = v29;
      }
      else
      {
        v19 = (HBITMAP)ho;
      }
      ho = 0LL;
      *((_QWORD *)v13 + 68) = v19;
      memset_0(&mi, 0, sizeof(mi));
      mi.cbSize = 80;
      *(_QWORD *)&mi.fMask = 482LL;
      mi.wID = v12 + *((_DWORD *)this + 17) + 3;
      mi.dwItemData = (ULONG_PTR)v13;
      mi.dwTypeData = (LPWSTR)(v13 + 16);
      mi.hbmpItem = v19;
      if ( DPA_InsertPtr(*((HDPA *)this + 14), 0x7FFFFFFF, v13) == -1 )
      {
        LocalFree(v13);
        wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v39,
          0x8007000E);
        goto LABEL_5;
      }
      MenuItemCount = GetMenuItemCount(a2);
      InsertMenuItemW(a2, MenuItemCount, 1, &mi);
      v29 = ++v12;
      v5 = (HDPA *)((char *)this + 72);
      if ( v12 >= v11 )
      {
        v7 = (__int64 *)((char *)this + 96);
        goto LABEL_28;
      }
    }
    v26 = -2147024882;
    goto LABEL_42;
  }
LABEL_28:
  AppendMenuW(a2, 0x800u, 0LL, 0LL);
  LOBYTE(v23) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem>::GetImpl'::`2'::impl) != 0;
  v24 = (_WORD *)*v7;
  if ( *v7 )
  {
    if ( (_BYTE)v23 )
    {
      if ( *v24 != 46 || !v24[1] )
        goto LABEL_40;
      ShouldAllowStore = IsStoreAvailable(v23);
    }
    else
    {
      if ( *v24 != 46 || !v24[1] )
        goto LABEL_40;
      ShouldAllowStore = WindowsStoreHelpers::ShouldAllowStore(v23);
    }
    if ( ShouldAllowStore )
      COpenWithMenu::PopulateAndInsertStore(this, a2);
  }
LABEL_40:
  LoadStringW(g_hinst, 0x1502u, Buffer, 80);
  memset_0(&v35, 0, sizeof(v35));
  v35.cbSize = 80;
  *(_QWORD *)&v35.fMask = 50LL;
  v35.wID = *((_DWORD *)this + 17);
  v35.dwTypeData = Buffer;
  v27 = GetMenuItemCount(a2);
  InsertMenuItemW(a2, v27, 1, &v35);
  *((_DWORD *)this + 16) = 0;
  v38.cbSize = 40;
  memset(&v38.cyMax, 0, 28);
  v38.fMask = 16;
  v38.dwStyle = 0x4000000;
  SetMenuInfo(a2, &v38);
  v28[0] = 1;
  OpenWithTelemetry::OpenWithMenuShowDropdown<int const &,unsigned short * &,bool>(&v32, v7, v28);
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v39, 0);
  v4 = 1;
LABEL_43:
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v39);
  return v4;
}
