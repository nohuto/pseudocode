/*
 * XREFs of ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z
 * Callees:
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ExtractIconExW
 *     ImageList_Create
 *     ImageList_Destroy
 *     ImageList_GetImageCount
 *     ImageList_ReplaceIcon
 *     InitCommonControls
 *     IsEqualGUID
 *     SHCreateItemFromParsingName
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
  int RegValueString; // ebx
  HWND v20; // rcx
  HWND v21; // rcx
  int v22; // eax
  HWND v23; // rax
  HWND v24; // rax
  HICON phiconLarge; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD lParam[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+4Ch] [rbp-B4h]
  WCHAR *v30; // [rsp+58h] [rbp-A8h]
  unsigned int v31; // [rsp+64h] [rbp-9Ch]
  WCHAR v32[6]; // [rsp+A0h] [rbp-60h] BYREF
  int v33; // [rsp+ACh] [rbp-54h]
  int v34; // [rsp+B0h] [rbp-50h]
  WCHAR Buffer[264]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0;
  InitCommonControls();
  DlgItem = GetDlgItem(a2, 30068);
  *((_QWORD *)this + 659) = DlgItem;
  if ( !DlgItem )
  {
    return 0LL;
  }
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
    {
      goto LABEL_41;
    }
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
LABEL_41:
      v14 = ImageList_ReplaceIcon(*((HIMAGELIST *)this + 660), -1, v13);
      DestroyIcon(phiconLarge);
      if ( v14 == -1 )
      {
        v15 = (struct _IMAGELIST *)*((_QWORD *)this + 660);
LABEL_37:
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
    goto LABEL_37;
  }
  SendMessageW(*((HWND *)this + 659), 0x1003u, 0LL, *((_QWORD *)this + 660));
  WindowLongW = GetWindowLongW(*((HWND *)this + 659), -16);
  SetWindowLongW(*((HWND *)this + 659), -16, WindowLongW & 0xFFCFFFFF | 0x100000);
  lParam[0] = 11;
  v17 = (UINT *)&unk_1807102D8;
  v29 = 0LL;
  v18 = 0;
  while ( 2 )
  {
    RegValueString = 0;
    if ( !IsEqualGUID(*((_QWORD **)v17 - 5), &CLSID_UsersFilesFolder) )
    {
      RegValueString = _IconGetRegValueString(1, *((const struct _GUID **)v17 - 5), 0LL, 0LL, Buffer);
      goto LABEL_21;
    }
    if ( SHCreateItemFromParsingName(
           L"::{59031a47-3f72-44a7-89c5-5595fe6b30ee}",
           0LL,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &ppv) < 0 )
    {
      goto LABEL_25;
    }
    if ( (*(int (__fastcall **)(void *, _QWORD, HICON *))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, &phiconLarge) >= 0 )
    {
      RegValueString = (int)StringCchCopyW((char *)Buffer, 260LL, (char *)phiconLarge) >= 0;
      CoTaskMemFree(phiconLarge);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_21:
    if ( RegValueString && lstrlenW(Buffer) > 0 )
    {
      if ( LoadStringW(g_hinst, *v17, v32, 64) )
      {
        StringCchCatW(Buffer, 260LL, (char *)v32);
      }
    }
    else
    {
LABEL_25:
      LoadStringW(g_hinst, v17[1], Buffer, 260);
    }
    v20 = (HWND)*((_QWORD *)this + 659);
    v30 = Buffer;
    lParam[1] = v18;
    lParam[2] = 0;
    v31 = v18;
    if ( (unsigned int)SendMessageW(v20, 0x104Du, 0LL, (LPARAM)lParam) == -1 )
    {
      return 0LL;
    }
    ++v18;
    v17 += 16;
    if ( v18 < 5 )
    {
      continue;
    }
    break;
  }
  v21 = (HWND)*((_QWORD *)this + 659);
  v34 = 2;
  v33 = 2;
  SendMessageW(v21, 0x102Bu, 0LL, (LPARAM)v32);
  v22 = 0;
  *((_DWORD *)this + 1343) = 0;
  while ( !(unsigned int)SendMessageW(*((HWND *)this + 659), 0x102Cu, v22, 2LL) )
  {
    v22 = *((_DWORD *)this + 1343) + 1;
    *((_DWORD *)this + 1343) = v22;
    if ( (unsigned int)v22 >= 5 )
    {
      goto LABEL_33;
    }
  }
  v4 = 1;
LABEL_33:
  if ( *((_DWORD *)this + 1343) >= 5u )
  {
    *((_DWORD *)this + 1343) = -1;
  }
  v23 = GetDlgItem(a2, 30070);
  EnableWindow(v23, v4);
  v24 = GetDlgItem(a2, 30071);
  EnableWindow(v24, v4);
  return (HWND)*((_QWORD *)this + 659);
}
