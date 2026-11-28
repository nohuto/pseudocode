/*
 * XREFs of ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x180421900
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x1804215F0 (-HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x180014A30 (CreateBitmapFromIcon.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800B1EF0 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B20BC (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ @ 0x1802B7874 (-ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ.c)
 *     ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ @ 0x180420D78 (--1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x180420E38 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x180421218 (-EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x180421284 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x18042167C (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ @ 0x18042238C (-StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ.c)
 *     CreateStoreIcon @ 0x180422CA4 (CreateStoreIcon.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x18059E670 (-GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall COpenWithMenu::InitMenuPopup(COpenWithMenu *this, HMENU a2)
{
  unsigned int v4; // edi
  HDPA *v5; // r14
  HDPA v6; // rax
  HDPA v7; // rax
  HDPA v8; // rax
  int v9; // r13d
  int v10; // ebx
  char *v11; // r12
  char **Ptr; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // r8
  HBITMAP v17; // r14
  HBITMAP v18; // rax
  void *v19; // rbx
  UINT MenuItemCount; // eax
  WindowsStoreHelpers *v21; // rcx
  _WORD *v22; // rax
  UINT fMask; // ecx
  HBITMAP v24; // rax
  UINT v25; // eax
  UINT v26; // eax
  int v27; // edx
  int v29; // [rsp+30h] [rbp-D0h]
  struct tagSIZE v30; // [rsp+38h] [rbp-C8h] BYREF
  struct HBITMAP__ v31; // [rsp+40h] [rbp-C0h] BYREF
  struct tagSIZE v32; // [rsp+48h] [rbp-B8h]
  MENUITEMINFOW mi; // [rsp+50h] [rbp-B0h] BYREF
  MENUITEMINFOW v34; // [rsp+A0h] [rbp-60h] BYREF
  struct tagSIZE v35; // [rsp+F0h] [rbp-10h] BYREF
  HGDIOBJ ho; // [rsp+F8h] [rbp-8h] BYREF
  MENUINFO v37; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v38[40]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR Buffer[80]; // [rsp+270h] [rbp+170h] BYREF

  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v38,
    (__int64)"OpenWithMenuInitMenuPopup");
  v38[0] = &OpenWithTelemetry::OpenWithMenuInitMenuPopup::`vftable';
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::StartActivity((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v38);
  v4 = 0;
  if ( !*((_DWORD *)this + 16)
    || (v5 = (HDPA *)((char *)this + 72), v6 = DPA_Create(4), (*((_QWORD *)this + 9) = v6) == 0LL)
    || (int)COpenWithArray::FillArray((HDPA *)this + 9, *((const unsigned __int16 **)this + 12)) < 0 )
  {
    v27 = *((_DWORD *)this + 16) != 0 ? 0x80004005 : 0;
LABEL_39:
    wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v38, v27);
    goto LABEL_40;
  }
  v7 = DPA_Create(4);
  *((_QWORD *)this + 14) = v7;
  if ( v7 )
  {
    DeleteMenu(a2, 0, 0x400u);
    v8 = *v5;
    if ( *v5 )
    {
      if ( *(int *)v8 >= 16 )
      {
        v9 = 16;
        goto LABEL_11;
      }
      v9 = *(_DWORD *)v8;
    }
    else
    {
      v9 = 0;
    }
    if ( v9 > 0 )
    {
LABEL_11:
      v10 = 0;
      v29 = 0;
      while ( 1 )
      {
        v11 = (char *)LocalAlloc(0x40u, 0x228uLL);
        if ( !v11 )
          break;
        Ptr = (char **)DPA_GetPtr(*v5, (unsigned int)v10);
        EscapeAcceleratorsInName(v11 + 16, v13, Ptr[2]);
        *(_DWORD *)v11 = -1441927155;
        *((_QWORD *)v11 + 1) = v11 + 16;
        *((_DWORD *)v11 + 1) = lstrlenW((LPCWSTR)v11 + 8);
        *((_DWORD *)v11 + 134) = v10;
        *((_QWORD *)v11 + 68) = 0LL;
        v30.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v14) + 56);
        v30.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v30.cx) + 60);
        ho = 0LL;
        v15 = CAppInfo::IconIndex((CAppInfo *)Ptr);
        if ( (int)CreateBitmapFromIcon(0LL, v15, v16, &v30, &ho) >= 0
          && *Ptr
          && GetModernAppBackgroundColorFromHandler((struct IAssocHandler *)*Ptr, (unsigned int *)&v31) >= 0 )
        {
          v35 = 0LL;
          v17 = (HBITMAP)ho;
          if ( (int)GDIHelpers::AddBackgroundForIcon(ho, &v31, (LONG *)&v30, &v30, &v30, &v35) < 0 )
          {
            v19 = (void *)v35;
          }
          else
          {
            v18 = (HBITMAP)v35;
            v32 = v35;
            v19 = 0LL;
            v35 = 0LL;
            ho = 0LL;
            if ( v17 )
            {
              DeleteObject(v17);
              v18 = (HBITMAP)v32;
            }
            v17 = v18;
            ho = v18;
          }
          if ( v19 )
            DeleteObject(v19);
          v10 = v29;
        }
        else
        {
          v17 = (HBITMAP)ho;
        }
        ho = 0LL;
        *((_QWORD *)v11 + 68) = v17;
        memset_0(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        *(_QWORD *)&mi.fMask = 482LL;
        mi.wID = v10 + *((_DWORD *)this + 17) + 2;
        mi.dwItemData = (ULONG_PTR)v11;
        mi.dwTypeData = (LPWSTR)(v11 + 16);
        mi.hbmpItem = v17;
        if ( DPA_InsertPtr(*((HDPA *)this + 14), 0x7FFFFFFF, v11) == -1 )
        {
          LocalFree(v11);
          wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64)v38,
            -2147024882);
          goto LABEL_40;
        }
        MenuItemCount = GetMenuItemCount(a2);
        InsertMenuItemW(a2, MenuItemCount, 1, &mi);
        v29 = ++v10;
        v5 = (HDPA *)((char *)this + 72);
        if ( v10 >= v9 )
          goto LABEL_27;
      }
      v27 = -2147024882;
      goto LABEL_39;
    }
LABEL_27:
    AppendMenuW(a2, 0x800u, 0LL, 0LL);
    v22 = (_WORD *)*((_QWORD *)this + 12);
    if ( v22 && *v22 == 46 && v22[1] && WindowsStoreHelpers::ShouldAllowStore(v21) )
    {
      LoadStringW(g_hinst, 0x1506u, Buffer, 80);
      memset_0(&mi, 0, sizeof(mi));
      mi.cbSize = 80;
      fMask = 66;
      mi.fMask = 66;
      mi.wID = *((_DWORD *)this + 17) + 1;
      mi.dwTypeData = Buffer;
      v24 = (HBITMAP)*((_QWORD *)this + 13);
      if ( v24
        || (v35.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(66LL) + 56),
            v35.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v35.cx) + 60),
            ((void (__fastcall *)(_QWORD, _QWORD))CreateStoreIcon)(v35, (char *)this + 104),
            v24 = (HBITMAP)*((_QWORD *)this + 13),
            fMask = mi.fMask,
            v24) )
      {
        mi.fMask = fMask | 0x80;
        mi.hbmpItem = v24;
      }
      v25 = GetMenuItemCount(a2);
      InsertMenuItemW(a2, v25, 1, &mi);
    }
    LoadStringW(g_hinst, 0x1502u, Buffer, 80);
    memset_0(&v34, 0, sizeof(v34));
    v34.cbSize = 80;
    *(_QWORD *)&v34.fMask = 50LL;
    v34.wID = *((_DWORD *)this + 17);
    v34.dwTypeData = Buffer;
    v26 = GetMenuItemCount(a2);
    InsertMenuItemW(a2, v26, 1, &v34);
    *((_DWORD *)this + 16) = 0;
    v37.cbSize = 40;
    memset(&v37.cyMax, 0, 28);
    v37.fMask = 16;
    v37.dwStyle = 0x4000000;
    SetMenuInfo(a2, &v37);
    wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v38, 0);
    v4 = 1;
  }
LABEL_40:
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v38);
  return v4;
}
