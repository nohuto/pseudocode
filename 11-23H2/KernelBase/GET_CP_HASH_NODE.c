/*
 * XREFs of GET_CP_HASH_NODE @ 0x180058784
 * Callers:
 *     IsDBCSLeadByteEx @ 0x180003D00 (IsDBCSLeadByteEx.c)
 *     GetCPInfoExW @ 0x1800580F0 (GetCPInfoExW.c)
 *     GetCPInfo @ 0x180058660 (GetCPInfo.c)
 * Callees:
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x1800412C0 (GetCPHashNode.c)
 *     GetMacCodePage @ 0x18013DAAC (GetMacCodePage.c)
 */

__int64 __fastcall GET_CP_HASH_NODE(ULONG *a1)
{
  __int64 v1; // rbx
  int v3; // eax
  ULONG v4; // ecx
  LCID *v6; // rax
  unsigned int v7; // ecx
  ULONG MacCodePage; // eax
  LCID CurrentLocale; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( *a1 != 3 )
    goto LABEL_2;
  v3 = gAnsiCodePage;
  if ( gAnsiCodePage != 65001 )
  {
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v6 = NlsValidateLocale(&CurrentLocale, 0);
    if ( !v6 || (v7 = *(unsigned __int16 *)(*((_QWORD *)v6 + 5) + 110LL), *a1 = v7, v7 > 3) )
    {
LABEL_2:
      v3 = gAnsiCodePage;
      goto LABEL_3;
    }
    v3 = gAnsiCodePage;
  }
  *a1 = 65001;
LABEL_3:
  v4 = *a1;
  if ( !*a1 )
  {
    *a1 = v3;
    return gpACPHashN;
  }
  if ( v4 == v3 )
    return gpACPHashN;
  if ( v4 == 65001 )
    return v1;
  if ( v4 == 1 )
  {
    *a1 = gOemCodePage;
    return gpOEMCPHashN;
  }
  if ( v4 == gOemCodePage )
    return gpOEMCPHashN;
  if ( v4 != 42 )
  {
    if ( v4 == 2 )
    {
      MacCodePage = GetMacCodePage();
      v1 = gpMACCPHashN;
      *a1 = MacCodePage;
    }
    else if ( !(unsigned int)GetCPHashNode(v4, &v10) )
    {
      return v10;
    }
  }
  return v1;
}
