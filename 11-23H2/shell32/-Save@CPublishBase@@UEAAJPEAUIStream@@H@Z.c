/*
 * XREFs of ?Save@CPublishBase@@UEAAJPEAUIStream@@H@Z @ 0x1805AC500
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Process@PropsToXmlEngine@@QEAAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1805AB630 (-Process@PropsToXmlEngine@@QEAAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CPublishBase::Save(unsigned __int64 this, struct IStream *a2)
{
  int v4; // ebx
  void *ppvObject; // [rsp+20h] [rbp-38h] BYREF
  struct XMLPROP_ITEM *v7; // [rsp+28h] [rbp-30h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF

  v4 = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, a2);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 0LL);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(unsigned __int64, struct XMLPROP_ITEM **))(*(_QWORD *)(this - 8) + 56LL))(
               this - 8,
               &v7);
        if ( v4 >= 0 )
        {
          v8 = 0LL;
          v4 = PropsToXmlEngine::Process(
                 (PropsToXmlEngine *)&v8,
                 (struct IXmlWriter *)ppvObject,
                 v7,
                 (struct IUnknown *)(this & -(__int64)(this != 8)));
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 112LL))(ppvObject);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
  }
  return (unsigned int)v4;
}
