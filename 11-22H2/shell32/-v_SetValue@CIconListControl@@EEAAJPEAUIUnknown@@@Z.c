/*
 * XREFs of ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x1800156A0
 * Callers:
 *     <none>
 * Callees:
 *     ImageList_Destroy @ 0x18000C5D8 (ImageList_Destroy.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800157DC (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x1800158E0 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B3F90 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIconListControl::v_SetValue(CIconListControl *this, IUnknown *punk)
{
  IUnknown **v4; // r14
  __int64 v5; // rcx
  struct _DPA *v6; // rcx
  struct _IMAGELIST *v7; // rsi
  int v8; // edx
  int v9; // eax
  DWORD LastError; // ebx
  int nNumerator; // [rsp+20h] [rbp-28h] BYREF
  int v13[9]; // [rsp+24h] [rbp-24h] BYREF

  v4 = (IUnknown **)((char *)this + 368);
  v5 = *((_QWORD *)this + 46);
  if ( v5 )
  {
    *v4 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CoTaskMemFree(*((LPVOID *)this + 45));
  *((_QWORD *)this + 45) = 0LL;
  *((_DWORD *)this + 98) = 0;
  v6 = (struct _DPA *)*((_QWORD *)this + 44);
  if ( v6 )
  {
    DPA_DestroyCallback(v6, DPA_CoTaskMemFreeCB<unsigned short>, 0LL);
    *((_QWORD *)this + 44) = 0LL;
  }
  v7 = (struct _IMAGELIST *)*((_QWORD *)this + 43);
  if ( v7 )
  {
    LastError = GetLastError();
    ImageList_Destroy(v7);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 43) = 0LL;
  IUnknown_Set(v4, punk);
  SHLogicalToPhysicalDPIMetric(*((HWND *)this + 13), 49, v13);
  SHLogicalToPhysicalDPIMetric(*((HWND *)this + 13), 50, &nNumerator);
  v8 = *((_DWORD *)this + 101);
  v9 = v8;
  if ( !v8 )
    v9 = v13[0];
  *((_DWORD *)this + 95) = v9;
  if ( !v8 )
    v8 = nNumerator;
  *((_DWORD *)this + 96) = v8;
  SHComputeDPI(*((HWND *)this + 13), &nNumerator, v13);
  *((_DWORD *)this + 97) = MulDiv(2, nNumerator, 96);
  CIconListControl::LoadImagelists(this);
  return 0LL;
}
