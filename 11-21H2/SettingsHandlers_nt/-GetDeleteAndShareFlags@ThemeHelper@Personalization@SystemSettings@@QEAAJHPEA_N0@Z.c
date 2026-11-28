/*
 * XREFs of ?GetDeleteAndShareFlags@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEA_N0@Z @ 0x180152E60
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180135600 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetDeleteAndShareFlags(
        SystemSettings::Personalization::ThemeHelper *this,
        __int64 a2,
        bool *a3,
        bool *a4)
{
  int v6; // esi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 *v9; // rcx
  int v11; // eax
  __int64 *v12; // rcx
  int v13; // eax
  __int64 *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 *v17; // rcx
  HANDLE FileW; // rax
  void *v19; // rbx
  DWORD LastError; // edi
  __int64 *v21; // rcx
  BSTR bstrString[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  SystemSettings::Personalization::ThemeHelper *v24; // [rsp+80h] [rbp+30h] BYREF
  int v25; // [rsp+90h] [rbp+40h] BYREF
  __int64 *v26; // [rsp+98h] [rbp+48h] BYREF

  v24 = this;
  v6 = a2;
  *a3 = 0;
  *a4 = 0;
  v26 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 **))(*(_QWORD *)qword_18033CF58 + 72LL))(
         qword_18033CF58,
         a2,
         &v26);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v7);
    v9 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
    }
    return v8;
  }
  v11 = (*(__int64 (__fastcall **)(__int64 *, SystemSettings::Personalization::ThemeHelper **))(*v26 + 376))(v26, &v24);
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v11);
    v12 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v12 + 16))(v12);
    }
    return v8;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)qword_18033CF58 + 88LL))(qword_18033CF58, &v25);
  v8 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v13);
    v14 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
    }
    return v8;
  }
  if ( v25 == v6 )
  {
    if ( !(_DWORD)v24 )
      *a4 = 1;
  }
  else if ( ((unsigned int)v24 & 0xFFFFFFFD) == 0 )
  {
    bstrString[0] = 0LL;
    v15 = *v26;
    bstrString[0] = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64 *, __int64, BSTR *))(v15 + 280))(v26, 0xFFFFFFFFLL, bstrString);
    v8 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v16);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      v17 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v17 + 16))(v17);
      }
      return v8;
    }
    FileW = CreateFileW(bstrString[0], 0x10000u, 7u, 0LL, 3u, 0x2000000u, 0LL);
    v19 = FileW;
    if ( FileW != (HANDLE)-1LL )
    {
      *a3 = 1;
      if ( FileW )
      {
        LastError = GetLastError();
        CloseHandle(v19);
        SetLastError(LastError);
      }
    }
    if ( bstrString[0] )
      SysFreeString(bstrString[0]);
  }
  v21 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v21 + 16))(v21);
  }
  return 0LL;
}
