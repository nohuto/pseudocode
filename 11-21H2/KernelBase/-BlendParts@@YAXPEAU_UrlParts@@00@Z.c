/*
 * XREFs of ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x180004148
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18006CA64 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z @ 0x180004250 (-BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z.c)
 *     StrCmpW @ 0x18004AC50 (StrCmpW.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

void __fastcall BlendParts(struct _UrlParts *a1, const WCHAR **a2, struct _UrlParts *a3)
{
  const WCHAR *v6; // rcx
  __int64 v7; // rax
  const WCHAR *v8; // rcx
  const WCHAR *v9; // rcx
  const WCHAR *v10; // rdx
  int v11; // edx
  const WCHAR *v12; // rdx
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rdx

  memset_0(a3, 0, 0x50uLL);
  v6 = (const WCHAR *)*((_QWORD *)a1 + 1);
  if ( v6 )
  {
    *((_QWORD *)a3 + 1) = v6;
    v11 = *((_DWORD *)a1 + 4);
    *((_DWORD *)a3 + 4) = v11;
    *(_DWORD *)a3 |= *(unsigned __int8 *)a1;
    if ( v11 && (v11 != *((_DWORD *)a2 + 4) || v11 == 9) || (v12 = a2[1]) == 0LL || StrCmpW(v6, v12) )
      memset_0(a2, 0, 0x50uLL);
  }
  else
  {
    *((_QWORD *)a3 + 1) = a2[1];
    *((_DWORD *)a3 + 4) = *((_DWORD *)a2 + 4);
    *(_DWORD *)a3 |= *(unsigned __int8 *)a2;
  }
  v7 = *((_QWORD *)a1 + 3);
  if ( v7 )
  {
    v13 = a2[3];
    *((_QWORD *)a3 + 3) = v7;
    if ( v13 && StrCmpW(*((PCWSTR *)a1 + 3), v13) )
      memset_0(a2, 0, 0x50uLL);
  }
  else
  {
    *((_QWORD *)a3 + 3) = a2[3];
  }
  BlendPath(a1, (struct _UrlParts *)a2, a3);
  v8 = (const WCHAR *)*((_QWORD *)a1 + 8);
  if ( v8 )
  {
    v14 = a2[8];
    *((_QWORD *)a3 + 8) = v8;
    if ( v14 && StrCmpW(v8, v14) )
      memset_0(a2, 0, 0x50uLL);
  }
  else
  {
    *((_QWORD *)a3 + 8) = a2[8];
  }
  v9 = (const WCHAR *)*((_QWORD *)a1 + 9);
  if ( v9 || *((_DWORD *)a1 + 10) )
  {
    v10 = a2[9];
    *((_QWORD *)a3 + 9) = v9;
    if ( v10 )
    {
      if ( StrCmpW(v9, v10) )
        memset_0(a2, 0, 0x50uLL);
    }
  }
  else
  {
    *((_QWORD *)a3 + 9) = a2[9];
  }
}
