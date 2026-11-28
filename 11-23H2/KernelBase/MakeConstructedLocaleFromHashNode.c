/*
 * XREFs of MakeConstructedLocaleFromHashNode @ 0x180081B10
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180040184 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     NlsCompareLocaleNames @ 0x1800365C0 (NlsCompareLocaleNames.c)
 *     CreateLocaleHashNode @ 0x180040A7C (CreateLocaleHashNode.c)
 *     InsertLocaleHashNode @ 0x180040AC4 (InsertLocaleHashNode.c)
 *     GetTransientLCID @ 0x180081C48 (GetTransientLCID.c)
 *     GetRegionName @ 0x180081C70 (GetRegionName.c)
 *     CopyLocaleNames @ 0x180081D08 (CopyLocaleNames.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int16 **__fastcall MakeConstructedLocaleFromHashNode(unsigned __int16 *a1, _OWORD *a2)
{
  _OWORD *LocaleHashNode; // rax
  _OWORD *v5; // rbx
  __int64 v6; // rax
  int RegionName; // eax
  _QWORD *v8; // rdi
  __int64 v9; // rax
  const wchar_t *v10; // rdi
  __int64 NamedLocaleHashNode; // rax
  unsigned __int16 v13; // [rsp+20h] [rbp-18h] BYREF

  LocaleHashNode = CreateLocaleHashNode(4096);
  v5 = LocaleHashNode;
  if ( !LocaleHashNode )
    return 0LL;
  *LocaleHashNode = *a2;
  LocaleHashNode[1] = a2[1];
  LocaleHashNode[2] = a2[2];
  LocaleHashNode[3] = a2[3];
  LocaleHashNode[4] = a2[4];
  LocaleHashNode[5] = a2[5];
  LocaleHashNode[6] = a2[6];
  *(_DWORD *)LocaleHashNode = GetTransientLCID(a1);
  *((_WORD *)v5 + 40) = 4096;
  *((_DWORD *)v5 + 19) = 65538;
  if ( !(unsigned int)CopyLocaleNames(v5, a1) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    return 0LL;
  }
  v6 = *((_QWORD *)v5 + 2);
  *((_QWORD *)v5 + 4) = v6;
  *((_QWORD *)v5 + 1) = v6;
  RegionName = GetRegionName(a1, &v13);
  v8 = (_QWORD *)gpInvLocHashN;
  if ( RegionName )
  {
    if ( !(unsigned int)NlsCompareLocaleNames(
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
    *((_QWORD *)v5 + 7) = *(_QWORD *)(gpInvLocHashN + 56);
    v9 = v8[8];
    *((_DWORD *)v5 + 19) |= 0x40010u;
  }
  *((_QWORD *)v5 + 8) = v9;
LABEL_6:
  if ( *((_QWORD *)v5 + 5) == v8[5] )
    *((_DWORD *)v5 + 19) |= 0x20000u;
  v10 = (const wchar_t *)g_pszTransientSpecific;
  if ( !g_pszTransientSpecific
    || !(unsigned int)NlsCompareLocaleNames(a1, (unsigned __int16 *)g_pszTransientSpecific, 85, 1)
    || (NamedLocaleHashNode = GetNamedLocaleHashNode(v10, 1), (*((_QWORD *)v5 + 13) = NamedLocaleHashNode) == 0LL) )
  {
    *((_QWORD *)v5 + 13) = v5;
  }
  return InsertLocaleHashNode((__int16 **)v5);
}
