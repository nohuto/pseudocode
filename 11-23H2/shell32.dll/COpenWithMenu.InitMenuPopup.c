/*
 * XREFs of ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z
 * Callees:
 *     ??$?0$$V@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$OpenWithMenuShowDropdown@AEBHAEAPEAG_N@OpenWithTelemetry@@SAXAEBHAEAPEAG$$QEA_N@Z
 *     ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem@@@details@wil@@QEAA_NXZ
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z
 *     ?IconIndex@CAppInfo@@QEAAHXZ
 *     ?IsStoreAvailable@@YA_NXZ
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z
 *     ?ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     CreateBitmapFromIcon
 *     DPA_Create
 *     DPA_GetPtr
 *     DPA_InsertPtr
 *     memset_0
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
  __int64 v25; // rdx
  WindowsStoreHelpers *v26; // rcx
  __int64 v27; // r8
  int *v28; // r9
  _WORD *v29; // rax
  char ShouldAllowStore; // al
  int v31; // edx
  UINT v32; // eax
  char v33[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v34; // [rsp+34h] [rbp-CCh]
  struct tagSIZE v35; // [rsp+38h] [rbp-C8h] BYREF
  struct HBITMAP__ v36; // [rsp+40h] [rbp-C0h] BYREF
  int v37; // [rsp+44h] [rbp-BCh] BYREF
  struct tagSIZE v38; // [rsp+48h] [rbp-B8h]
  MENUITEMINFOW mi; // [rsp+50h] [rbp-B0h] BYREF
  MENUITEMINFOW v40; // [rsp+A0h] [rbp-60h] BYREF
  HGDIOBJ ho; // [rsp+F0h] [rbp-10h] BYREF
  struct tagSIZE v42; // [rsp+F8h] [rbp-8h] BYREF
  MENUINFO v43; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v44[40]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR Buffer[80]; // [rsp+270h] [rbp+170h] BYREF

  OpenWithTelemetry::OpenWithMenuInitMenuPopup::OpenWithMenuInitMenuPopup((__int64)v44, (char)a2);
  v4 = 0;
  if ( !*((_DWORD *)this + 16)
    || (v5 = (HDPA *)((char *)this + 72), v6 = DPA_Create(4), (*((_QWORD *)this + 9) = v6) == 0LL)
    || (v7 = (__int64 *)((char *)this + 96),
        (int)COpenWithArray::FillArray((HDPA *)this + 9, *((const unsigned __int16 **)this + 12)) < 0) )
  {
    v31 = *((_DWORD *)this + 16) != 0 ? 0x80004005 : 0;
LABEL_42:
    wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v44, v31);
    goto LABEL_43;
  }
  v8 = DPA_Create(4);
  *((_QWORD *)this + 14) = v8;
  if ( !v8 )
  {
LABEL_5:
    OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v44);
    return 0LL;
  }
  DeleteMenu(a2, 0, 0x400u);
  v10 = *v5;
  if ( *v5 )
  {
    if ( *(int *)v10 >= 16 )
    {
      v11 = 16;
    }
    else
    {
      v11 = *(_DWORD *)v10;
    }
  }
  else
  {
    v11 = 0;
  }
  v37 = v11;
  v12 = 0;
  v34 = 0;
  if ( v11 > 0 )
  {
    while ( 1 )
    {
      v13 = (char *)LocalAlloc(0x40u, 0x228uLL);
      if ( !v13 )
      {
        break;
      }
      Ptr = (char **)DPA_GetPtr(*v5, v12);
      EscapeAcceleratorsInName(v13 + 16, v15, Ptr[1]);
      *(_DWORD *)v13 = -1441927155;
      *((_QWORD *)v13 + 1) = v13 + 16;
      *((_DWORD *)v13 + 1) = lstrlenW((LPCWSTR)v13 + 8);
      *((_DWORD *)v13 + 134) = v12;
      *((_QWORD *)v13 + 68) = 0LL;
      v35.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v17, v16) + 56);
      v35.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v35.cx, v18) + 60);
      ho = 0LL;
      v19 = CAppInfo::IconIndex((CAppInfo *)Ptr);
      if ( (int)CreateBitmapFromIcon(0LL, v19, v20, &v35, &ho) >= 0
        && *Ptr
        && (int)GetModernAppBackgroundColorFromHandler((struct IAssocHandler *)*Ptr, (unsigned int *)&v36) >= 0 )
      {
        v42 = 0LL;
        v21 = (HBITMAP)ho;
        if ( (int)GDIHelpers::AddBackgroundForIcon(ho, &v36.unused, (LONG *)&v35, &v35, &v35, &v42) < 0 )
        {
          v23 = (void *)v42;
        }
        else
        {
          v22 = (HBITMAP)v42;
          v38 = v42;
          v23 = 0LL;
          v42 = 0LL;
          ho = 0LL;
          if ( v21 )
          {
            DeleteObject(v21);
            v22 = (HBITMAP)v38;
          }
          v21 = v22;
          ho = v22;
        }
        if ( v23 )
        {
          DeleteObject(v23);
        }
        v12 = v34;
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
        wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v44, -2147024882);
        goto LABEL_5;
      }
      MenuItemCount = GetMenuItemCount(a2);
      InsertMenuItemW(a2, MenuItemCount, 1, &mi);
      v34 = ++v12;
      v5 = (HDPA *)((char *)this + 72);
      if ( v12 >= v11 )
      {
        v7 = (__int64 *)((char *)this + 96);
        goto LABEL_28;
      }
    }
    v31 = -2147024882;
    goto LABEL_42;
  }
LABEL_28:
  AppendMenuW(a2, 0x800u, 0LL, 0LL);
  LOBYTE(v26) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem>::GetImpl'::`2'::impl) != 0;
  v29 = (_WORD *)*v7;
  if ( *v7 )
  {
    if ( (_BYTE)v26 )
    {
      if ( *v29 != 46 || !v29[1] )
      {
        goto LABEL_40;
      }
      ShouldAllowStore = IsStoreAvailable(v26, v25, v27, v28);
    }
    else
    {
      if ( *v29 != 46 || !v29[1] )
      {
        goto LABEL_40;
      }
      ShouldAllowStore = WindowsStoreHelpers::ShouldAllowStore(v26, v25, v27, v28);
    }
    if ( ShouldAllowStore )
    {
      COpenWithMenu::PopulateAndInsertStore(this, a2);
    }
  }
LABEL_40:
  LoadStringW(g_hinst, 0x1502u, Buffer, 80);
  memset_0(&v40, 0, sizeof(v40));
  v40.cbSize = 80;
  *(_QWORD *)&v40.fMask = 50LL;
  v40.wID = *((_DWORD *)this + 17);
  v40.dwTypeData = Buffer;
  v32 = GetMenuItemCount(a2);
  InsertMenuItemW(a2, v32, 1, &v40);
  *((_DWORD *)this + 16) = 0;
  v43.cbSize = 40;
  memset(&v43.cyMax, 0, 28);
  v43.fMask = 16;
  v43.dwStyle = 0x4000000;
  SetMenuInfo(a2, &v43);
  v33[0] = 1;
  OpenWithTelemetry::OpenWithMenuShowDropdown<int const &,unsigned short * &,bool>(&v37, v7, v33);
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v44, 0);
  v4 = 1;
LABEL_43:
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v44);
  return v4;
}
