/*
 * XREFs of ?_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180329150
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x1801150BC (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180115488 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18019FBAA (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z @ 0x180328B08 (-_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z @ 0x180329660 (-_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z.c)
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180329930 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CFolderCustomize::_DlgProc(HWND a1, int a2, int a3, __int64 a4)
{
  int v5; // edi
  CFolderCustomize *WindowLongPtrW; // rax
  CFolderCustomize *v10; // rbp
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  CFolderCustomize *v14; // rbx
  HWND v16; // [rsp+20h] [rbp-28h]

  v5 = 0;
  WindowLongPtrW = (CFolderCustomize *)GetWindowLongPtrW(a1, 16);
  v10 = WindowLongPtrW;
  v11 = a2 - 2;
  if ( v11 )
  {
    v12 = v11 - 76;
    if ( v12 )
    {
      v13 = v12 - 194;
      if ( v13 )
      {
        if ( v13 == 1 )
          return CFolderCustomize::_HandleWMCommand(WindowLongPtrW, a1, HIWORD(a3), a3, v16);
      }
      else
      {
        v14 = *(CFolderCustomize **)(a4 + 48);
        SetWindowLongPtrW(a1, 16, (LONG_PTR)v14);
        CFolderCustomize::_InitDialog(v14, a1);
      }
    }
    else
    {
      if ( *(_DWORD *)(a4 + 16) == -202 )
        CFolderCustomize::_ApplyChanges(WindowLongPtrW, a1);
      return 1;
    }
  }
  else if ( WindowLongPtrW )
  {
    ReplaceDlgIcon(a1, 14184, 0LL);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
      PropSheetAccAnnotation::ClearAllHwndAccProperties((CFolderCustomize *)((char *)v10 + 1120));
  }
  return v5;
}
