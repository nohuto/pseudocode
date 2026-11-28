/*
 * XREFs of sub_18005CA90 @ 0x18005CA90
 * Callers:
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     sub_18003667C @ 0x18003667C (sub_18003667C.c)
 *     sub_180036D80 @ 0x180036D80 (sub_180036D80.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_180039B10 @ 0x180039B10 (sub_180039B10.c)
 *     sub_180039F64 @ 0x180039F64 (sub_180039F64.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     sub_1800363AC @ 0x1800363AC (sub_1800363AC.c)
 *     sub_18005CC0C @ 0x18005CC0C (sub_18005CC0C.c)
 *     sub_18005CCAC @ 0x18005CCAC (sub_18005CCAC.c)
 *     sub_18005D328 @ 0x18005D328 (sub_18005D328.c)
 */

void __fastcall sub_18005CA90(__int64 a1, unsigned int a2)
{
  bool v4; // zf
  HANDLE v5; // rbx
  __int64 v6; // rbx
  int v7; // eax
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_WORD *)(a1 + 1684) != 3 )
    RtlAcquireSRWLockExclusive(&stru_180383BD0);
  if ( *(_WORD *)(a1 + 1684) != 3 && !*(_WORD *)(a1 + 1686) )
    goto LABEL_17;
  v4 = *(_WORD *)(a1 + 1684) == 1;
  *(_WORD *)(a1 + 1686) = 2;
  if ( !v4 || (v7 = sub_18005D328((void *)(a1 + 24)), *(_WORD *)(a1 + 1684) != 1) || v7 < 0 )
  {
    Handle = 0LL;
    sub_18005CC0C(&Handle, a1);
    v5 = Handle;
    sub_18005CCAC(a1 + 24, Handle, a2);
    if ( *(_WORD *)(a1 + 1684) == 3 )
    {
      if ( v5 )
        NtClose(v5);
    }
  }
  if ( *(_WORD *)(a1 + 24) == 0xFFFF )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  else
  {
    v6 = qword_1803836C0;
    _InterlockedExchange64((volatile __int64 *)(a1 + 16), GetNamedLocaleHashNode((_WORD *)(a1 + 26), 0));
    if ( !v6 && qword_1803836C0 )
      qword_1803836C0 = 0LL;
  }
  if ( !*(_QWORD *)(a1 + 16) )
    *(_QWORD *)(a1 + 16) = sub_1800363AC();
  _InterlockedCompareExchange16((volatile signed __int16 *)(a1 + 1686), 0, 2);
  if ( *(_WORD *)(a1 + 1684) != 3 )
LABEL_17:
    RtlReleaseSRWLockExclusive(&stru_180383BD0);
}
