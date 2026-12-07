/*
 * XREFs of ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_OnVisibleColumnsChanged(CListViewHost *this)
{
  HWND v2; // rcx
  unsigned int ListViewColumnCount; // ebx
  int i; // ebx
  unsigned int v5; // r8d
  int v6; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+38h] [rbp-48h] BYREF
  struct _tagpropertykey v8; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v9[2]; // [rsp+58h] [rbp-28h] BYREF
  int v10; // [rsp+68h] [rbp-18h]

  v2 = (HWND)*((_QWORD *)this + 107);
  if ( v2 )
  {
    if ( !*((_DWORD *)this + 263) )
    {
      SendMessageW(v2, 0xBu, 0LL, 0LL);
    }
    ++*((_DWORD *)this + 263);
  }
  v7 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 129) + 120LL))(
         *((_QWORD *)this + 129),
         1LL,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v7) >= 0 )
  {
    ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v6);
    while ( (--ListViewColumnCount & 0x80000000) == 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 112) + 536LL))(
        *((_QWORD *)this + 112),
        ListViewColumnCount);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 129) + 208LL))(
      *((_QWORD *)this + 129),
      0LL,
      0LL,
      v9);
    for ( i = 0; i < v6; ++i )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v7 + 32LL))(
             v7,
             (unsigned int)i,
             &v8) >= 0 )
      {
        if ( v8.pid == v10 && IsEqualGUID(&v8, v9) )
        {
          v5 = 0;
        }
        else
        {
          v5 = i;
        }
        CListViewHost::_AddColumnToListView(this, &v8, v5, i);
      }
    }
  }
  CListViewHost::_SetRedraw(this, 1);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
}
