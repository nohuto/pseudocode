/*
 * XREFs of ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z
 * Callers:
 *     _lambda_06dfa528a37539088417d4e81b250642_::operator()
 * Callees:
 *     ?_GetStreamSize@CLegacyViewState@@AEAAKPEAUIStream@@@Z
 *     ?_LoadOrderBlob@CLegacyViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z
 *     ?_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHPropertyBag_ReadStreamScreenResForDpi
 */

__int64 __fastcall CLegacyViewState::LoadFromPropertyBag(CLegacyViewState *this, HWND *a2, struct IPropertyBag *a3)
{
  HRESULT v6; // esi
  CLegacyViewState *v7; // rcx
  struct IStream *v8; // rbx
  unsigned int StreamSize; // eax
  struct CListViewHost *v10; // rdx
  UINT DpiForWindow; // eax
  const unsigned __int16 *v12; // rdx
  CLegacyViewState *v13; // rcx
  struct IStream *v14; // rbx
  unsigned int v15; // eax
  IStream *v17; // [rsp+20h] [rbp-48h] BYREF
  DWORD value; // [rsp+28h] [rbp-40h] BYREF

  v6 = PSPropertyBag_ReadDWORD(a3, L"Mode", &value);
  if ( v6 >= 0 )
  {
    if ( PSPropertyBag_ReadStream(a3, L"ItemOrder", &v17) >= 0 )
    {
      v8 = v17;
      StreamSize = CLegacyViewState::_GetStreamSize(v7, v17);
      CLegacyViewState::_LoadOrderBlob(this, v10, StreamSize, v8);
      ((void (__fastcall *)(IStream *))v17->lpVtbl->Release)(v17);
    }
    DpiForWindow = GetDpiForWindow(a2[107]);
    if ( SHPropertyBag_ReadStreamScreenResForDpi(a3, v12, DpiForWindow, &v17) >= 0 )
    {
      v14 = v17;
      v15 = CLegacyViewState::_GetStreamSize(v13, v17);
      CLegacyViewState::_LoadPositionBlob(this, v15, v14);
      ((void (__fastcall *)(IStream *))v17->lpVtbl->Release)(v17);
    }
  }
  return (unsigned int)v6;
}
