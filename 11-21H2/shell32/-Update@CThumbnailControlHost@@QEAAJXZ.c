/*
 * XREFs of ?Update@CThumbnailControlHost@@QEAAJXZ @ 0x18047E9B0
 * Callers:
 *     ?OnNewImageAvailable@CThumbnailControlCallback@@UEAAJXZ @ 0x18047E780 (-OnNewImageAvailable@CThumbnailControlCallback@@UEAAJXZ.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C11FC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnailControlHost::Update(CThumbnailControlHost *this)
{
  int v2; // edi
  struct HGADGET__ *DisplayNode; // rax
  _DWORD v5[4]; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v6[4]; // [rsp+30h] [rbp-30h] BYREF
  CThumbnailControlHost *v7; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+48h] [rbp-18h] BYREF

  v5[0] = 0;
  v5[1] = 0;
  v5[2] = *((_DWORD *)this + 54);
  v5[3] = *((_DWORD *)this + 55);
  v2 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _DWORD *))(**((_QWORD **)this + 25) + 56LL))(
         *((_QWORD *)this + 25),
         v5,
         v6);
  if ( v2 >= 0 )
  {
    *((_DWORD *)this + 56) = 1;
    v7 = this;
    v8 = 0;
    DirectUI::Element::StartDefer(this, &v8);
    DirectUI::Element::SetWidth(this, v6[2] - v6[0]);
    DirectUI::Element::SetHeight(this, v6[3] - v6[1]);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v7);
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    InvalidateGadget(DisplayNode);
    *((_DWORD *)this + 56) = 0;
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v7);
  }
  return (unsigned int)v2;
}
