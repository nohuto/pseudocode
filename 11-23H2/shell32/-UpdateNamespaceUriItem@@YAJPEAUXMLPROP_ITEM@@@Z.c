/*
 * XREFs of ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z @ 0x1805ACAA0
 * Callers:
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x1805A96BC (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z @ 0x1805ACAA0 (-UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180088BCC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?FindNamespaceUriItem@@YAPEBUXMLPROP_ITEM@@PEBGPEBU1@@Z @ 0x1805A97C0 (-FindNamespaceUriItem@@YAPEBUXMLPROP_ITEM@@PEBGPEBU1@@Z.c)
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z @ 0x1805ACAA0 (-UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z.c)
 */

__int64 __fastcall UpdateNamespaceUriItem(PCWSTR *a1)
{
  HRESULT updated; // edi
  PWSTR v3; // rax
  const unsigned __int16 *v4; // r8
  size_t v5; // rax
  unsigned __int16 *v6; // rcx
  struct XMLPROP_ITEM *i; // rbx
  unsigned __int16 v9[264]; // [rsp+20h] [rbp-228h] BYREF

  updated = 0;
  v3 = StrChrW(a1[2], 0x3Au);
  if ( !v3 )
  {
    v6 = 0LL;
    goto LABEL_7;
  }
  v4 = a1[2];
  v5 = v3 - v4;
  if ( v5 >= 0x104 )
  {
    updated = -2147467259;
  }
  else
  {
    updated = StringCchCopyNW(v9, 0x104uLL, v4, v5);
    if ( updated >= 0 )
    {
      v6 = v9;
LABEL_7:
      a1[6] = (PCWSTR)FindNamespaceUriItem(v6, (const struct XMLPROP_ITEM *)a1);
    }
  }
  for ( i = (struct XMLPROP_ITEM *)a1[4]; updated >= 0 && i; i = *(struct XMLPROP_ITEM **)i )
  {
    if ( *((_DWORD *)i + 2) == 6 )
      updated = UpdateNamespaceUriItem(i);
  }
  return (unsigned int)updated;
}
