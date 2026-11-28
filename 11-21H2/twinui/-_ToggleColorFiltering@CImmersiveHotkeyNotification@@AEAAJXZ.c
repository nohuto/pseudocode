/*
 * XREFs of ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802559F0
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18001DC10 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800901BC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ToggleColorFiltering(CImmersiveHotkeyNotification *this)
{
  int v1; // eax
  int v2; // ebx
  __int64 v3; // rdx
  unsigned int v5; // eax
  __int64 v6; // rdi
  int v7; // eax
  int v8; // eax
  WCHAR *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  WCHAR *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  char *v15; // r8
  WCHAR v16; // r9
  WCHAR *v17; // rax
  WCHAR *v18; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  WCHAR *v21; // rcx
  __int64 v22; // rdx
  char *v23; // rax
  WCHAR v24; // r8
  WCHAR *v25; // rax
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v27; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v28; // [rsp+54h] [rbp-B4h] BYREF
  unsigned __int16 v29[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v30; // [rsp+5Ch] [rbp-ACh]
  int v31; // [rsp+60h] [rbp-A8h]
  int v32; // [rsp+64h] [rbp-A4h]
  int v33; // [rsp+68h] [rbp-A0h]
  int v34; // [rsp+6Ch] [rbp-9Ch]
  int v35; // [rsp+70h] [rbp-98h]
  int v36; // [rsp+74h] [rbp-94h]
  int v37; // [rsp+78h] [rbp-90h]
  int v38; // [rsp+7Ch] [rbp-8Ch]
  int v39; // [rsp+80h] [rbp-88h]
  int v40; // [rsp+84h] [rbp-84h]
  int v41; // [rsp+88h] [rbp-80h]
  int v42; // [rsp+8Ch] [rbp-7Ch]
  int v43; // [rsp+90h] [rbp-78h]
  int v44; // [rsp+94h] [rbp-74h]
  int v45; // [rsp+98h] [rbp-70h]
  WCHAR Parameters[21]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v47[86]; // [rsp+D2h] [rbp-36h] BYREF
  WCHAR File[264]; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  wcscpy((wchar_t *)Parameters, L"/colorfiltershortcut");
  v27 = 0;
  v28 = 0;
  *(_DWORD *)v29 = 7274579;
  v30 = 7602278;
  v31 = 6357111;
  v32 = 6619250;
  v33 = 5046364;
  v34 = 6488169;
  v35 = 7274610;
  v36 = 7274611;
  v37 = 7602278;
  v38 = 4391004;
  v39 = 7077999;
  v40 = 7471215;
  v41 = 6881350;
  v42 = 7602284;
  v43 = 7471205;
  v44 = 7209065;
  v45 = 103;
  memset_0(v47, 0, sizeof(v47));
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, (const WCHAR *)v29, (const WCHAR *)L"HotkeyEnabled", &v28) >= 0 )
  {
    v5 = v28;
  }
  else
  {
    v26 = 0;
    v1 = _RegSetKeyValueWithSDDL(
           HKEY_CURRENT_USER,
           (const WCHAR *)v29,
           (const WCHAR *)L"HotkeyEnabled",
           4u,
           (BYTE *)&v26,
           4u);
    v2 = v1;
    if ( v1 > 0 )
      v2 = (unsigned __int16)v1 | 0x80070000;
    if ( v2 < 0 )
    {
      v3 = 978LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v3,
        (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)v2);
      return (unsigned int)v2;
    }
    v5 = 0;
    v28 = 0;
  }
  if ( v5 )
  {
    v6 = 2147483646LL;
    if ( SHRegGetDWORD(HKEY_CURRENT_USER, (const WCHAR *)v29, (const WCHAR *)L"Active", &v27) >= 0 )
    {
      v27 = v27 == 0;
      v26 = v27;
      v8 = _RegSetKeyValueWithSDDL(
             HKEY_CURRENT_USER,
             (const WCHAR *)v29,
             (const WCHAR *)L"Active",
             4u,
             (BYTE *)&v26,
             4u);
      v2 = v8;
      if ( v8 > 0 )
        v2 = (unsigned __int16)v8 | 0x80070000;
      if ( v2 < 0 )
      {
        v3 = 1000LL;
        goto LABEL_6;
      }
      if ( !v27 )
      {
        v9 = Parameters;
        v10 = 64LL;
        do
        {
          if ( !*v9 )
            break;
          ++v9;
          --v10;
        }
        while ( v10 );
        v11 = (64 - v10) & -(__int64)(v10 != 0);
        if ( v10 )
        {
          v12 = &Parameters[v11];
          v13 = 64 - v11;
          if ( 64 != v11 )
          {
            v14 = 2147483646LL;
            v15 = (char *)((char *)L" /resettransferkeys" - (char *)v12);
            do
            {
              if ( !v14 )
                break;
              v16 = *(WCHAR *)((char *)v12 + (_QWORD)v15);
              if ( !v16 )
                break;
              *v12 = v16;
              --v14;
              ++v12;
              --v13;
            }
            while ( v13 );
          }
          v17 = v12 - 1;
          if ( v13 )
            v17 = v12;
          *v17 = 0;
        }
      }
    }
    else
    {
      v26 = 1;
      v7 = _RegSetKeyValueWithSDDL(
             HKEY_CURRENT_USER,
             (const WCHAR *)v29,
             (const WCHAR *)L"Active",
             4u,
             (BYTE *)&v26,
             4u);
      v2 = v7;
      if ( v7 > 0 )
        v2 = (unsigned __int16)v7 | 0x80070000;
      if ( v2 < 0 )
      {
        v3 = 994LL;
        goto LABEL_6;
      }
    }
    memset_0(File, 0, 0x208uLL);
    v2 = SHGetFolderPathW(0LL, 37, 0LL, 0, File);
    if ( v2 < 0 )
    {
      v3 = 1009LL;
      goto LABEL_6;
    }
    v18 = File;
    v19 = 260LL;
    do
    {
      if ( !*v18 )
        break;
      ++v18;
      --v19;
    }
    while ( v19 );
    v20 = (260 - v19) & -(__int64)(v19 != 0);
    if ( v19 )
    {
      v21 = &File[v20];
      v22 = 260 - v20;
      if ( 260 != v20 )
      {
        v23 = (char *)((char *)L"\\atbroker.exe" - (char *)v21);
        do
        {
          if ( !v6 )
            break;
          v24 = *(WCHAR *)((char *)v21 + (_QWORD)v23);
          if ( !v24 )
            break;
          *v21 = v24;
          --v6;
          ++v21;
          --v22;
        }
        while ( v22 );
      }
      v25 = v21 - 1;
      if ( v22 )
        v25 = v21;
      *v25 = 0;
    }
    ShellExecuteW(0LL, 0LL, File, Parameters, 0LL, 1);
  }
  return 0LL;
}
