/*
 * XREFs of ?_InitSource@CAssocPerceivedElement@@MEAAJXZ @ 0x1802B44F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z @ 0x180047470 (-_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_OpenStaticSource@@YAJPEBUSTATICKEY_@@PEBGPEAPEAUIQuerySource@@@Z @ 0x18053C6DC (-_OpenStaticSource@@YAJPEBUSTATICKEY_@@PEBGPEAPEAUIQuerySource@@@Z.c)
 */

__int64 __fastcall CAssocPerceivedElement::_InitSource(CAssocPerceivedElement *this)
{
  const WCHAR *v2; // rbx
  const WCHAR *ExtensionW; // rsi
  __int64 v4; // rax
  HRESULT PerceivedType; // ebx
  const unsigned __int16 *v6; // r8
  HKEY v7; // rcx
  PWSTR ppszType; // [rsp+20h] [rbp-28h] BYREF
  PERCEIVEDFLAG pflag; // [rsp+28h] [rbp-20h] BYREF
  PERCEIVED ptype; // [rsp+2Ch] [rbp-1Ch] BYREF

  v2 = L".cmd";
  ExtensionW = PathFindExtensionW(*((LPCWSTR *)this + 6));
  do
  {
    if ( !lstrcmpiW(ExtensionW, v2) )
      return (unsigned int)_OpenStaticSource(
                             (const struct STATICKEY_ *)&unk_1806E2520,
                             L"exefile",
                             (struct IQuerySource **)this + 3);
    v4 = -1LL;
    do
      ++v4;
    while ( v2[v4] );
    v2 += v4 + 1;
  }
  while ( *v2 );
  PerceivedType = AssocGetPerceivedType(*((PCWSTR *)this + 6), &ptype, &pflag, &ppszType);
  if ( PerceivedType >= 0 )
  {
    v6 = ppszType;
    v7 = (HKEY)*((_QWORD *)this + 7);
    *((_BYTE *)this + 200) = (pflag & 4) == 0;
    PerceivedType = _QuerySourceCreateFromKey2(v7, L"SystemFileAssociations", v6, (struct IQuerySource **)this + 3);
    CoTaskMemFree(ppszType);
  }
  return (unsigned int)PerceivedType;
}
