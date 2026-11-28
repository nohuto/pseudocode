/*
 * XREFs of ?_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x1801DB428
 * Callers:
 *     ?_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x1801DB2A4 (-_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@.c)
 *     ?_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x1801DB428 (-_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_CreateAndAddCDataToNode@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x1801DB178 (-_CreateAndAddCDataToNode@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z.c)
 *     ?_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x1801DB428 (-_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z.c)
 */

__int64 __fastcall _RecursiveAddCData(
        struct Windows::Data::Xml::Dom::IXmlDocument *a1,
        struct Windows::Data::Xml::Dom::IXmlNode *a2,
        const unsigned __int16 *a3)
{
  wchar_t *v6; // rax
  __int64 v7; // r9
  wchar_t *v8; // rbp
  int v9; // ebx
  unsigned __int16 *v11[5]; // [rsp+20h] [rbp-28h] BYREF

  v6 = wcsstr(a3, L"]]>");
  v8 = v6;
  if ( v6 )
  {
    memset(v11, 0, 24);
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v11,
           (__int64)a3,
           ((char *)v6 - (char *)a3 + 4) >> 1,
           v7);
    if ( v9 >= 0 )
    {
      v9 = _CreateAndAddCDataToNode(a1, a2, (const WCHAR *)v11[0]);
      if ( v9 >= 0 )
        v9 = _RecursiveAddCData(a1, a2, v8 + 2);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  }
  else
  {
    return (unsigned int)_CreateAndAddCDataToNode(a1, a2, (const WCHAR *)a3);
  }
  return (unsigned int)v9;
}
