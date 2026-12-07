/*
 * XREFs of ?Update@CThumbnailControlHost@@QEAAJXZ
 * Callers:
 *     ?OnNewImageAvailable@CThumbnailControlCallback@@UEAAJXZ
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnailControlHost::Update(CThumbnailControlHost *this)
{
  int v2; // edi
  __int64 DisplayNode; // rax
  _DWORD v5[4]; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v6[4]; // [rsp+30h] [rbp-30h] BYREF
  CThumbnailControlHost *v7; // [rsp+40h] [rbp-20h] BYREF
  int v8; // [rsp+48h] [rbp-18h] BYREF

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
    DirectUI::Element::StartDefer((__int64)this, (__int64)&v8);
    DirectUI::Element::SetWidth((__int64)this, (unsigned int)(v6[2] - v6[0]));
    DirectUI::Element::SetHeight((__int64)this, (unsigned int)(v6[3] - v6[1]));
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v7);
    DisplayNode = DirectUI::Element::GetDisplayNode((__int64)this);
    InvalidateGadget(DisplayNode);
    *((_DWORD *)this + 56) = 0;
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v7);
  }
  return (unsigned int)v2;
}
