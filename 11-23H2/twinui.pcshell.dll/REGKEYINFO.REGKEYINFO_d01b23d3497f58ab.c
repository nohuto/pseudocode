/*
 * XREFs of ??0REGKEYINFO@@QEAA@PEAUHKEY__@@PEBGW4StartupAppLocation@@1@Z
 * Callers:
 *     ??0StartupAppMonitor@@QEAA@XZ
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall REGKEYINFO::REGKEYINFO(__int64 a1, __int64 a2, _WORD *a3, int a4, _WORD *Src)
{
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r8

  v8 = a1 + 8;
  *(_QWORD *)v8 = 0LL;
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_QWORD *)(v8 + 24) = 7LL;
  *(_WORD *)v8 = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 7LL;
  *(_WORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)a1 = a2;
  v9 = -1LL;
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( a3[v10] );
  std::wstring::assign((void **)v8, a3, v10);
  *(_DWORD *)(a1 + 40) = a4;
  do
  {
    ++v9;
  }
  while ( Src[v9] );
  std::wstring::assign((void **)(a1 + 48), Src, v9);
  return a1;
}
