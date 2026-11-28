/*
 * XREFs of sub_180058894 @ 0x180058894
 * Callers:
 *     IsDBCSLeadByteEx @ 0x180003D00 (IsDBCSLeadByteEx.c)
 *     GetCPInfoExW @ 0x180058200 (GetCPInfoExW.c)
 *     GetCPInfo @ 0x180058770 (GetCPInfo.c)
 * Callees:
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x1800413D0 (GetCPHashNode.c)
 *     sub_1801451BC @ 0x1801451BC (sub_1801451BC.c)
 */

__int64 __fastcall sub_180058894(ULONG *a1)
{
  __int64 v1; // rbx
  int v3; // eax
  ULONG v4; // ecx
  LCID *v6; // rax
  unsigned int v7; // ecx
  ULONG v8; // eax
  LCID CurrentLocale; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( *a1 != 3 )
    goto LABEL_2;
  v3 = dword_180381014;
  if ( dword_180381014 != 65001 )
  {
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v6 = NlsValidateLocale(&CurrentLocale, 0);
    if ( !v6 || (v7 = *(unsigned __int16 *)(*((_QWORD *)v6 + 5) + 110LL), *a1 = v7, v7 > 3) )
    {
LABEL_2:
      v3 = dword_180381014;
      goto LABEL_3;
    }
    v3 = dword_180381014;
  }
  *a1 = 65001;
LABEL_3:
  v4 = *a1;
  if ( !*a1 )
  {
    *a1 = v3;
    return qword_180383BC8;
  }
  if ( v4 == v3 )
    return qword_180383BC8;
  if ( v4 == 65001 )
    return v1;
  if ( v4 == 1 )
  {
    *a1 = dword_180381010;
    return qword_180383BE8;
  }
  if ( v4 == dword_180381010 )
    return qword_180383BE8;
  if ( v4 != 42 )
  {
    if ( v4 == 2 )
    {
      v8 = sub_1801451BC();
      v1 = qword_1803836E8;
      *a1 = v8;
    }
    else if ( !(unsigned int)GetCPHashNode(v4, &v10) )
    {
      return v10;
    }
  }
  return v1;
}
