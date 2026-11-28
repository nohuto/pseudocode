/*
 * XREFs of ?Save@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@@Z @ 0x18031ECDC
 * Callers:
 *     ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x18031ED8C (-WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     Stream_WriteStringW @ 0x1801A3CDE (Stream_WriteStringW.c)
 */

int __fastcall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Save(HDSA *a1, IStream *a2)
{
  HDSA v2; // rax
  int result; // eax
  int i; // ebx
  __int64 *ItemPtr; // rbp
  int pv; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a1;
  if ( *a1 )
    LODWORD(v2) = *(_DWORD *)v2;
  pv = (int)v2;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0 && i < pv; ++i )
  {
    ItemPtr = (__int64 *)DSA_GetItemPtr(*a1, i);
    result = Stream_WriteStringW((__int64)a2, ItemPtr[2]);
    if ( result >= 0 )
      result = IStream_Write(a2, ItemPtr, 0xCu);
  }
  return result;
}
