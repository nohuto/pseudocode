/*
 * XREFs of ?RenderCustom@JsonRenderer@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x1802E2480
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x1800B1540 (-GetAppendPointer@-$PodVector@D@JsonInternal@@QEAAPEADI@Z.c)
 *     _snprintf @ 0x180169894 (_snprintf.c)
 */

__int64 __fastcall JsonRenderer::RenderCustom(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rsi
  char *AppendPointer; // rdi
  unsigned int v6; // eax
  __int64 result; // rax

  v3 = (_DWORD *)(a1 + 8);
  AppendPointer = (char *)JsonInternal::PodVector<char>::GetAppendPointer(a1 + 8, 0x20u);
  v6 = snprintf(
         AppendPointer,
         0x20uLL,
         "\"Custom#%u\"",
         *(unsigned __int8 *)(**(_QWORD **)a3 + 4LL * *(unsigned int *)(a3 + 8) + 7));
  if ( v6 > 0x20 )
    v6 = 32;
  result = (unsigned int)AppendPointer + v6 - *v3;
  v3[2] = result;
  return result;
}
