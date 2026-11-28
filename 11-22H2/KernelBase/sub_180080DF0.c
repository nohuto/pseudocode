/*
 * XREFs of sub_180080DF0 @ 0x180080DF0
 * Callers:
 *     sub_180042A20 @ 0x180042A20 (sub_180042A20.c)
 * Callees:
 *     sub_18003E9C4 @ 0x18003E9C4 (sub_18003E9C4.c)
 *     sub_180041CE4 @ 0x180041CE4 (sub_180041CE4.c)
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     sub_18004398C @ 0x18004398C (sub_18004398C.c)
 *     sub_180068168 @ 0x180068168 (sub_180068168.c)
 *     sub_1800739D4 @ 0x1800739D4 (sub_1800739D4.c)
 *     sub_180138238 @ 0x180138238 (sub_180138238.c)
 *     sub_180138444 @ 0x180138444 (sub_180138444.c)
 *     sub_18013885C @ 0x18013885C (sub_18013885C.c)
 */

char __fastcall sub_180080DF0(void *a1)
{
  int v1; // eax
  HANDLE *v2; // rbx
  __int64 v3; // r8
  HANDLE ProcessHeap; // rax
  void *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  LOBYTE(v1) = sub_180041CE4();
  if ( (_BYTE)v1 )
  {
    v2 = (HANDLE *)xmmword_180383988;
    byte_180383978 = 0;
    if ( xmmword_180383988 )
    {
      if ( sub_180041CE4() )
      {
        v1 = --*(_DWORD *)v2;
        if ( !*(_DWORD *)v2 )
          LOBYTE(v1) = sub_1800739D4((__int64)(v2 + 4));
      }
      else
      {
        sub_18004398C(v2 + 1, &v6, v3, 0xFFFFFFFF);
        v1 = --*(_DWORD *)v2;
        if ( !*(_DWORD *)v2 )
        {
          sub_18013885C(v2 + 2);
          sub_180068168(&v6, 0LL);
          sub_180138238(v2);
          ProcessHeap = GetProcessHeap();
          LOBYTE(v1) = RtlFreeHeap(ProcessHeap, 0, v2);
        }
        if ( v6 )
          LOBYTE(v1) = sub_18003E9C4(v6);
      }
    }
  }
  else
  {
    LOBYTE(v1) = sub_180138444(&byte_180383978);
  }
  return v1;
}
