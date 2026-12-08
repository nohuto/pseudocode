/*
 * XREFs of ?AddItem@?$CStringHashTable@PEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBGAEBQEAUNewMenuEntry@@@Z
 * Callers:
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::AddItem(
        __int64 a1,
        LPCWSTR *a2,
        _QWORD *a3)
{
  int updated; // ebx
  HSTRING_HEADER pv; // [rsp+30h] [rbp-18h] BYREF

  pv.Reserved.Reserved1 = 0LL;
  updated = SHStrDupW(*a2, (LPWSTR *)&pv);
  if ( updated >= 0 )
  {
    updated = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                a1,
                1,
                &pv,
                (HSTRING_HEADER *)a3);
    if ( updated < 0 )
    {
      CoTaskMemFree(pv.Reserved.Reserved1);
    }
  }
  return (unsigned int)updated;
}
