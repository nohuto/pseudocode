/*
 * XREFs of sub_18005C650 @ 0x18005C650
 * Callers:
 *     sub_1800592F8 @ 0x1800592F8 (sub_1800592F8.c)
 *     sub_18005C5F8 @ 0x18005C5F8 (sub_18005C5F8.c)
 *     PathStripPathA @ 0x1800FCFD0 (PathStripPathA.c)
 *     sub_180138CF0 @ 0x180138CF0 (sub_180138CF0.c)
 *     sub_18014CB98 @ 0x18014CB98 (sub_18014CB98.c)
 *     sub_18014CF18 @ 0x18014CF18 (sub_18014CF18.c)
 *     sub_18014D428 @ 0x18014D428 (sub_18014D428.c)
 *     sub_18014D654 @ 0x18014D654 (sub_18014D654.c)
 *     PathRemoveBlanksA @ 0x18014DA30 (PathRemoveBlanksA.c)
 *     SHExpandEnvironmentStringsA @ 0x18014DB50 (SHExpandEnvironmentStringsA.c)
 *     PathAddExtensionA @ 0x18014DC60 (PathAddExtensionA.c)
 *     PathRelativePathToA @ 0x18014E0F0 (PathRelativePathToA.c)
 *     PathRenameExtensionA @ 0x18014E330 (PathRenameExtensionA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005C650(_BYTE *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r8
  char v5; // al
  _BYTE *v6; // rax
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v3 = 2147483646 - a2;
    v4 = a3 - (_QWORD)a1;
    do
    {
      if ( !(v3 + a2) )
        break;
      v5 = a1[v4];
      if ( !v5 )
        break;
      *a1++ = v5;
      --a2;
    }
    while ( a2 );
    v6 = a1 - 1;
    if ( a2 )
      v6 = a1;
    *v6 = 0;
    return a2 == 0 ? 0x8007007A : 0;
  }
  return result;
}
