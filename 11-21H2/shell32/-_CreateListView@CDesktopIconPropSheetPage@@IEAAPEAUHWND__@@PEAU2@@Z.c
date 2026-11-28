/*
 * XREFs of ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x180558A7C
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z @ 0x180558658 (-OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x180014CA8 (ImageList_Destroy.c)
 *     ImageList_GetImageCount @ 0x18002AF58 (ImageList_GetImageCount.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ExtractIconExW @ 0x180084B70 (ExtractIconExW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800A95A0 (SHCreateItemFromParsingName.c)
 *     ImageList_ReplaceIcon @ 0x1800BE644 (ImageList_ReplaceIcon.c)
 *     ImageList_Create @ 0x1800BE6C0 (ImageList_Create.c)
 *     InitCommonControls @ 0x1800BF88C (InitCommonControls.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x1805644AC (-_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z.c)
 */

HWND __fastcall CDesktopIconPropSheetPage::_CreateListView(CDesktopIconPropSheetPage *this, HWND a2)
{
  BOOL v4; // esi
  HWND DlgItem; // rax
  int v6; // ebx
  int SystemMetrics; // edi
  int v8; // eax
  int *v9; // rdi
  unsigned int i; // r15d
  int v11; // edx
  __int64 v12; // rbx
  HICON v13; // r8
  int v14; // ebx
  struct _IMAGELIST *v15; // rcx
  LONG WindowLongW; // eax
  UINT *v17; // rdi
  unsigned int v18; // r15d
  const struct _GUID *v19; // rdx
  int RegValueString; // ebx
  __int64 v21; // rax
  HWND v22; // rcx
  HWND v23; // rcx
  int v24; // eax
  HWND v25; // rax
  HWND v26; // rax
  unsigned int v28; // [rsp+28h] [rbp-D8h]
  HICON phiconLarge; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD lParam[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+4Ch] [rbp-B4h]
  WCHAR *v33; // [rsp+58h] [rbp-A8h]
  unsigned int v34; // [rsp+64h] [rbp-9Ch]
  WCHAR v35[6]; // [rsp+A0h] [rbp-60h] BYREF
  int v36; // [rsp+ACh] [rbp-54h]
  int v37; // [rsp+B0h] [rbp-50h]
  WCHAR Buffer[264]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0;
  InitCommonControls();
  DlgItem = GetDlgItem(a2, 30068);
  *((_QWORD *)this + 659) = DlgItem;
  if ( !DlgItem )
    return 0LL;
  v6 = GetWindowLongW(a2, -20) & 0x400000;
  SystemMetrics = GetSystemMetrics(12);
  v8 = GetSystemMetrics(11);
  *((_QWORD *)this + 660) = ImageList_Create(v8, SystemMetrics, v6 != 0 ? 8225 : 33, 5, 0);
  v9 = (int *)((char *)this + 1060);
  for ( i = 0; i < 5; ++i )
  {
    v11 = *v9;
    v12 = 1048LL * (int)i;
    phiconLarge = 0LL;
    ExtractIconExW((LPCWSTR)((char *)this + v12 + 540), v11, &phiconLarge, 0LL, 1u);
    v13 = phiconLarge;
    if ( phiconLarge )
      goto LABEL_44;
    if ( GetSystemDirectoryW(Buffer, 0x104u)
      && PathCchAppend(Buffer, 0x104uLL, L"shell32.dll") >= 0
      && (int)StringCchCopyW((char *)this + v12 + 16, 260LL, (char *)Buffer) >= 0
      && (int)StringCchCopyW((char *)this + v12 + 540, 260LL, (char *)Buffer) >= 0 )
    {
      *v9 = 0;
      *(v9 - 131) = 0;
      ExtractIconExW(Buffer, 0, &phiconLarge, 0LL, 1u);
    }
    v13 = phiconLarge;
    if ( phiconLarge )
    {
LABEL_44:
      v14 = ImageList_ReplaceIcon(*((HIMAGELIST *)this + 660), -1, v13);
      DestroyIcon(phiconLarge);
      if ( v14 == -1 )
      {
        v15 = (struct _IMAGELIST *)*((_QWORD *)this + 660);
LABEL_40:
        ImageList_Destroy(v15);
        *((_QWORD *)this + 660) = 0LL;
        return 0LL;
      }
    }
    v9 += 262;
  }
  if ( (unsigned __int64)ImageList_GetImageCount(*((HIMAGELIST *)this + 660)) < 5 )
  {
    v15 = (struct _IMAGELIST *)*((_QWORD *)this + 660);
    goto LABEL_40;
  }
  SendMessageW(*((HWND *)this + 659), 0x1003u, 0LL, *((_QWORD *)this + 660));
  WindowLongW = GetWindowLongW(*((HWND *)this + 659), -16);
  SetWindowLongW(*((HWND *)this + 659), -16, WindowLongW & 0xFFCFFFFF | 0x100000);
  lParam[0] = 11;
  v17 = (UINT *)&unk_18065C2D8;
  v32 = 0LL;
  v18 = 0;
  while ( 2 )
  {
    v19 = (const struct _GUID *)*((_QWORD *)v17 - 5);
    RegValueString = 0;
    v21 = *(_QWORD *)&v19->Data1 - *(_QWORD *)&CLSID_UsersFilesFolder.Data1;
    if ( *(_QWORD *)&v19->Data1 == *(_QWORD *)&CLSID_UsersFilesFolder.Data1 )
      v21 = *(_QWORD *)v19->Data4 - *(_QWORD *)CLSID_UsersFilesFolder.Data4;
    if ( v21 )
    {
      RegValueString = _IconGetRegValueString(1, v19, 0LL, 0LL, Buffer, v28);
      goto LABEL_25;
    }
    if ( SHCreateItemFromParsingName(
           L"::{59031a47-3f72-44a7-89c5-5595fe6b30ee}",
           0LL,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &ppv) < 0 )
      goto LABEL_29;
    if ( (*(int (__fastcall **)(void *, _QWORD, HICON *))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, &phiconLarge) >= 0 )
    {
      if ( (int)StringCchCopyW((char *)Buffer, 260LL, (char *)phiconLarge) >= 0 )
        RegValueString = 1;
      CoTaskMemFree(phiconLarge);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_25:
    if ( RegValueString && lstrlenW(Buffer) > 0 )
    {
      if ( LoadStringW(g_hinst, *v17, v35, 64) )
        StringCchCatW(Buffer, 260LL, (char *)v35);
    }
    else
    {
LABEL_29:
      LoadStringW(g_hinst, v17[1], Buffer, 260);
    }
    v22 = (HWND)*((_QWORD *)this + 659);
    v33 = Buffer;
    lParam[1] = v18;
    lParam[2] = 0;
    v34 = v18;
    if ( (unsigned int)SendMessageW(v22, 0x104Du, 0LL, (LPARAM)lParam) == -1 )
      return 0LL;
    ++v18;
    v17 += 16;
    if ( v18 < 5 )
      continue;
    break;
  }
  v23 = (HWND)*((_QWORD *)this + 659);
  v37 = 2;
  v36 = 2;
  SendMessageW(v23, 0x102Bu, 0LL, (LPARAM)v35);
  v24 = 0;
  *((_DWORD *)this + 1343) = 0;
  while ( !(unsigned int)SendMessageW(*((HWND *)this + 659), 0x102Cu, v24, 2LL) )
  {
    v24 = *((_DWORD *)this + 1343) + 1;
    *((_DWORD *)this + 1343) = v24;
    if ( (unsigned int)v24 >= 5 )
      goto LABEL_37;
  }
  v4 = 1;
  if ( *((_DWORD *)this + 1343) < 5u )
    goto LABEL_38;
LABEL_37:
  *((_DWORD *)this + 1343) = -1;
LABEL_38:
  v25 = GetDlgItem(a2, 30070);
  EnableWindow(v25, v4);
  v26 = GetDlgItem(a2, 30071);
  EnableWindow(v26, v4);
  return (HWND)*((_QWORD *)this + 659);
}
