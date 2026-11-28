/*
 * XREFs of sub_18005CC0C @ 0x18005CC0C
 * Callers:
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_180039B10 @ 0x180039B10 (sub_180039B10.c)
 *     sub_18005CA90 @ 0x18005CA90 (sub_18005CA90.c)
 * Callees:
 *     sub_18005D084 @ 0x18005D084 (sub_18005D084.c)
 */

__int64 __fastcall sub_18005CC0C(_QWORD *a1, HANDLE *a2)
{
  unsigned int v3; // edi
  HANDLE v4; // rbx
  HANDLE Handle; // [rsp+30h] [rbp+8h] BYREF

  Handle = 0LL;
  if ( a2 != &qword_180382D40 )
  {
    v3 = sub_18005D084(&Handle, 0x20019u);
LABEL_3:
    v4 = Handle;
    goto LABEL_4;
  }
  if ( qword_180382D40 )
  {
    v4 = qword_180382D40;
    v3 = 1;
    goto LABEL_4;
  }
  v3 = sub_18005D084(&Handle, 0x20019u);
  if ( !v3 )
    goto LABEL_3;
  v4 = (HANDLE)_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180382D40, (signed __int64)Handle, 0LL);
  if ( !v4 )
    goto LABEL_3;
  if ( Handle )
    NtClose(Handle);
LABEL_4:
  *a1 = v4;
  return v3;
}
