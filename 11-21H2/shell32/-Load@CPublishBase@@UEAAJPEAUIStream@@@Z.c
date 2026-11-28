/*
 * XREFs of ?Load@CPublishBase@@UEAAJPEAUIStream@@@Z @ 0x180513730
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x180513CCC (-ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CPublishBase::Load(struct IUnknown *this, IUnknown *a2)
{
  HRESULT v3; // ebx
  bool v4; // dl
  void *ppvObject; // [rsp+30h] [rbp-28h] BYREF
  IXmlReaderInput *v7; // [rsp+38h] [rbp-20h] BYREF
  struct XMLPROP_ITEM *v8; // [rsp+40h] [rbp-18h] BYREF

  v3 = CreateXmlReaderInputWithEncodingName(a2, 0LL, &pszStart, 1, &pszStart, &v7);
  if ( v3 >= 0 )
  {
    v3 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *, IXmlReaderInput *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v7);
      if ( v3 >= 0 )
      {
        v3 = ((__int64 (__fastcall *)(struct IUnknown *, struct XMLPROP_ITEM **))this[-1].lpVtbl[2].AddRef)(
               &this[-1],
               &v8);
        if ( v3 >= 0 )
          v3 = ProcessXmlToProps((struct IXmlReader *)ppvObject, v4, v8, this);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
    }
    ((void (__fastcall *)(IXmlReaderInput *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v3;
}
