/*
 * XREFs of ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x18019A9C8
 * Callers:
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x180197D90 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x18019A220 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x18009C6F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C760 (_Init_thread_header.c)
 *     SHFormatResMessageArgAlloc @ 0x18011B1E8 (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(CAutoPlayHandlerChooser *this)
{
  __int64 v2; // rax
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v6; // [rsp+50h] [rbp+8h]
  LPVOID pv; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h]

  if ( dword_180556644 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180556644);
    if ( dword_180556644 == -1 )
    {
      dword_180555374 = 0;
      qword_180555378 = 0LL;
      *(DEVPROPKEY *)byte_180555360 = DEVPKEY_DeviceContainer_Manufacturer;
      Init_thread_footer(&dword_180556644);
    }
  }
  if ( (int)DevGetObjectProperties(2LL, (char *)this + 32, 4LL, 1LL) >= 0 && v6 == 1 && *(_DWORD *)(v8 + 16) == 0x2000 )
  {
    v2 = *(_QWORD *)v8 - *(_QWORD *)&DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data1;
    if ( *(_QWORD *)v8 == *(_QWORD *)&DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data1 )
      v2 = *(_QWORD *)(v8 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data4;
    if ( !v2 && *(_QWORD *)(v8 + 40) && *(_DWORD *)(v8 + 32) == 18 )
    {
      if ( (int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9907LL, (__int64)&pv) >= 0 )
      {
        v3 = (DirectUI::Element *)*((_QWORD *)this + 29);
        v4 = StrToID(L"eRecommendedGroupTitle");
        Descendent = DirectUI::Element::FindDescendent(v3, v4);
        if ( Descendent )
          DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
      DevFreeObjectProperties(v6, v8);
    }
  }
}
