/*
 * XREFs of ?_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z
 * Callers:
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UITryHarderItem@@@@YAXPEAPEAUITryHarderItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CListViewHost::_ShowTryHarder(
        IUnknown **this,
        struct IListViewFooter *a2,
        struct IObjectCollection *a3,
        unsigned int a4)
{
  int v4; // ebx
  unsigned int v5; // edi
  int v10; // r14d
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  v5 = 0;
  v10 = 1;
  if ( a4 )
  {
    while ( v4 >= 0 )
    {
      if ( !v10 )
      {
        goto LABEL_16;
      }
      v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, IUnknown **))a3->lpVtbl->GetAt)(
             a3,
             v5,
             &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
             &punk);
      if ( v4 >= 0 )
      {
        IUnknown_SetSite(punk, this[1]);
        v4 = ((__int64 (__fastcall *)(IUnknown *, _EVENT_DATA_DESCRIPTOR *))punk->lpVtbl[1].AddRef)(punk, &v15);
        if ( v4 >= 0 )
        {
          v4 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))punk->lpVtbl[1].Release)(punk, &pv);
          if ( v4 >= 0 )
          {
            v4 = ((__int64 (__fastcall *)(IUnknown *, int *))punk->lpVtbl[1].QueryInterface)(punk, &v14);
            if ( v4 >= 0 )
            {
              if ( (*(int (__fastcall **)(struct IListViewFooter *, _QWORD, ULONGLONG, LPVOID, int, IUnknown *))(*(_QWORD *)a2 + 72LL))(
                     a2,
                     v5,
                     v15.Ptr,
                     pv,
                     v14,
                     punk) < 0 )
              {
                v10 = 0;
              }
              else
              {
                punk = 0LL;
              }
            }
            CoTaskMemFree(pv);
          }
          CoTaskMemFree((LPVOID)v15.Ptr);
        }
        SafeRelease<ITryHarderItem>((__int64 *)&punk);
      }
      if ( ++v5 >= a4 )
      {
        if ( v4 < 0 )
        {
          break;
        }
        goto LABEL_16;
      }
    }
  }
  else
  {
LABEL_16:
    v4 = (*(__int64 (__fastcall **)(struct IListViewFooter *, unsigned __int64))(*(_QWORD *)a2 + 56LL))(
           a2,
           (unsigned __int64)(this + 6) & -(__int64)(this != 0LL));
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ShellTraceId_TryHarder_Draw_All_Stop, (__int64)a3, 1u, &v15);
  }
  return (unsigned int)v4;
}
