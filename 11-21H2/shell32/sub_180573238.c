/*
 * XREFs of sub_180573238 @ 0x180573238
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180573238(CIncludeInLibrary *a1)
{
  char v1; // cf
  char v2; // of
  __int64 v3; // rax
  char v4; // t0

  if ( !v2 )
    JUMPOUT(0x1805731E5LL);
  LOBYTE(v3) = v3 - (v1 + 88);
  v4 = (char)a1;
  LOBYTE(a1) = *(_BYTE *)(v3 - 67);
  *(_BYTE *)(v3 - 67) = v4;
  return CIncludeInLibrary::OnDestroy(a1);
}
