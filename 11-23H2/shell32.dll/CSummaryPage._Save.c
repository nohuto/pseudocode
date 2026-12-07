/*
 * XREFs of ?_Save@CSummaryPage@@AEAAJXZ
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z
 * Callees:
 *     ?_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z
 *     ?_ClearDirtyFlags@CSummaryPage@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DataObj_GetFolderIDList
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHFileOperationEx
 */

__int64 __fastcall CSummaryPage::_Save(CSummaryPage *this, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // r8
  ULONGLONG Ptr; // rsi
  LPARAM lParam; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR dwItem1; // [rsp+50h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &DetailsPropertyPage_Save_Start, a3, 1u, &dwItem1);
  }
  if ( (unsigned int)SendMessageW(*((HWND *)this + 11), 0x10BDu, (WPARAM)&IID_IListView, (LPARAM)&lParam) )
  {
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 456LL))(lParam);
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
  }
  v4 = 0;
  if ( (int)CSummaryPage::_BuildPropertyChangeArray((HWND *)this, (struct IPropertyChangeArray **)&dwItem1) >= 0 )
  {
    EnableWindow(*((HWND *)this + 4), 0);
    Ptr = dwItem1.Ptr;
    v4 = SHFileOperationEx(
           6,
           *((_QWORD *)this + 8),
           (const struct _GUID *)dwItem1.Ptr,
           0LL,
           0x40u,
           *((HWND *)this + 4),
           0LL);
    EnableWindow(*((HWND *)this + 4), 1);
    if ( v4 >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 8) + 56LL))(*((_QWORD *)this + 8), &v10) >= 0
        && v10 > 0x64
        && (int)DataObj_GetFolderIDList(*((struct IDataObject **)this + 6), (struct _ITEMIDLIST_RELATIVE **)&dwItem1) >= 0 )
      {
        SHChangeNotify(4096, 0x1000u, (LPCVOID)dwItem1.Ptr, 0LL);
        CoTaskMemFree((LPVOID)dwItem1.Ptr);
      }
      CSummaryPage::_ClearDirtyFlags((HWND *)this);
    }
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &DetailsPropertyPage_Save_Stop, v6, 1u, &dwItem1);
  }
  return (unsigned int)v4;
}
