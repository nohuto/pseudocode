/*
 * XREFs of PssWalkMarkerCreate @ 0x18010FF90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PssWalkMarkerCreate(__int64 (__fastcall **a1)(_QWORD, __int64), __int64 *a2)
{
  __int64 (__fastcall **v2)(_QWORD, __int64); // rbx
  __int64 v4; // rax

  v2 = a1;
  if ( !a1 )
    v2 = (__int64 (__fastcall **)(_QWORD, __int64))&unk_1801AE2E0;
  *a2 = 0LL;
  v4 = v2[1](*v2, 32LL);
  if ( !v4 )
    return 8LL;
  *(_QWORD *)(v4 + 4) = 0LL;
  *(_QWORD *)(v4 + 12) = 0LL;
  *(_DWORD *)(v4 + 20) = 0;
  *(_DWORD *)v4 = 1297568592;
  *(_QWORD *)(v4 + 24) = v2;
  *a2 = v4;
  return 0LL;
}
