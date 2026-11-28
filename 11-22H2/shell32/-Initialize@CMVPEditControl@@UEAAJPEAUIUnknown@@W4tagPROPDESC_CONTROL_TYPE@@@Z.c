/*
 * XREFs of ?Initialize@CMVPEditControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x18041D2F0
 * Callers:
 *     ?Initialize@CMVPEditControl@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x180174310 (-Initialize@CMVPEditControl@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 * Callees:
 *     ?Initialize@CPropertyControlBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x180065E30 (-Initialize@CPropertyControlBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMVPEditControl::Initialize(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, GUID *, _QWORD), int a3)
{
  int v5; // ebx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, IUnknown **); // [rsp+20h] [rbp-18h] BYREF

  v5 = (**a2)(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &v7);
  if ( v5 >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 576));
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **), __int64))(*v7)[7])(v7, a1 + 576);
    v5 = CPropertyControlBase::Initialize(a1, v7, a3);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v7)[2])(v7);
  }
  return (unsigned int)v5;
}
