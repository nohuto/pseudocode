/*
 * XREFs of sub_1800232A0 @ 0x1800232A0
 * Callers:
 *     sub_1800230C8 @ 0x1800230C8 (sub_1800230C8.c)
 *     sub_18005B4B0 @ 0x18005B4B0 (sub_18005B4B0.c)
 * Callees:
 *     sub_1800232E8 @ 0x1800232E8 (sub_1800232E8.c)
 */

void __fastcall sub_1800232A0(const WCHAR **a1, __int64 a2)
{
  const WCHAR *v2; // rcx
  _WORD *v4; // rax

  v2 = *a1;
  if ( *v2 && (*(_BYTE *)a2 & 1) == 0 )
  {
    v4 = (_WORD *)sub_1800232E8(v2);
    if ( v4 )
    {
      *v4 = 0;
      *(_QWORD *)(a2 + 72) = v4 + 1;
    }
  }
}
