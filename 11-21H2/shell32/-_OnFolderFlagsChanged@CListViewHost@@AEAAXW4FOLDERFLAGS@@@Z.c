/*
 * XREFs of ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18005EAC0
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18005F030 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x180014CA8 (ImageList_Destroy.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005F23C (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800613C0 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180062724 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     SHGetSetSettings @ 0x1800C4010 (SHGetSetSettings.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1800EBC8C (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _lambda_439404d1af0910b24f62110c0f4fd26d_::operator() @ 0x18011FAA0 (_lambda_439404d1af0910b24f62110c0f4fd26d_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z @ 0x1804B2034 (-_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z.c)
 *     CreateCheckBoxImagelist @ 0x1805DE634 (CreateCheckBoxImagelist.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_OnFolderFlagsChanged(CListViewHost *this, enum FOLDERFLAGS a2)
{
  __int32 v4; // edi
  unsigned int v5; // r13d
  unsigned int v6; // edx
  unsigned int v7; // r14d
  unsigned int v8; // r15d
  unsigned int v9; // ecx
  _DWORD *v10; // rax
  int v11; // eax
  int v12; // edx
  LONG WindowLongW; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rsi
  int v18; // eax
  struct _IMAGELIST *v19; // rcx
  __int64 v20; // r9
  int v21; // edx
  char v22; // cl
  int v23; // eax
  int updated; // eax
  int v25; // eax
  int v26; // eax
  const struct DiagnosticsInfo *pvData; // [rsp+20h] [rbp-60h]
  unsigned int v28; // [rsp+30h] [rbp-50h]
  int v29[2]; // [rsp+38h] [rbp-48h] BYREF
  int v30; // [rsp+44h] [rbp-3Ch]
  struct DiagnosticsInfo v31; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v32[40]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v4 = *((_DWORD *)this + 254) ^ a2;
  *((_DWORD *)this + 254) = a2;
  if ( !*((_QWORD *)this + 112) )
    return;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = &unk_180690774;
  do
  {
    if ( (v4 & *(v10 - 1)) == 0 )
      goto LABEL_9;
    v5 |= *v10;
    v7 |= v10[1];
    if ( (a2 & *(v10 - 1)) == 0 )
    {
      if ( !v10[2] )
        goto LABEL_9;
LABEL_8:
      v6 |= *v10;
      v8 |= v10[1];
      goto LABEL_9;
    }
    if ( !v10[2] )
      goto LABEL_8;
LABEL_9:
    ++v9;
    v10 += 4;
  }
  while ( v9 < 8 );
  v28 = v6;
  if ( (v4 & 0x20000) != 0 )
  {
    v7 |= 0x20000u;
    CListViewHost::UpdateIconSpacing(this);
    InvalidateRect(*((HWND *)this + 107), 0LL, 1);
    v11 = v8 | 0x20000;
    if ( (a2 & 0x20000) == 0 )
      v11 = v8;
    v8 = v11;
  }
  if ( (v4 & 0x20000000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, struct DiagnosticsInfo *))(**((_QWORD **)this + 129) + 104LL))(
      *((_QWORD *)this + 129),
      &v31);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 112) + 1104LL))(
      *((_QWORD *)this + 112),
      v31.cost & (unsigned int)-((*((_DWORD *)this + 254) & 0x20000000) != 0));
    if ( (*((_DWORD *)this + 218) & 0x200) != 0 )
      CListViewHost::_UpdateAllGroupUI(this, v12);
  }
  if ( *((_DWORD *)this + 255) == 6 && (v4 & 0x2000000) != 0 )
  {
    memset(&v32[8], 0, 32);
    *(_QWORD *)v32 = 0x100000028LL;
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 112) + 904LL))(*((_QWORD *)this + 112), v32);
    *(_DWORD *)&v32[8] = (*((_DWORD *)this + 254) >> 23) & 4;
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 112) + 912LL))(*((_QWORD *)this + 112), v32);
  }
  if ( (v4 & 0x1000) != 0 )
  {
    *(_DWORD *)v32 ^= (*((_DWORD *)this + 254) ^ *(_DWORD *)v32) & 0x1000;
    v31.cost = (unsigned __int16)(*(_WORD *)v32 & 0x1000) >> 12;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"HideIcons",
      4u,
      &v31,
      4u);
    SHGetSetSettings((LPSHELLSTATEA)v32, 0x4000u, 1);
  }
  if ( (v4 & 0x801) != 0 )
    *((_DWORD *)this + 218) &= ~1u;
  if ( v5 )
    SHSetWindowBits(*((_QWORD *)this + 107), 4294967280LL, v5, v28);
  if ( (v4 & 0x40000) != 0 )
  {
    *((_DWORD *)this + 254) &= 0xF3FFFFFF;
  }
  else if ( (v4 & 0x4000000) != 0 )
  {
    *((_DWORD *)this + 254) &= 0xF7FBFFFF;
  }
  else if ( (v4 & 0x8000000) != 0 )
  {
    *((_DWORD *)this + 254) &= 0xFBFBFFFF;
  }
  if ( (v4 & 0xC048000) != 0 )
    CListViewHost::_UpdateSelectionMode(this);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 112) + 648LL))(
      *((_QWORD *)this + 112),
      v7,
      v8,
      0LL);
  if ( (v4 & 0x4000000) != 0 && (*((_DWORD *)this + 254) & 0x4000000) != 0 )
  {
    WindowLongW = GetWindowLongW(*((HWND *)this + 106), -20);
    v17 = CreateCheckBoxImagelist(v15, v14, v16, (WindowLongW & 0x400000 | 0x1800000u) >> 22);
    if ( v17 )
    {
      v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct DiagnosticsInfo *))(**((_QWORD **)this + 112)
                                                                                          + 48LL))(
              *((_QWORD *)this + 112),
              2LL,
              v17,
              &v31);
      v19 = (struct _IMAGELIST *)v31;
      if ( v18 < 0 )
        v19 = (struct _IMAGELIST *)v17;
      ImageList_Destroy(v19);
    }
  }
  if ( v4 < 0 )
  {
    if ( (GetWindowLongW(*((HWND *)this + 106), -20) & 0x400000) != 0 && *((int *)this + 254) >= 0 )
      v20 = 0x2000LL;
    else
      v20 = 0LL;
    SHSetWindowBits(*((_QWORD *)this + 107), 4294967276LL, 0x2000LL, v20);
  }
  CListViewHost::_UpdateArrangeFeedback(this);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v21 = *((_DWORD *)this + 254);
    if ( *((_BYTE *)this + 412) == ((v21 & 4) != 0) )
    {
      v22 = v21 & 1;
      if ( *((_BYTE *)this + 413) == (v21 & 1) )
        return;
    }
    else
    {
      v22 = v21 & 1;
    }
    *((_BYTE *)this + 412) = (*((_DWORD *)this + 254) & 4) != 0;
    *((_BYTE *)this + 413) = v22;
    if ( (v21 & 1) != 0 )
    {
      v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 112) + 424LL))(
              *((_QWORD *)this + 112),
              0LL);
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1458,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v23);
    }
    updated = CListViewHost::UpdateIconSpacing(this);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x145C,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)updated);
    if ( (*((_BYTE *)this + 1016) & 4) != 0 )
    {
      v25 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 112) + 416LL))(
              *((_QWORD *)this + 112),
              5LL);
      if ( v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x145F,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v25);
    }
    v31 = (struct DiagnosticsInfo)this;
    *(_QWORD *)v32 = retaddr;
    *(_QWORD *)&v32[8] = "shell\\shell32\\listviewhost.cpp";
    *(_QWORD *)&v32[16] = "_OnFolderFlagsChanged";
    *(_WORD *)&v32[24] = 5219;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v29);
    v26 = lambda_439404d1af0910b24f62110c0f4fd26d_::operator()(&v31);
    if ( v26 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v26,
        (int)v29,
        (struct wil::ThreadErrorContext *)0x31C5E6,
        (unsigned int)v32,
        pvData);
    if ( *(_QWORD *)v29 )
      *(_DWORD *)(*(_QWORD *)v29 + 16LL) = v30;
  }
}
