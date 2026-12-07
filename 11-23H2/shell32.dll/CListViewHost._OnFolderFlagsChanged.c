/*
 * XREFs of ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_75f90580511ccbfb2cd2457097f77909_::operator()
 *     CreateCheckBoxImagelist
 *     ImageList_Destroy
 *     SHGetSetSettings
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
  int v12; // r14d
  LONG WindowLongW; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  struct _IMAGELIST *v17; // rsi
  int v18; // eax
  struct _IMAGELIST *v19; // rcx
  __int64 v20; // r9
  int v21; // edx
  int v22; // eax
  int updated; // eax
  int v24; // eax
  int v25; // eax
  unsigned int v26; // [rsp+30h] [rbp-50h]
  int v27[2]; // [rsp+38h] [rbp-48h] BYREF
  int v28; // [rsp+44h] [rbp-3Ch]
  struct DiagnosticsInfo pvData; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v30[40]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v4 = *((_DWORD *)this + 254) ^ a2;
  *((_DWORD *)this + 254) = a2;
  if ( !*((_QWORD *)this + 112) )
  {
    return;
  }
  v5 = 0;
  v6 = 0;
  v7 = 0;
  cost = 0;
  v9 = 0;
  v10 = &unk_18074C604;
  do
  {
    if ( (v4 & *(v10 - 1)) == 0 )
    {
      goto LABEL_9;
    }
    v5 |= *v10;
    v7 |= v10[1];
    v11 = v10[2];
    if ( (a2 & *(v10 - 1)) == 0 )
    {
      if ( !v11 )
      {
        goto LABEL_9;
      }
LABEL_8:
      v6 |= *v10;
      cost |= v10[1];
      goto LABEL_9;
    }
    if ( !v11 )
    {
      goto LABEL_8;
    }
LABEL_9:
    ++v9;
    v10 += 4;
  }
  while ( v9 < 8 );
  v26 = v6;
  pvData.cost = cost;
  if ( (v4 & 0x20000) != 0 )
  {
    v7 |= 0x20000u;
    CListViewHost::UpdateIconSpacing((HWND *)this);
    InvalidateRect(*((HWND *)this + 107), 0LL, 1);
    cost |= 0x20000u;
    if ( (a2 & 0x20000) == 0 )
    {
      cost = pvData.cost;
    }
  }
  if ( (v4 & 0x20000000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, struct DiagnosticsInfo *))(**((_QWORD **)this + 129) + 104LL))(
      *((_QWORD *)this + 129),
      &pvData);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 112) + 1104LL))(
      *((_QWORD *)this + 112),
      pvData.cost & (unsigned int)-((*((_DWORD *)this + 254) & 0x20000000) != 0));
    if ( (*((_DWORD *)this + 218) & 0x200) != 0 )
    {
      CListViewHost::_UpdateAllGroupUI(this);
    }
  }
  if ( *((_DWORD *)this + 255) == 6 && (v4 & 0x2000000) != 0 )
  {
    memset(&v30[8], 0, 32);
    *(_QWORD *)v30 = 0x100000028LL;
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 112) + 904LL))(*((_QWORD *)this + 112), v30);
    *(_DWORD *)&v30[8] = (*((_DWORD *)this + 254) >> 23) & 4;
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 112) + 912LL))(*((_QWORD *)this + 112), v30);
  }
  if ( (v4 & 0x1000) != 0 )
  {
    *(_DWORD *)v30 ^= (*((_DWORD *)this + 254) ^ *(_DWORD *)v30) & 0x1000;
    pvData.cost = (unsigned __int16)(*(_WORD *)v30 & 0x1000) >> 12;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"HideIcons",
      4u,
      &pvData,
      4u);
    SHGetSetSettings((LPSHELLSTATEA)v30, 0x4000u, 1);
  }
  if ( (v4 & 0x801) != 0 )
  {
    *((_DWORD *)this + 218) &= ~1u;
  }
  if ( v5 )
  {
    SHSetWindowBits(*((_QWORD *)this + 107), 4294967280LL, v5, v26);
  }
  v12 = v4 & 0x4000000;
  if ( (v4 & 0x40000) != 0 )
  {
    *((_DWORD *)this + 254) &= 0xF3FFFFFF;
  }
  else if ( v12 )
  {
    *((_DWORD *)this + 254) &= 0xF7FBFFFF;
  }
  else if ( (v4 & 0x8000000) != 0 )
  {
    *((_DWORD *)this + 254) &= 0xFBFBFFFF;
  }
  if ( (v4 & 0xC048000) != 0 )
  {
    CListViewHost::_UpdateSelectionMode(this);
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 112) + 648LL))(
      *((_QWORD *)this + 112),
      v7,
      cost,
      0LL);
  }
  if ( v12 )
  {
    if ( (*((_DWORD *)this + 254) & 0x4000000) != 0 )
    {
      WindowLongW = GetWindowLongW(*((HWND *)this + 106), -20);
      v17 = (struct _IMAGELIST *)CreateCheckBoxImagelist(v15, v14, v16, (WindowLongW & 0x400000 | 0x1800000u) >> 22);
      if ( v17 )
      {
        v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct _IMAGELIST *, struct DiagnosticsInfo *))(**((_QWORD **)this + 112) + 48LL))(
                *((_QWORD *)this + 112),
                2LL,
                v17,
                &pvData);
        v19 = (struct _IMAGELIST *)pvData;
        if ( v18 < 0 )
        {
          v19 = v17;
        }
        ImageList_Destroy(v19);
      }
    }
  }
  if ( v4 < 0 )
  {
    if ( (GetWindowLongW(*((HWND *)this + 106), -20) & 0x400000) != 0 && *((int *)this + 254) >= 0 )
    {
      v20 = 0x2000LL;
    }
    else
    {
      v20 = 0LL;
    }
    SHSetWindowBits(*((_QWORD *)this + 107), 4294967276LL, 0x2000LL, v20);
  }
  CListViewHost::_UpdateArrangeFeedback(this);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v21 = *((_DWORD *)this + 254) & 1;
    if ( *((_BYTE *)this + 412) != ((*((_DWORD *)this + 254) & 4) != 0) || *((unsigned __int8 *)this + 413) != v21 )
    {
      *((_BYTE *)this + 412) = (*((_DWORD *)this + 254) & 4) != 0;
      *((_BYTE *)this + 413) = v21;
      if ( v21 )
      {
        v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 112) + 424LL))(
                *((_QWORD *)this + 112),
                0LL);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            5703LL,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v22);
        }
      }
      updated = CListViewHost::UpdateIconSpacing((HWND *)this);
      if ( updated < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          5707LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)updated);
      }
      if ( (*((_BYTE *)this + 1016) & 4) != 0 )
      {
        v24 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 112) + 416LL))(
                *((_QWORD *)this + 112),
                5LL);
        if ( v24 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            5710LL,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v24);
        }
      }
      pvData = (struct DiagnosticsInfo)this;
      *(_QWORD *)v30 = retaddr;
      *(_QWORD *)&v30[8] = "shell\\shell32\\listviewhost.cpp";
      *(_QWORD *)&v30[16] = "_OnFolderFlagsChanged";
      *(_WORD *)&v30[24] = 5714;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v27);
      v25 = lambda_75f90580511ccbfb2cd2457097f77909_::operator()(&pvData);
      if ( v25 < 0 )
      {
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v25,
          (__int64)v27,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (__int64)v30);
      }
      if ( *(_QWORD *)v27 )
      {
        *(_DWORD *)(*(_QWORD *)v27 + 16LL) = v28;
      }
    }
  }
}
