/*
 * XREFs of sub_180148C18 @ 0x180148C18
 * Callers:
 *     sub_180145A88 @ 0x180145A88 (sub_180145A88.c)
 * Callees:
 *     sub_18003ED08 @ 0x18003ED08 (sub_18003ED08.c)
 *     sub_1800406EC @ 0x1800406EC (sub_1800406EC.c)
 *     sub_180043EBC @ 0x180043EBC (sub_180043EBC.c)
 *     GetSystemDirectoryW @ 0x18006DA30 (GetSystemDirectoryW.c)
 *     sub_180084374 @ 0x180084374 (sub_180084374.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

int __fastcall sub_180148C18(ULONG a1, WCHAR *a2)
{
  int result; // eax
  int v5; // ebx
  unsigned int *v6; // rdi
  __int64 v7; // [rsp+30h] [rbp-2C8h] BYREF
  PVOID P; // [rsp+38h] [rbp-2C0h] BYREF
  WCHAR v9[64]; // [rsp+40h] [rbp-2B8h] BYREF
  char v10; // [rsp+C0h] [rbp-238h] BYREF

  LODWORD(v7) = 0;
  if ( !(unsigned int)sub_180084374() )
    return 1009;
  result = sub_18003ED08(a1, 0xAu, 0, v9, 0x40u);
  if ( result >= 0 )
  {
    P = &v10;
    result = sub_1800406EC(qword_180383BC0, v9, &P, 0x214u, 1, &v7);
    v5 = result;
    if ( result >= 0 )
    {
      v6 = (unsigned int *)P;
      if ( *((_DWORD *)P + 3) <= 2u )
      {
        v5 = 87;
      }
      else if ( !GetSystemDirectoryW(a2, 0x200u)
             || (int)sub_180043EBC(a2, 512LL, (__int64)L"\\") < 0
             || (int)sub_180043EBC(a2, 512LL, (__int64)v6 + v6[2]) < 0 )
      {
        v5 = 122;
      }
      if ( (_DWORD)v7 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return v5;
    }
  }
  return result;
}
