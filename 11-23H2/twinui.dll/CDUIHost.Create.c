/*
 * XREFs of ?Create@CDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDUIHost::Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        unsigned int *a5,
        struct DirectUI::Element **a6)
{
  struct DirectUI::Element *v7; // rax
  struct DirectUI::Element *v8; // rdi
  __int64 v9; // r8
  __int64 v10; // rdx
  int Element; // ebx
  HMONITOR v12; // rax
  __int64 v13; // rdx
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h] BYREF
  RECT rc; // [rsp+40h] [rbp-28h] BYREF

  *a6 = 0LL;
  v7 = (struct DirectUI::Element *)DirectUI::HAllocAndZero((DirectUI *)0x1B0);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::TouchHWNDElement::TouchHWNDElement((__int64)v7);
    *(_QWORD *)v8 = &CDUIHost::`vftable';
    LOBYTE(v9) = 1;
    v16 = 0LL;
    Element = DirectUI::TouchHWNDElement::Initialize((__int64)v8, a1, v9, 24LL, 0LL, (__int64)a5);
    if ( Element < 0 )
    {
      goto LABEL_7;
    }
    rc = 0LL;
    v12 = MonitorFromRect(&rc, 1u);
    DirectUI::TouchHWNDElement::UsePerMonitorScaling((__int64)v8, (__int64)v12);
    Element = (*(__int64 (__fastcall **)(struct DirectUI::Element *, __int64 *))(*(_QWORD *)v8 + 440LL))(v8, &v15);
    if ( Element < 0 )
    {
      goto LABEL_7;
    }
    Element = DirectUI::DUIXmlParser::CreateElement(v15, (__int64)L"Root", (__int64)v8, 0LL, 0LL, (__int64)&v16);
    if ( Element >= 0 )
    {
      *a6 = v8;
    }
    DirectUI::DUIXmlParser::Destroy(v15);
    if ( Element < 0 )
    {
LABEL_7:
      LOBYTE(v10) = 1;
      DirectUI::Element::Destroy((__int64)v8, v10);
      if ( v16 )
      {
        LOBYTE(v13) = 1;
        DirectUI::Element::Destroy(v16, v13);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Element;
}
