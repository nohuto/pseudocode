/*
 * XREFs of ?_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z @ 0x1803C38C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1801974B4 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 */

void __fastcall CSplashScreenElement::_SelfLayoutDoLayout(CSplashScreenElement *this, int a2, int a3)
{
  char *v3; // rdi
  __int64 v4; // rax
  struct DirectUI::Element *Root; // rax
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rax
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rbx
  __int64 v12; // rsi
  void (__fastcall *v13)(__int64, _QWORD); // rbx
  unsigned int v14; // eax
  unsigned int v15; // [rsp+20h] [rbp-48h] BYREF
  float v16[2]; // [rsp+28h] [rbp-40h] BYREF
  float v17[4]; // [rsp+30h] [rbp-38h] BYREF

  v3 = (char *)this + 208;
  v4 = *((_QWORD *)this + 26);
  v15 = 100;
  v16[0] = (float)a2;
  v16[1] = (float)a3;
  (*(void (__fastcall **)(char *, float *))(v4 + 16))((char *)this + 208, v16);
  Root = DirectUI::Element::GetRoot(this);
  v7 = element_cast<DirectUI::HWNDElement>((__int64)Root);
  v8 = v7;
  if ( v7 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 360LL))(v7);
    GetScaleFactorForWindow(v9, &v15);
    (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)v3 + 8LL))(v3, v15);
  }
  v10 = StrToID(L"eltAppImage");
  Descendent = DirectUI::Element::FindDescendent(this, v10);
  if ( Descendent )
  {
    (*(void (__fastcall **)(char *, float *))(*(_QWORD *)v3 + 32LL))(v3, v17);
    DirectUI::Element::_UpdateLayoutPosition(Descendent, (int)v17[0], (int)v17[1]);
    DirectUI::Element::_UpdateLayoutSize(Descendent, (int)v17[2], (int)v17[3]);
  }
  v12 = *((_QWORD *)this + 25);
  if ( v12 )
  {
    if ( v8 )
    {
      v13 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 64LL);
      v14 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v3 + 48LL))(v3);
      v13(v12, v14);
    }
  }
}
