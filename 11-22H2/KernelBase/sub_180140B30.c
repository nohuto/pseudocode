/*
 * XREFs of sub_180140B30 @ 0x180140B30
 * Callers:
 *     sub_18013F598 @ 0x18013F598 (sub_18013F598.c)
 *     sub_180140B6C @ 0x180140B6C (sub_180140B6C.c)
 *     sub_180149160 @ 0x180149160 (sub_180149160.c)
 * Callees:
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_18013DB54 @ 0x18013DB54 (sub_18013DB54.c)
 *     sub_18013F510 @ 0x18013F510 (sub_18013F510.c)
 *     sub_18014908C @ 0x18014908C (sub_18014908C.c)
 */

__int64 __fastcall sub_180140B30(const WCHAR *a1, void *a2, int a3)
{
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // ebx
  HANDLE *v8; // rax

  if ( a2 && a3 )
    v3 = sub_18013F510(a1, a2, a3);
  else
    v3 = sub_18013DB54(a1);
  v7 = v3;
  v8 = sub_180039910(v5, v4, v6);
  sub_18014908C(v8);
  return v7;
}
