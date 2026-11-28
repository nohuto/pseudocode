/*
 * XREFs of ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800658E0
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180063744 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005F23C (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18006227C (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x180062970 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x1800754E4 (-_UpdateUnderlines@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1800EBC8C (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_cb7be5f59df569cb5509d857e5a3639e___ @ 0x18011F428 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_cb7be5f59df569cb5509d857e5a3639e__.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_OnWinIniChange(CListViewHost *this, __int64 a2, const unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // eax
  int v8; // esi
  __int64 v9; // rdx
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 != 31 )
  {
    if ( a2 )
      goto LABEL_10;
    if ( !a3
      || StrCmpICW(a3, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IconUnderline")
      && StrCmpICW(a3, L"ShellState") )
    {
      goto LABEL_6;
    }
  }
  CListViewHost::_UpdateUnderlines(this);
  CListViewHost::_UpdateSelectionMode(this);
LABEL_10:
  if ( ((a2 - 42) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v7 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_cb7be5f59df569cb5509d857e5a3639e___(this);
    v8 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE85,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4C7,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v8);
  }
LABEL_6:
  v6 = *((_DWORD *)this + 254);
  if ( (v6 & 0x20) != 0 && (a2 == 13 || a2 == 24) && (v6 & 4) != 0 )
  {
    BatchPositionChangesHelper::BatchPositionChangesHelper(
      (BatchPositionChangesHelper *)v10,
      (CListViewHost *)((char *)this + 136),
      0);
    CListViewHost::UpdateIconSpacing((HWND *)this);
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v10, v9);
  }
}
