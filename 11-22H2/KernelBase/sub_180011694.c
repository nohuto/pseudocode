/*
 * XREFs of sub_180011694 @ 0x180011694
 * Callers:
 *     sub_180011650 @ 0x180011650 (sub_180011650.c)
 *     FindNLSStringEx @ 0x180033910 (FindNLSStringEx.c)
 *     CompareStringEx @ 0x180033D60 (CompareStringEx.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 * Callees:
 *     sub_180011774 @ 0x180011774 (sub_180011774.c)
 *     sub_1800117A8 @ 0x1800117A8 (sub_1800117A8.c)
 *     sub_1800118A0 @ 0x1800118A0 (sub_1800118A0.c)
 *     sub_1800118D4 @ 0x1800118D4 (sub_1800118D4.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18014B0F4 @ 0x18014B0F4 (sub_18014B0F4.c)
 */

__int64 __fastcall sub_180011694(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 NamedLocaleHashNode; // rbx
  __int64 v7; // rax
  void *v8; // rbx
  __int64 v9; // rsi
  __int64 v11; // rax

  NamedLocaleHashNode = 0LL;
  if ( a1 )
    NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0LL);
  if ( (unsigned int)sub_180011774(a2) || (unsigned int)(*(_DWORD *)(a2 + 4) - 393728) <= 0xFEF9FDFF )
  {
    if ( NamedLocaleHashNode )
      NamedLocaleHashNode = *(_QWORD *)(NamedLocaleHashNode + 32);
  }
  else
  {
    if ( !NamedLocaleHashNode )
      return 0LL;
    NamedLocaleHashNode = *(_QWORD *)(*(_QWORD *)(NamedLocaleHashNode + 104) + 32LL);
  }
  if ( (unsigned int)sub_180011774(a2) )
    v7 = sub_18014B0F4();
  else
    v7 = sub_1800117A8(NamedLocaleHashNode, a2);
  v8 = (void *)v7;
  if ( !v7 || a1 && (int)sub_180022D30(v7 + 16, 85LL, a1) < 0 )
    return 0LL;
  v9 = sub_1800118D4(v8, a3, a1 != 0);
  if ( (void *)v9 != v8 )
  {
    if ( (unsigned int)sub_180011774(a2) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    }
    else
    {
      v11 = sub_1800118A0(a2);
      if ( v11 )
        (*(void (__fastcall **)(void *))(v11 + 24))(v8);
    }
  }
  return v9;
}
