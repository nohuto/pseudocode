/*
 * XREFs of ?ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z @ 0x18049A520
 * Callers:
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x18049BFE4 (-_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B310 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___7 @ 0x18011F40C (MessageBoxHelper--ShellMessageBoxTextScaled___7.c)
 *     ?AppendStatus@@YAHPEAGIH@Z @ 0x180497664 (-AppendStatus@@YAHPEAGIH@Z.c)
 *     ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z @ 0x18049ABBC (-_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z.c)
 *     ?_LoadUSRegUIString@@YAJPEAXPEBGPEAGI@Z @ 0x18049B568 (-_LoadUSRegUIString@@YAJPEAXPEBGPEAGI@Z.c)
 */

__int64 __fastcall CRegTreeOptions::ToggleItem(CRegTreeOptions *this, struct _TREEITEM *a2)
{
  int v4; // edi
  void **v5; // r15
  void *v6; // r14
  int v7; // ebx
  char IsEnabled; // al
  __int64 v9; // rcx
  HWND v10; // rdx
  int v11; // eax
  int v13; // ebx
  LRESULT v14; // rax
  LRESULT v15; // rax
  HWND v16; // rcx
  LPARAM v17; // r14
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam; // [rsp+38h] [rbp-C8h] BYREF
  LPARAM v20; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v21; // [rsp+50h] [rbp-B0h]
  int v22; // [rsp+58h] [rbp-A8h]
  int v23; // [rsp+5Ch] [rbp-A4h]
  int v24; // [rsp+60h] [rbp-A0h]
  void **v25; // [rsp+68h] [rbp-98h]
  LPARAM v26[4]; // [rsp+70h] [rbp-90h] BYREF
  int v27; // [rsp+90h] [rbp-70h]
  int v28; // [rsp+94h] [rbp-6Ch]
  int v29; // [rsp+98h] [rbp-68h]
  int pvParam; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v31[264]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v32[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  WCHAR cText[512]; // [rsp+4D0h] [rbp+3D0h] BYREF

  memset_0(v31, 0, 0x208uLL);
  v4 = 0;
  v20 = (LPARAM)a2;
  LODWORD(lParam) = 55;
  v21 = v31;
  v22 = 260;
  if ( a2 && (unsigned int)SendMessageW(*((HWND *)this + 4), 0x113Eu, 0LL, (LPARAM)&lParam) )
  {
    pvParam = 0;
    SystemParametersInfoA(0x46u, 0, &pvParam, 0);
    v5 = v25;
    v6 = *v25;
    if ( _LoadUSRegUIString(*v25, L"WarningIfNotDefault", cText, 0x200u) >= 0 )
    {
      v7 = (v23 & 0xFFFFFFFD) == 0;
      if ( !CRegTreeOptions::_GetCheckStatus(this, v6, &v18, 1) && v18 == v7 )
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl);
        v10 = (HWND)*((_QWORD *)this + 4);
        v11 = IsEnabled
            ? MessageBoxHelper::ShellMessageBoxTextScaled___7(v9, v10, cText)
            : ShellMessageBoxW(g_hinst, v10, cText, (LPCWSTR)0x233D, 0x134u);
        if ( v11 != 6 )
          return 1LL;
      }
    }
    v13 = v23;
    if ( v23 == 1 )
    {
      v13 = 0;
      v24 = 0;
      v23 = 0;
    }
    else if ( v23 )
    {
      if ( (unsigned int)(v23 - 2) <= 1 )
      {
        v14 = SendMessageW(*((HWND *)this + 4), 0x110Au, 3uLL, v20);
        v15 = SendMessageW(*((HWND *)this + 4), 0x110Au, 4uLL, v14);
        v13 = 2;
        while ( 1 )
        {
          v17 = v15;
          if ( !v15 )
            break;
          v16 = (HWND)*((_QWORD *)this + 4);
          v26[3] = (LPARAM)v32;
          LODWORD(v26[0]) = 51;
          v26[1] = v15;
          v27 = 260;
          if ( (unsigned int)SendMessageW(v16, 0x113Eu, 0LL, (LPARAM)v26) && v28 == 2 )
          {
            v28 = 3;
            v29 = 3;
            if ( pvParam )
              AppendStatus(v32, 0x104u, 0);
            SendMessageW(*((HWND *)this + 4), 0x113Fu, 0LL, (LPARAM)v26);
          }
          v15 = SendMessageW(*((HWND *)this + 4), 0x110Au, 1uLL, v17);
        }
        v23 = 2;
        v24 = 2;
      }
      if ( v13 > 4 )
        return 0LL;
    }
    else
    {
      v13 = 1;
      v24 = 1;
      v23 = 1;
    }
    if ( pvParam )
    {
      LOBYTE(v4) = (v13 & 0xFFFFFFFD) == 0;
      AppendStatus(v31, 0x104u, v4);
    }
    SendMessageW(*((HWND *)this + 4), 0x113Fu, 0LL, (LPARAM)&lParam);
    *((_DWORD *)v5 + 3) = 1;
  }
  return 0LL;
}
