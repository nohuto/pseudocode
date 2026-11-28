/*
 * XREFs of ?GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z @ 0x1803E0030
 * Callers:
 *     ?GetBitmap@CThumbnail@@UEAAJPEBGKJJ@Z @ 0x1803DFED0 (-GetBitmap@CThumbnail@@UEAAJPEBGKJJ@Z.c)
 *     ?GetBitmapFromIDList@CThumbnail@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KJJ@Z @ 0x1803DFF80 (-GetBitmapFromIDList@CThumbnail@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KJJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CExtractThumbnailTask_CreateInstance@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PEAUHWND__@@I_KPEAPEAUIRunnableTask@@@Z @ 0x1803DF1D4 (-CExtractThumbnailTask_CreateInstance@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PEAUHWND__@@I_KPEA.c)
 *     ?GetScheduler@@YAJPEAUIUnknown@@PEAPEAUIShellTaskScheduler@@@Z @ 0x1803E0484 (-GetScheduler@@YAJPEAUIUnknown@@PEAPEAUIShellTaskScheduler@@@Z.c)
 *     ?s_BitmapFromIDListInternal@CThumbnail@@SAJPEAUIShellItem@@IHPEAUIUnknown@@PEAPEAUISharedBitmap@@@Z @ 0x1803E2360 (-s_BitmapFromIDListInternal@CThumbnail@@SAJPEAUIShellItem@@IHPEAUIUnknown@@PEAPEAUISharedBitmap@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnail::GetBitmapFromShellItem(
        CThumbnail *this,
        struct IShellItem *a2,
        unsigned int a3,
        int a4,
        int a5)
{
  WPARAM v6; // r13
  _QWORD *v9; // rsi
  int Scheduler; // ebx
  int v11; // r8d
  struct IUnknown *v12; // r9
  unsigned int v13; // edx
  int v14; // eax
  LPARAM lParam; // [rsp+38h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-28h] BYREF
  struct ISharedBitmap *v18; // [rsp+48h] [rbp-20h] BYREF

  v6 = a3;
  v9 = (_QWORD *)((char *)this + 32);
  if ( *((_QWORD *)this + 4)
    || (Scheduler = GetScheduler(*((struct IUnknown **)this - 1), (struct IShellTaskScheduler **)this + 4),
        Scheduler >= 0) )
  {
    Scheduler = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, _QWORD))(*(_QWORD *)*v9 + 32LL))(
                  *v9,
                  &unk_180778268,
                  -1LL,
                  0LL);
  }
  if ( Scheduler >= 0 )
  {
    v18 = 0LL;
    v13 = a4;
    if ( a4 <= a5 )
      v13 = a5;
    v14 = CThumbnail::s_BitmapFromIDListInternal(a2, v13, v11, v12, &v18);
    Scheduler = v14;
    if ( v14 < 0 )
    {
      if ( v14 == -2147483638 )
      {
        Scheduler = SHGetIDListFromObject((IUnknown *)a2, &ppidl);
        if ( Scheduler >= 0 )
        {
          lParam = 0LL;
          Scheduler = CExtractThumbnailTask_CreateInstance(
                        (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                        (struct tagSIZE)__PAIR64__(a5, a4),
                        *((__int64 (__fastcall ***)(LPVOID, GUID *, struct IRunnableTask **))this + 2),
                        *((_DWORD *)this + 6),
                        (__int64 (__fastcall **)(LPVOID, GUID *, struct IRunnableTask **))v6,
                        (struct IRunnableTask **)&lParam);
          if ( Scheduler >= 0 )
            Scheduler = (*(__int64 (__fastcall **)(_QWORD, LPARAM, void *, __int64, int))(*(_QWORD *)*v9 + 24LL))(
                          *v9,
                          lParam,
                          &unk_180778268,
                          -1LL,
                          0x10000000);
          CoTaskMemFree(ppidl);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&lParam);
        }
      }
    }
    else
    {
      Scheduler = ((__int64 (__fastcall *)(struct ISharedBitmap *, LPARAM *))v18->lpVtbl->Detach)(v18, &lParam);
      if ( Scheduler >= 0 && !PostMessageW(*((HWND *)this + 2), *((_DWORD *)this + 6), v6, lParam) )
        DeleteObject((HGDIOBJ)lParam);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
  }
  return (unsigned int)Scheduler;
}
