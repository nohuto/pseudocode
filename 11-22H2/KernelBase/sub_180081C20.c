/*
 * XREFs of sub_180081C20 @ 0x180081C20
 * Callers:
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     sub_1800365C0 @ 0x1800365C0 (sub_1800365C0.c)
 *     sub_180040B8C @ 0x180040B8C (sub_180040B8C.c)
 *     sub_180040BD4 @ 0x180040BD4 (sub_180040BD4.c)
 *     sub_180081D58 @ 0x180081D58 (sub_180081D58.c)
 *     sub_180081D80 @ 0x180081D80 (sub_180081D80.c)
 *     sub_180081E18 @ 0x180081E18 (sub_180081E18.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int16 **__fastcall sub_180081C20(unsigned __int16 *a1, _OWORD *a2)
{
  _OWORD *v4; // rax
  _OWORD *v5; // rbx
  __int64 v6; // rax
  int v7; // eax
  _QWORD *v8; // rdi
  __int64 v9; // rax
  _WORD *v10; // rdi
  __int64 NamedLocaleHashNode; // rax
  unsigned __int16 v13; // [rsp+20h] [rbp-18h] BYREF

  v4 = sub_180040B8C(4096);
  v5 = v4;
  if ( !v4 )
    return 0LL;
  *v4 = *a2;
  v4[1] = a2[1];
  v4[2] = a2[2];
  v4[3] = a2[3];
  v4[4] = a2[4];
  v4[5] = a2[5];
  v4[6] = a2[6];
  *(_DWORD *)v4 = sub_180081D58(a1);
  *((_WORD *)v5 + 40) = 4096;
  *((_DWORD *)v5 + 19) = 65538;
  if ( !(unsigned int)sub_180081E18(v5, a1) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    return 0LL;
  }
  v6 = *((_QWORD *)v5 + 2);
  *((_QWORD *)v5 + 4) = v6;
  *((_QWORD *)v5 + 1) = v6;
  v7 = sub_180081D80(a1, &v13);
  v8 = (_QWORD *)qword_1803836E0;
  if ( v7 )
  {
    if ( !(unsigned int)sub_1800365C0(
                          &v13,
                          (unsigned __int16 *)(*((_QWORD *)v5 + 8)
                                             + 2LL
                                             + 2LL * *(unsigned int *)(*((_QWORD *)v5 + 7) + 156LL)),
                          3,
                          1) )
      goto LABEL_6;
    *((_QWORD *)v5 + 7) = v8[7];
    v9 = v8[8];
    *((_DWORD *)v5 + 19) |= 0x40000u;
  }
  else
  {
    *((_QWORD *)v5 + 7) = *(_QWORD *)(qword_1803836E0 + 56);
    v9 = v8[8];
    *((_DWORD *)v5 + 19) |= 0x40010u;
  }
  *((_QWORD *)v5 + 8) = v9;
LABEL_6:
  if ( *((_QWORD *)v5 + 5) == v8[5] )
    *((_DWORD *)v5 + 19) |= 0x20000u;
  v10 = (_WORD *)qword_180384E08;
  if ( !qword_180384E08
    || !(unsigned int)sub_1800365C0(a1, (unsigned __int16 *)qword_180384E08, 85, 1)
    || (NamedLocaleHashNode = GetNamedLocaleHashNode(v10, 1), (*((_QWORD *)v5 + 13) = NamedLocaleHashNode) == 0LL) )
  {
    *((_QWORD *)v5 + 13) = v5;
  }
  return sub_180040BD4((__int16 **)v5);
}
