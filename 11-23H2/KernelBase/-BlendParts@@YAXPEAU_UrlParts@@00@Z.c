/*
 * XREFs of ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x18012D504
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18005B800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z @ 0x18012D664 (-BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z.c)
 */

void __fastcall BlendParts(struct _UrlParts *a1, const WCHAR **a2, struct _UrlParts *a3)
{
  const WCHAR *v6; // rcx
  int v7; // edx
  const WCHAR *v8; // rdx
  __int64 v9; // rax
  const WCHAR *v10; // rdx
  const WCHAR *v11; // rcx
  const WCHAR *v12; // rdx
  const WCHAR *v13; // rcx
  const WCHAR *v14; // rdx

  memset_0(a3, 0, 0x50uLL);
  v6 = (const WCHAR *)*((_QWORD *)a1 + 1);
  if ( v6 )
  {
    *((_QWORD *)a3 + 1) = v6;
    v7 = *((_DWORD *)a1 + 4);
    *((_DWORD *)a3 + 4) = v7;
    *(_DWORD *)a3 |= *(unsigned __int8 *)a1;
    if ( v7 && (v7 != *((_DWORD *)a2 + 4) || v7 == 9) || (v8 = a2[1]) == 0LL || StrCmpW(v6, v8) )
      memset_0(a2, 0, 0x50uLL);
  }
  else
  {
    *((_QWORD *)a3 + 1) = a2[1];
    *((_DWORD *)a3 + 4) = *((_DWORD *)a2 + 4);
    *(_DWORD *)a3 |= *(unsigned __int8 *)a2;
  }
  v9 = *((_QWORD *)a1 + 3);
  if ( v9 )
  {
    v10 = a2[3];
    *((_QWORD *)a3 + 3) = v9;
    if ( v10 && StrCmpW(*((PCWSTR *)a1 + 3), v10) )
      memset_0(a2, 0, 0x50uLL);
  }
  else
  {
    *((_QWORD *)a3 + 3) = a2[3];
  }
  BlendPath(a1, (struct _UrlParts *)a2, a3);
  v11 = (const WCHAR *)*((_QWORD *)a1 + 8);
  if ( v11 )
  {
    v12 = a2[8];
    *((_QWORD *)a3 + 8) = v11;
    if ( v12 && StrCmpW(v11, v12) )
      memset_0(a2, 0, 0x50uLL);
  }
  else
  {
    *((_QWORD *)a3 + 8) = a2[8];
  }
  v13 = (const WCHAR *)*((_QWORD *)a1 + 9);
  if ( v13 || *((_DWORD *)a1 + 10) )
  {
    v14 = a2[9];
    *((_QWORD *)a3 + 9) = v13;
    if ( v14 )
    {
      if ( StrCmpW(v13, v14) )
        memset_0(a2, 0, 0x50uLL);
    }
  }
  else
  {
    *((_QWORD *)a3 + 9) = a2[9];
  }
}
