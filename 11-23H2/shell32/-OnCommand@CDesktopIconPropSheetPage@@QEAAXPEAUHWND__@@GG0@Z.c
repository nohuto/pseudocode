/*
 * XREFs of ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z @ 0x1805F9A74
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180618B50 (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ImageList_ReplaceIcon @ 0x180018F90 (ImageList_ReplaceIcon.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ExtractIconExW @ 0x18008D9F0 (ExtractIconExW.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     PickIconDlg @ 0x18024A150 (PickIconDlg.c)
 */

void __fastcall CDesktopIconPropSheetPage::OnCommand(
        CDesktopIconPropSheetPage *this,
        HWND a2,
        __int64 a3,
        unsigned __int16 a4)
{
  int v5; // esi
  unsigned int v7; // edi
  UINT v8; // r14d
  _DWORD *v9; // rcx
  UINT *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rax
  int piIconIndex[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Dst[264]; // [rsp+40h] [rbp-C0h] BYREF

  v5 = a4;
  switch ( a4 )
  {
    case 0x7576u:
      v14 = *((int *)this + 1343);
      if ( (_DWORD)v14 == -1 )
        return;
      if ( (int)StringCchCopyW((char *)Dst, 260LL, (char *)this + 1048 * v14 + 16) < 0 )
        goto LABEL_26;
      piIconIndex[0] = *((_DWORD *)this + 262 * *((int *)this + 1343) + 134);
      if ( PickIconDlg(a2, Dst, 0x104u, piIconIndex) != 1
        || (int)StringCchCopyW((char *)this + 1048 * *((int *)this + 1343) + 540, 260LL, (char *)Dst) < 0 )
      {
        goto LABEL_26;
      }
      v12 = 1048LL * *((int *)this + 1343);
      v13 = piIconIndex[0];
      goto LABEL_24;
    case 0x7577u:
      v11 = *((int *)this + 1343);
      if ( (_DWORD)v11 == -1 )
        return;
      if ( !ExpandEnvironmentStringsW((LPCWSTR)*(&off_1807102B0 + 8 * v11 + 6), Dst, 0x104u)
        || (int)StringCchCopyW((char *)this + 1048 * *((int *)this + 1343) + 540, 260LL, (char *)Dst) < 0 )
      {
        goto LABEL_26;
      }
      v12 = 1048LL * *((int *)this + 1343);
      v13 = *((_DWORD *)&off_1807102B0 + 16 * (__int64)*((int *)this + 1343) + 14);
LABEL_24:
      *(_DWORD *)((char *)this + v12 + 1060) = v13;
      if ( ExtractIconExW(
             (LPCWSTR)this + 524 * *((int *)this + 1343) + 270,
             *((_DWORD *)this + 262 * *((int *)this + 1343) + 265),
             (HICON *)piIconIndex,
             0LL,
             1u) )
      {
        ImageList_ReplaceIcon(*((HIMAGELIST *)this + 660), *((_DWORD *)this + 1343), *(HICON *)piIconIndex);
        SendMessageW(*((HWND *)this + 659), 0x1015u, *((int *)this + 1343), *((int *)this + 1343));
        DestroyIcon(*(HICON *)piIconIndex);
      }
LABEL_26:
      SetFocus(*((HWND *)this + 659));
      return;
    case 0x7578u:
      WinSqmIncrementDWORD(0LL, 3879LL, 1LL);
      *((_DWORD *)this + 1341) = 1;
      break;
    default:
      if ( a4 == 30077 || a4 == 30078 || a4 == 30080 || a4 == 30081 || (unsigned int)a4 - 30082 <= 1 )
      {
        v7 = 0;
        v8 = IsDlgButtonChecked(a2, a4);
        CheckDlgButton(a2, v5, v8 == 0);
        v9 = &unk_180710430;
        v10 = (UINT *)((char *)this + 5292);
        do
        {
          if ( v5 == *v9 )
          {
            v10[6] = v8;
            *v10 = v8;
          }
          ++v7;
          ++v10;
          v9 += 8;
        }
        while ( v7 < 6 );
      }
      break;
  }
}
