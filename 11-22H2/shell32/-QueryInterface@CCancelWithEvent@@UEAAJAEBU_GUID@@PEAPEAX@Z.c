/*
 * XREFs of ?QueryInterface@CCancelWithEvent@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805C8DE0
 * Callers:
 *     ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1805C8D04 (-CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCancelWithEvent::QueryInterface(LPUNKNOWN punkOuter, GUID *rguid1, void **ppv)
{
  HRESULT v6; // ebx
  LPUNKNOWN ppunkMarshal; // [rsp+20h] [rbp-38h] BYREF
  QITAB pqit; // [rsp+28h] [rbp-30h] BYREF

  pqit.dwOffset = 0;
  pqit.piid = &GUID_00000029_0000_0000_c000_000000000046;
  v6 = QISearch(punkOuter, &pqit, rguid1, ppv);
  if ( v6 < 0 )
  {
    if ( IsEqualGUID(rguid1, &IID_IMarshal) )
    {
      v6 = CoCreateFreeThreadedMarshaler(punkOuter, &ppunkMarshal);
      if ( v6 >= 0 )
      {
        v6 = ((__int64 (__fastcall *)(LPUNKNOWN, GUID *, void **))ppunkMarshal->lpVtbl->QueryInterface)(
               ppunkMarshal,
               rguid1,
               ppv);
        ((void (__fastcall *)(LPUNKNOWN))ppunkMarshal->lpVtbl->Release)(ppunkMarshal);
      }
    }
  }
  return (unsigned int)v6;
}
