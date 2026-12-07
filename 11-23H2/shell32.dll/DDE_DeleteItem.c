/*
 * XREFs of ?DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z
 *     __security_check_cookie
 *     SHDeleteFilePidl
 */

__int64 __fastcall DDE_DeleteItem(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  unsigned int v6; // edi
  __int64 v7; // rdx
  WCHAR *v8; // rax
  __int64 v9; // rsi
  __int64 v10; // r8
  WCHAR *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  char *v14; // r9
  WCHAR v15; // r8
  WCHAR *v16; // rax
  __int64 v17; // rdx
  WCHAR *v18; // rcx
  __int64 v19; // r8
  WCHAR *v20; // rcx
  __int64 v21; // rbx
  char *v22; // rax
  WCHAR v23; // dx
  WCHAR *v24; // rax
  WCHAR pszPathOut[264]; // [rsp+20h] [rbp-258h] BYREF

  v6 = 0;
  if ( *a2 == 1 )
  {
    _CheckForCurrentGroup(a3);
    *((_DWORD *)a3 + 8) = 1;
    PathCchCombine(pszPathOut, 0x104uLL, (PCWSTR)a3 + 24, &a1[a2[1]]);
    v7 = 260LL;
    v8 = pszPathOut;
    do
    {
      if ( !*v8 )
      {
        break;
      }
      ++v8;
      --v7;
    }
    while ( v7 );
    v9 = 2147483646LL;
    v10 = (260 - v7) & -(__int64)(v7 != 0);
    if ( v7 )
    {
      v11 = &pszPathOut[v10];
      v12 = 260 - v10;
      if ( v10 != 260 )
      {
        v13 = 2147483646LL;
        v14 = (char *)((char *)L".lnk" - (char *)v11);
        do
        {
          if ( !v13 )
          {
            break;
          }
          v15 = *(WCHAR *)((char *)v11 + (_QWORD)v14);
          if ( !v15 )
          {
            break;
          }
          *v11 = v15;
          --v13;
          ++v11;
          --v12;
        }
        while ( v12 );
      }
      v16 = v11 - 1;
      if ( v12 )
      {
        v16 = v11;
      }
      *v16 = 0;
      if ( v12 )
      {
        v6 = SHDeleteFilePidl(pszPathOut);
      }
    }
    PathCchCombine(pszPathOut, 0x104uLL, (PCWSTR)a3 + 24, &a1[a2[1]]);
    v17 = 260LL;
    v18 = pszPathOut;
    do
    {
      if ( !*v18 )
      {
        break;
      }
      ++v18;
      --v17;
    }
    while ( v17 );
    v19 = (260 - v17) & -(__int64)(v17 != 0);
    if ( v17 )
    {
      v20 = &pszPathOut[v19];
      v21 = 260 - v19;
      if ( 260 != v19 )
      {
        v22 = (char *)((char *)L".pif" - (char *)v20);
        do
        {
          if ( !v9 )
          {
            break;
          }
          v23 = *(WCHAR *)((char *)v20 + (_QWORD)v22);
          if ( !v23 )
          {
            break;
          }
          *v20 = v23;
          --v9;
          ++v20;
          --v21;
        }
        while ( v21 );
      }
      v24 = v20 - 1;
      if ( v21 )
      {
        v24 = v20;
      }
      *v24 = 0;
      if ( v21 )
      {
        v6 |= DeleteFileW(pszPathOut);
      }
    }
  }
  return v6;
}
