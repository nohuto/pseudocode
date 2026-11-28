/*
 * XREFs of ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x1800304F0
 * Callers:
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x1800303D4 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000ABE0 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180030730 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x18003088C (-IsDrive@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall BuildServer(const struct _UrlParts *a1, int a2, struct ShStrW *a3)
{
  int v4; // ebp
  _WORD *v6; // rax
  const unsigned __int16 *v7; // rcx
  const unsigned __int16 *v8; // rdx
  unsigned int v9; // r8d
  const unsigned __int16 *v10; // rdx
  __int64 v12; // rbx
  unsigned int v13; // eax
  unsigned __int64 v14; // rsi
  int v15; // r8d
  __int64 v16; // r9
  __int64 v17; // rcx
  _WORD *v18; // rax
  __int64 v19; // rax
  char *v20; // rcx
  __int64 v21; // rdx
  unsigned __int64 v22; // rax
  signed __int64 v23; // r14
  __int16 v24; // r8
  char *v25; // rax
  int v26; // r8d
  __int16 v27; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  if ( *((_DWORD *)a1 + 4) != 9 )
  {
    if ( *((_DWORD *)a1 + 4) != 10 && *((_QWORD *)a1 + 3) )
      goto LABEL_6;
    goto LABEL_9;
  }
  if ( (a2 & 0x80010000) == 0 )
  {
    if ( (*(_DWORD *)a1 & 0x100) == 0 )
      goto LABEL_9;
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)(*((_QWORD *)a3 + 17) + 2 * v12) );
    v13 = lstrlenW(L"//");
    v14 = v13;
    v15 = ShStrW::SetSize(a3, (unsigned int)v12 + v13 + 1);
    if ( v15 >= 0 )
    {
      v16 = *((unsigned int *)a3 + 36);
      if ( (unsigned __int64)(v16 - 1) <= 0x7FFFFFFE )
      {
        v17 = (unsigned int)v16;
        v18 = (_WORD *)*((_QWORD *)a3 + 17);
        do
        {
          if ( !*v18 )
            break;
          ++v18;
          --v17;
        }
        while ( v17 );
        v15 = -2147024809;
        if ( v17 )
        {
          v15 = 0;
          v19 = v16 - v17;
        }
        else
        {
          v19 = 0LL;
        }
        if ( !v17 )
          goto LABEL_25;
        if ( v14 <= 0x7FFFFFFE )
        {
          v20 = (char *)(*((_QWORD *)a3 + 17) + 2 * v19);
          v21 = v16 - v19;
          if ( v16 != v19 )
          {
            v22 = v14;
            v23 = (char *)L"//" - v20;
            do
            {
              if ( !v22 )
                break;
              v24 = *(_WORD *)&v20[v23];
              if ( !v24 )
                break;
              *(_WORD *)v20 = v24;
              --v22;
              v20 += 2;
              --v21;
            }
            while ( v21 );
          }
          v25 = v20 - 2;
          v26 = -2147024774;
          if ( v21 )
          {
            v25 = v20;
            v26 = 0;
          }
          *(_WORD *)v25 = 0;
          v4 = v26;
          goto LABEL_9;
        }
      }
      v15 = -2147024809;
    }
LABEL_25:
    v4 = v15;
    goto LABEL_9;
  }
  v6 = (_WORD *)*((_QWORD *)a1 + 3);
  if ( v6 && *v6 )
  {
    v8 = L"////";
    goto LABEL_7;
  }
  v7 = (const unsigned __int16 *)*((_QWORD *)a1 + 4);
  if ( v7 && (unsigned int)IsDrive(v7) )
  {
    v8 = (const unsigned __int16 *)&v27;
    v27 = 47;
    v9 = 1;
    goto LABEL_8;
  }
  if ( (*(_DWORD *)a1 & 0x100) != 0 )
  {
LABEL_6:
    v8 = L"//";
LABEL_7:
    v9 = -1;
LABEL_8:
    v4 = ShStrW::Append(a3, v8, v9);
  }
LABEL_9:
  v10 = (const unsigned __int16 *)*((_QWORD *)a1 + 3);
  if ( v10 && v4 >= 0 )
    return ShStrW::Append(a3, v10, 0xFFFFFFFF);
  else
    return (unsigned int)v4;
}
