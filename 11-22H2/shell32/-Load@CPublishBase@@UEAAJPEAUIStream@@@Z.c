/*
 * XREFs of ?Load@CPublishBase@@UEAAJPEAUIStream@@@Z @ 0x1805ABB70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z @ 0x18013A958 (-ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishBase::Load(unsigned __int64 this, IUnknown *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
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
        v3 = (*(__int64 (__fastcall **)(unsigned __int64, struct XMLPROP_ITEM **))(*(_QWORD *)(this - 8) + 56LL))(
               this - 8,
               &v8);
        if ( v3 >= 0 )
          v3 = ProcessXmlToProps(
                 (struct IXmlReader *)ppvObject,
                 v4,
                 v8,
                 (struct IUnknown *)(this & -(__int64)(this != 8)));
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
    }
    ((void (__fastcall *)(IXmlReaderInput *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v3;
}
