/*
 * XREFs of ?ndisPcwMatchInstance@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KPEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?ndisPcwGetReferencesForConsumer@@YAJW4_NDIS_COUNTER_SET_ID@@PEAU_PCW_COUNTER_INFORMATION@@PEAU_NDIS_PCW_CONSUMER_BLOCK@@@Z
 * Callees:
 *     ?ndisPcwGetInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@KPEAU_UNICODE_STRING@@@Z
 *     ?ndisWildCardStringMatch@@YAEPEBU_UNICODE_STRING@@0E@Z
 *     ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     __security_check_cookie
 */

bool __fastcall ndisPcwMatchInstance(
        struct _NDIS_MINIPORT_BLOCK *a1,
        const wchar_t *a2,
        const struct _UNICODE_STRING *a3)
{
  int v4; // edi
  char v6; // r8
  char v7; // r8
  ULONG v8; // r8d
  char v9; // r8
  struct _UNICODE_STRING v11; // [rsp+20h] [rbp-E0h] BYREF
  char v12; // [rsp+30h] [rbp-D0h] BYREF

  *(_QWORD *)&v11.Length = 33685504LL;
  v4 = (int)a2;
  v11.Buffer = (wchar_t *)&v12;
  if ( (int)ndisPcwGetInstanceName(a1, a2, &v11) >= 0 )
  {
    if ( ndisWildCardStringMatch(a3, &v11, v6) )
    {
      return 1;
    }
    if ( !v4 )
    {
      v11.Length = 0;
      if ( (int)ndisPcwGetInstanceName(a1, (const wchar_t *)0xFFF, &v11) >= 0 )
      {
        if ( !ndisWildCardStringMatch(a3, &v11, v7) )
        {
          v11.Length = 0;
          if ( (int)RtlUnicodeStringCopy(&v11, &ndisPcwSystemTotalInstanceName, v8) >= 0 )
          {
            return ndisWildCardStringMatch(a3, &v11, v9);
          }
          return 0;
        }
        return 1;
      }
    }
  }
  return 0;
}
