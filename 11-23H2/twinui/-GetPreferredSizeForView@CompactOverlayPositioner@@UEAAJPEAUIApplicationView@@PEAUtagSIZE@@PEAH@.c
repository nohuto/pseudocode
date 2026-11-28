/*
 * XREFs of ?GetPreferredSizeForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUtagSIZE@@PEAH@Z @ 0x1801AD140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002309C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::GetPreferredSizeForView(
        CompactOverlayPositioner *this,
        struct IUnknown *a2,
        struct tagSIZE *a3,
        int *a4)
{
  __int64 *v8; // rbx
  bool i; // zf
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rdi
  int v11; // eax
  unsigned int v12; // edi
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int nNumerator; // [rsp+50h] [rbp+8h] BYREF
  int v17; // [rsp+60h] [rbp+18h] BYREF
  __int64 v18; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0;
  *a3 = 0LL;
  v8 = (__int64 *)*((_QWORD *)this + 8);
  for ( i = *a4 == 0; ; i = *a4 == 0 )
  {
    v8 = (__int64 *)*v8;
    if ( !i || v8 == *((__int64 **)this + 8) )
      return 0LL;
    if ( !(unsigned int)SHIsSameObject((struct IUnknown *)v8[2], a2) )
      continue;
    v18 = 0LL;
    AddRef = a2->__vftable[3].AddRef;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v18);
    v11 = ((__int64 (__fastcall *)(struct IUnknown *, __int64 *))AddRef)(a2, &v18);
    v12 = v11;
    if ( v11 < 0 )
      break;
    v11 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v18 + 112LL))(v18, &nNumerator, &v17);
    v12 = v11;
    if ( v11 < 0 )
    {
      v14 = 968LL;
      goto LABEL_12;
    }
    *a4 = 1;
    a3->cx = MulDiv(*((_DWORD *)v8 + 6), nNumerator, 96);
    a3->cy = MulDiv(*((_DWORD *)v8 + 7), v17, 96);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v18);
  }
  v14 = 964LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v11);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v18);
  return v12;
}
