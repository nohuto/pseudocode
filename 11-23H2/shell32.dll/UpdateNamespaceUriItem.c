/*
 * XREFs of ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z
 * Callers:
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z
 * Callees:
 *     ?FindNamespaceUriItem@@YAPEBUXMLPROP_ITEM@@PEBGPEBU1@@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z
 *     __security_check_cookie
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
    {
      updated = UpdateNamespaceUriItem(i);
    }
  }
  return (unsigned int)updated;
}
