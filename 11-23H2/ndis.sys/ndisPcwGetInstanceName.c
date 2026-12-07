/*
 * XREFs of ?ndisPcwGetInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@KPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?ndisPcwGetMiniportDataBlockInternal@@YAPEAU_NDIS_PCW_DATA_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPcwMatchInstance@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KPEBU_UNICODE_STRING@@@Z
 * Callees:
 *     ?RtlUnicodeStringCat@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     ?RtlUnicodeStringCopyString@@YAJPEAU_UNICODE_STRING@@PEB_W@Z
 *     ?RtlUnicodeStringPrintf@@YAJPEAU_UNICODE_STRING@@PEB_WZZ
 */

__int64 __fastcall ndisPcwGetInstanceName(
        struct _NDIS_MINIPORT_BLOCK *a1,
        const wchar_t *a2,
        struct _UNICODE_STRING *a3)
{
  __int64 result; // rax
  ULONG v6; // r8d
  _UNICODE_STRING *pModifiedInstanceName; // rdx

  if ( (_DWORD)a2 == -2 )
  {
    return RtlUnicodeStringCopy(a3, &ndisPcwSystemTotalInstanceName, (ULONG)a3);
  }
  if ( (_DWORD)a2 == 4095 )
  {
    result = RtlUnicodeStringCopyString(a3, a2);
  }
  else
  {
    result = RtlUnicodeStringPrintf(a3, L"%u, ", (unsigned int)a2);
  }
  if ( (int)result >= 0 )
  {
    pModifiedInstanceName = a1->pModifiedInstanceName;
    if ( !pModifiedInstanceName )
    {
      pModifiedInstanceName = a1->pAdapterInstanceName;
    }
    return RtlUnicodeStringCat(a3, pModifiedInstanceName, v6);
  }
  return result;
}
