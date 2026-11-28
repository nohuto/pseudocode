/*
 * XREFs of ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x18027DC68
 * Callers:
 *     ?GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x18027DE30 (-GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropert.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall CPropVariant::GetString(CPropVariant *this)
{
  const WCHAR *result; // rax

  if ( *(_WORD *)this == 31 )
    return (const WCHAR *)*((_QWORD *)this + 1);
  result = &pszDefault;
  if ( *((_QWORD *)this + 1) )
    return (const WCHAR *)*((_QWORD *)this + 1);
  return result;
}
