/*
 * XREFs of ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x180526D08
 * Callers:
 *     _lambda_a99f527cec5f87658158591651227373_::operator() @ 0x18011FF94 (_lambda_a99f527cec5f87658158591651227373_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetStreamSize@CLegacyViewState@@AEAAKPEAUIStream@@@Z @ 0x180526E24 (-_GetStreamSize@CLegacyViewState@@AEAAKPEAUIStream@@@Z.c)
 *     ?_LoadOrderBlob@CLegacyViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x180526EF8 (-_LoadOrderBlob@CLegacyViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z.c)
 *     ?_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z @ 0x18052700C (-_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z.c)
 *     SHPropertyBag_ReadStreamScreenResForDpi @ 0x1805A6570 (SHPropertyBag_ReadStreamScreenResForDpi.c)
 */

__int64 __fastcall CLegacyViewState::LoadFromPropertyBag(CLegacyViewState *this, HWND *a2, struct IPropertyBag *a3)
{
  HRESULT v6; // esi
  CLegacyViewState *v7; // rcx
  struct IStream *v8; // rbx
  unsigned int StreamSize; // eax
  struct CListViewHost *v10; // rdx
  CLegacyViewState *v11; // rcx
  struct IStream *v12; // rbx
  unsigned int v13; // eax
  IStream *v15; // [rsp+20h] [rbp-48h] BYREF
  DWORD value; // [rsp+28h] [rbp-40h] BYREF

  v6 = PSPropertyBag_ReadDWORD(a3, L"Mode", &value);
  if ( v6 >= 0 )
  {
    if ( PSPropertyBag_ReadStream(a3, L"ItemOrder", &v15) >= 0 )
    {
      v8 = v15;
      StreamSize = CLegacyViewState::_GetStreamSize(v7, v15);
      CLegacyViewState::_LoadOrderBlob(this, v10, StreamSize, v8);
      ((void (__fastcall *)(IStream *))v15->lpVtbl->Release)(v15);
    }
    GetDpiForWindow(a2[107]);
    if ( (int)SHPropertyBag_ReadStreamScreenResForDpi(a3) >= 0 )
    {
      v12 = v15;
      v13 = CLegacyViewState::_GetStreamSize(v11, v15);
      CLegacyViewState::_LoadPositionBlob(this, v13, v12);
      ((void (__fastcall *)(IStream *))v15->lpVtbl->Release)(v15);
    }
  }
  return (unsigned int)v6;
}
