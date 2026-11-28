/*
 * XREFs of sub_180134C14 @ 0x180134C14
 * Callers:
 *     sub_18005B910 @ 0x18005B910 (sub_18005B910.c)
 * Callees:
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_180134D74 @ 0x180134D74 (sub_180134D74.c)
 */

int __fastcall sub_180134C14(unsigned __int8 *a1, unsigned __int8 *a2, _DWORD *a3)
{
  const WCHAR *v6; // rcx
  int v7; // edx
  const WCHAR *v8; // rdx
  __int64 v9; // rax
  const WCHAR *v10; // rdx
  __int64 v11; // rax
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rcx
  const WCHAR *v15; // rdx

  memset(a3, 0, 0x50uLL);
  v6 = (const WCHAR *)*((_QWORD *)a1 + 1);
  if ( v6 )
  {
    *((_QWORD *)a3 + 1) = v6;
    v7 = *((_DWORD *)a1 + 4);
    a3[4] = v7;
    *a3 |= *a1;
    if ( v7 && (v7 != *((_DWORD *)a2 + 4) || v7 == 9)
      || (v8 = (const WCHAR *)*((_QWORD *)a2 + 1)) == 0LL
      || StrCmpW(v6, v8) )
    {
      memset(a2, 0, 0x50uLL);
    }
  }
  else
  {
    *((_QWORD *)a3 + 1) = *((_QWORD *)a2 + 1);
    a3[4] = *((_DWORD *)a2 + 4);
    *a3 |= *a2;
  }
  v9 = *((_QWORD *)a1 + 3);
  if ( v9 )
  {
    v10 = (const WCHAR *)*((_QWORD *)a2 + 3);
    *((_QWORD *)a3 + 3) = v9;
    if ( v10 && StrCmpW(*((PCWSTR *)a1 + 3), v10) )
      memset(a2, 0, 0x50uLL);
  }
  else
  {
    *((_QWORD *)a3 + 3) = *((_QWORD *)a2 + 3);
  }
  LODWORD(v11) = sub_180134D74(a1, a2, a3);
  v12 = (const WCHAR *)*((_QWORD *)a1 + 8);
  if ( v12 )
  {
    v13 = (const WCHAR *)*((_QWORD *)a2 + 8);
    *((_QWORD *)a3 + 8) = v12;
    if ( v13 )
    {
      LODWORD(v11) = StrCmpW(v12, v13);
      if ( (_DWORD)v11 )
        LODWORD(v11) = (unsigned int)memset(a2, 0, 0x50uLL);
    }
  }
  else
  {
    v11 = *((_QWORD *)a2 + 8);
    *((_QWORD *)a3 + 8) = v11;
  }
  v14 = (const WCHAR *)*((_QWORD *)a1 + 9);
  if ( v14 || *((_DWORD *)a1 + 10) )
  {
    v15 = (const WCHAR *)*((_QWORD *)a2 + 9);
    *((_QWORD *)a3 + 9) = v14;
    if ( v15 )
    {
      LODWORD(v11) = StrCmpW(v14, v15);
      if ( (_DWORD)v11 )
        LODWORD(v11) = (unsigned int)memset(a2, 0, 0x50uLL);
    }
  }
  else
  {
    v11 = *((_QWORD *)a2 + 9);
    *((_QWORD *)a3 + 9) = v11;
  }
  return v11;
}
