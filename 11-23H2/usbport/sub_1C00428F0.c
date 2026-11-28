/*
 * XREFs of sub_1C00428F0 @ 0x1C00428F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C003586C @ 0x1C003586C (sub_1C003586C.c)
 */

__int64 __fastcall sub_1C00428F0(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // rdx
  int v4; // eax
  unsigned int v5; // ecx

  v1 = *(_QWORD *)(a1 + 968);
  v2 = *(_QWORD *)(v1 + 64);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v3 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_QWORD *)(v3 + 8) = 0LL;
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 0LL;
    *(_DWORD *)v3 = 1633121394;
  }
  v4 = sub_1C003586C(v1, 1);
  v5 = 2009;
  if ( v4 < 0 )
    return 2005;
  return v5;
}
