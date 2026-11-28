/*
 * XREFs of FindLocaleHashNode @ 0x18003C610
 * Callers:
 *     ChrCmpIW @ 0x18000AF00 (ChrCmpIW.c)
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x18000B890 (StrStrIW.c)
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     LCMapStringW @ 0x180011EB0 (LCMapStringW.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x180017BD0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x180018A40 (GetCPHashNode.c)
 *     lstrcmpiA @ 0x18003A020 (lstrcmpiA.c)
 *     ChrCmpIA @ 0x18003A520 (ChrCmpIA.c)
 *     lstrcmpW @ 0x18003AA90 (lstrcmpW.c)
 *     SetThreadLocale @ 0x18003B850 (SetThreadLocale.c)
 *     VerpQueryValue @ 0x18003BA30 (VerpQueryValue.c)
 *     StrChrIW @ 0x18003C0A0 (StrChrIW.c)
 *     StrCmpIW @ 0x18003C360 (StrCmpIW.c)
 *     GetStringTypeExW @ 0x18003DD50 (GetStringTypeExW.c)
 *     GetLocHashNode @ 0x18003FE90 (GetLocHashNode.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     WideCharToMultiByte @ 0x180041390 (WideCharToMultiByte.c)
 *     GetGeoInfoW @ 0x18005D680 (GetGeoInfoW.c)
 *     NlsGetCodePageFromLocale @ 0x18005EDB0 (NlsGetCodePageFromLocale.c)
 *     GetLocaleInfoW @ 0x18005F0C0 (GetLocaleInfoW.c)
 *     FindNLSString @ 0x1800C19A0 (FindNLSString.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindLocaleHashNode(unsigned int a1)
{
  __int64 result; // rax

  for ( result = *((_QWORD *)P
                 + (((unsigned __int8)a1 ^ (unsigned __int8)((a1 ^ ((unsigned __int64)a1 >> 7)) >> 7)) & 0x7F));
        result;
        result = *(_QWORD *)(result + 88) )
  {
    if ( *(_DWORD *)result == a1 )
      break;
  }
  return result;
}
