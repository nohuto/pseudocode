/*
 * XREFs of ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800B8448
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800B4870 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x18000C5D8 (ImageList_Destroy.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180042990 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800917BC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800B1DF4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800B5408 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     SHGetSetSettings @ 0x1800BA290 (SHGetSetSettings.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1800D6238 (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _lambda_2ff588e75af95372317ddef5122bc611_::operator() @ 0x1801297C0 (_lambda_2ff588e75af95372317ddef5122bc611_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180275030 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z @ 0x180566C64 (-_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z.c)
 *     CreateCheckBoxImagelist @ 0x18068C004 (CreateCheckBoxImagelist.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_OnFolderFlagsChanged(CListViewHost *this, enum FOLDERFLAGS a2)
{
  __int32 v4; // edi
  unsigned int v5; // r13d
  unsigned int v6; // r8d
  unsigned int v7; // r15d
  unsigned int cost; // esi
  unsigned int v9; // ecx
  _DWORD *v10; // rax
  int v11; // edx
  int v12; // edx
  int v13; // r14d
  LONG WindowLongW; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rsi
  int v19; // eax
  struct _IMAGELIST *v20; // rcx
  __int64 v21; // r9
  int v22; // edx
  int v23; // eax
  int updated; // eax
  bool v25; // dl
  int v26; // eax
  int v27; // eax
  const struct DiagnosticsInfo *pvData; // [rsp+20h] [rbp-60h]
  unsigned int v29; // [rsp+30h] [rbp-50h]
  int v30[2]; // [rsp+38h] [rbp-48h] BYREF
  int v31; // [rsp+44h] [rbp-3Ch]
  struct DiagnosticsInfo v32; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v33[40]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v4 = *((_DWORD *)this + 254) ^ a2;
  *((_DWORD *)this + 254) = a2;
  if ( !*((_QWORD *)this + 112) )
    return;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  cost = 0;
  v9 = 0;
  v10 = &unk_18074C984;
  do
  {
    if ( (v4 & *(v10 - 1)) == 0 )
      goto LABEL_9;
    v5 |= *v10;
    v7 |= v10[1];
    v11 = v10[2];
    if ( (a2 & *(v10 - 1)) == 0 )
    {
      if ( !v11 )
        goto LABEL_9;
LABEL_8:
      v6 |= *v10;
      cost |= v10[1];
      goto LABEL_9;
    }
    if ( !v11 )
      goto LABEL_8;
LABEL_9:
    ++v9;
    v10 += 4;
  }
  while ( v9 < 8 );
  v29 = v6;
  v32.cost = cost;
  if ( (v4 & 0x20000) != 0 )
  {
    v7 |= 0x20000u;
    CListViewHost::UpdateIconSpacing(this);
    InvalidateRect(*((HWND *)this + 107), 0LL, 1);
    cost |= 0x20000u;
    if ( (a2 & 0x20000) == 0 )
      cost = v32.cost;
  }
  if ( (v4 & 0x20000000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, struct DiagnosticsInfo *))(**((_QWORD **)this + 129) + 104LL))(
      *((_QWORD *)this + 129),
      &v32);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 112) + 1104LL))(
      *((_QWORD *)this + 112),
      v32.cost & (unsigned int)-((*((_DWORD *)this + 254) & 0x20000000) != 0));
    if ( (*((_DWORD *)this + 218) & 0x200) != 0 )
      CListViewHost::_UpdateAllGroupUI(this, v12);
  }
  if ( *((_DWORD *)this + 255) == 6 && (v4 & 0x2000000) != 0 )
  {
    memset(&v33[8], 0, 32);
    *(_QWORD *)v33 = 0x100000028LL;
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 112) + 904LL))(*((_QWORD *)this + 112), v33);
    *(_DWORD *)&v33[8] = (*((_DWORD *)this + 254) >> 23) & 4;
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 112) + 912LL))(*((_QWORD *)this + 112), v33);
  }
  if ( (v4 & 0x1000) != 0 )
  {
    *(_DWORD *)v33 ^= (*((_DWORD *)this + 254) ^ *(_DWORD *)v33) & 0x1000;
    v32.cost = (unsigned __int16)(*(_WORD *)v33 & 0x1000) >> 12;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"HideIcons",
      4u,
      &v32,
      4u);
    SHGetSetSettings((LPSHELLSTATEA)v33, 0x4000u, 1);
  }
  if ( (v4 & 0x801) != 0 )
    *((_DWORD *)this + 218) &= ~1u;
  if ( v5 )
    SHSetWindowBits(*((_QWORD *)this + 107), 4294967280LL, v5, v29);
  v13 = v4 & 0x4000000;
  if ( (v4 & 0x40000) != 0 )
  {
    *((_DWORD *)this + 254) &= 0xF3FFFFFF;
  }
  else if ( v13 )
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
      cost,
      0LL);
  if ( v13 )
  {
    if ( (*((_DWORD *)this + 254) & 0x4000000) != 0 )
    {
      WindowLongW = GetWindowLongW(*((HWND *)this + 106), -20);
      v18 = CreateCheckBoxImagelist(v16, v15, v17, (WindowLongW & 0x400000 | 0x1800000u) >> 22);
      if ( v18 )
      {
        v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct DiagnosticsInfo *))(**((_QWORD **)this + 112)
                                                                                            + 48LL))(
                *((_QWORD *)this + 112),
                2LL,
                v18,
                &v32);
        v20 = (struct _IMAGELIST *)v32;
        if ( v19 < 0 )
          v20 = (struct _IMAGELIST *)v18;
        ImageList_Destroy(v20);
      }
    }
  }
  if ( v4 < 0 )
  {
    if ( (GetWindowLongW(*((HWND *)this + 106), -20) & 0x400000) != 0 && *((int *)this + 254) >= 0 )
      v21 = 0x2000LL;
    else
      v21 = 0LL;
    SHSetWindowBits(*((_QWORD *)this + 107), 4294967276LL, 0x2000LL, v21);
  }
  CListViewHost::_UpdateArrangeFeedback(this);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v22 = *((_DWORD *)this + 254) & 1;
    if ( *((_BYTE *)this + 412) != ((*((_DWORD *)this + 254) & 4) != 0) || *((unsigned __int8 *)this + 413) != v22 )
    {
      *((_BYTE *)this + 412) = (*((_DWORD *)this + 254) & 4) != 0;
      *((_BYTE *)this + 413) = v22;
      if ( v22 )
      {
        v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 112) + 424LL))(
                *((_QWORD *)this + 112),
                0LL);
        if ( v23 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x167C,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v23,
            (int)pvData);
      }
      updated = CListViewHost::UpdateIconSpacing(this);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1680,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)updated,
          (int)pvData);
      if ( (*((_BYTE *)this + 1016) & 4) != 0 )
      {
        v26 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 112) + 416LL))(
                *((_QWORD *)this + 112),
                5LL);
        if ( v26 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1683,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v26,
            (int)pvData);
      }
      v32 = (struct DiagnosticsInfo)this;
      *(_QWORD *)v33 = retaddr;
      *(_QWORD *)&v33[8] = "shell\\shell32\\listviewhost.cpp";
      *(_QWORD *)&v33[16] = "_OnFolderFlagsChanged";
      *(_WORD *)&v33[24] = 5767;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v30, v25);
      v27 = lambda_2ff588e75af95372317ddef5122bc611_::operator()(&v32);
      if ( v27 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v27,
          (int)v30,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (unsigned int)v33,
          pvData);
      if ( *(_QWORD *)v30 )
        *(_DWORD *)(*(_QWORD *)v30 + 16LL) = v31;
    }
  }
}
