/*
 * XREFs of ?_CreateWindow@CFlowBase@@MEAAJPEAPEAUIPopupWindow@@@Z @ 0x18038E190
 * Callers:
 *     ?_CreateWindow@CDevicesFlow@@EEAAJPEAPEAUIPopupWindow@@@Z @ 0x18037E3B0 (-_CreateWindow@CDevicesFlow@@EEAAJPEAPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_dq @ 0x18038E56C (WPP_SF_dq.c)
 */

__int64 __fastcall CFlowBase::_CreateWindow(CFlowBase *this, struct IPopupWindow **a2)
{
  HRESULT v4; // ebx
  __int64 v5; // r8
  UINT v6; // eax
  int StringW; // eax
  struct IPopupWindow *v8; // rcx
  struct IPopupWindow *v10; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[256]; // [rsp+40h] [rbp-C0h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v4 < 0 )
    goto LABEL_10;
  v10 = 0LL;
  v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, struct IPopupWindow **))(*(_QWORD *)ppv + 88LL))(ppv, 0LL, &v10);
  if ( v4 < 0 )
    goto LABEL_7;
  v6 = (*(__int64 (__fastcall **)(CFlowBase *))(*(_QWORD *)this + 64LL))(this);
  StringW = LoadStringW((HINSTANCE)&_ImageBase, v6, Buffer, 255);
  v8 = v10;
  if ( (unsigned int)(StringW - 1) > 0xFE )
  {
    v4 = -2147024774;
    goto LABEL_8;
  }
  v4 = (*(__int64 (__fastcall **)(struct IPopupWindow *, WCHAR *))(*(_QWORD *)v10 + 32LL))(v10, Buffer);
  if ( v4 < 0 )
  {
LABEL_7:
    v8 = v10;
  }
  else
  {
    v8 = 0LL;
    *a2 = v10;
  }
LABEL_8:
  if ( v8 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v8 + 16LL))(v8);
  }
LABEL_10:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(*((_QWORD *)WPP_GLOBAL_Control + 12), 11LL, v5, (unsigned int)v4, *a2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
