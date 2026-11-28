/*
 * XREFs of ?v_StartDrag@CTitleBarInvoker@@MEAAJUtagPOINT@@@Z @ 0x18021E670
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTitleBarInvoker::v_StartDrag(CTitleBarInvoker *this, struct tagPOINT a2)
{
  void **v2; // rsi
  HRESULT Service; // eax
  unsigned __int32 v6; // edi
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (void **)((char *)this + 272);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
  Service = IUnknown_QueryService(
              *((IUnknown **)this + 2),
              &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
              &GUID_ae50431b_f86a_4c3c_b11d_2910d9407613,
              v2);
  v6 = Service;
  if ( Service >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, struct tagPOINT))(*(_QWORD *)*v2 + 72LL))(*v2, a2);
    v9 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A6,
        (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        (const char *)(unsigned int)v8);
    return v9;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A5,
      (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
      (const char *)(unsigned int)Service);
    return v6;
  }
}
