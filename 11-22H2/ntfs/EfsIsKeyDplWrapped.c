/*
 * XREFs of EfsIsKeyDplWrapped @ 0x1C02A4B34
 * Callers:
 *     EfsOpenFile @ 0x1C02A50E0 (EfsOpenFile.c)
 * Callees:
 *     <none>
 */

bool __fastcall EfsIsKeyDplWrapped(__int64 **a1)
{
  __int64 v1; // rcx
  int v2; // eax

  v1 = **a1;
  v2 = *(_DWORD *)(v1 + 4);
  return (v2 == 26126 || v2 == 26128 || v2 == 536897040 || v2 == 1073767952)
      && *(_DWORD *)(v1 + 80) == 1
      && *(_DWORD *)(v1 + 100)
      && *(_QWORD *)(v1 + 88) == -1LL;
}
