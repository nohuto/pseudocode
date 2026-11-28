/*
 * XREFs of sub_1800653C4 @ 0x1800653C4
 * Callers:
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 *     RegisterApplicationRestart @ 0x1800648D0 (RegisterApplicationRestart.c)
 *     sub_18016C64C @ 0x18016C64C (sub_18016C64C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800653C4(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rax
  int v3; // r8d

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
    v3 = 2 * v2 + 2;
  }
  else
  {
    a2 = &localAppDataRelativePath;
    v3 = 2;
  }
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = v3;
  *(_DWORD *)(a1 + 12) = 0;
}
