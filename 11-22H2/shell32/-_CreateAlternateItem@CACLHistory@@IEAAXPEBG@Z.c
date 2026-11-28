/*
 * XREFs of ?_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z @ 0x1801C9904
 * Callers:
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x1801C9A34 (-_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z.c)
 * Callees:
 *     DSA_GetItem @ 0x180051920 (DSA_GetItem.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_CreateAlternateData@CACLHistory@@IEAAXXZ @ 0x1804ABAD4 (-_CreateAlternateData@CACLHistory@@IEAAXXZ.c)
 */

void __fastcall CACLHistory::_CreateAlternateItem(CACLHistory *this, const unsigned __int16 *a2)
{
  char **v4; // rdi
  const WCHAR *v5; // r8
  unsigned __int64 v6; // r9
  struct _DSA *v7; // rax
  int v8; // ebp
  const WCHAR *v9; // r14
  __int64 v10; // [rsp+20h] [rbp-58h]
  __int128 pitem; // [rsp+30h] [rbp-48h] BYREF
  PCWSTR psz1[2]; // [rsp+40h] [rbp-38h]

  if ( *(_DWORD *)a2 == 3080239 )
  {
    v4 = (char **)((char *)this + 32);
    v5 = a2 + 2;
    v6 = -1LL;
    do
      ++v6;
    while ( v5[v6] );
LABEL_16:
    _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v5, v6, v10, v4);
    return;
  }
  v7 = (struct _DSA *)*((_QWORD *)this + 6);
  if ( v7 || (CACLHistory::_CreateAlternateData(this), (v7 = (struct _DSA *)*((_QWORD *)this + 6)) != 0LL) )
  {
    v8 = 0;
    if ( *(int *)v7 > 0 )
    {
      while ( 1 )
      {
        pitem = 0LL;
        *(_OWORD *)psz1 = 0LL;
        if ( DSA_GetItem(v7, v8, &pitem) )
        {
          if ( !StrCmpNIW((PCWSTR)pitem, a2, SDWORD2(pitem)) )
          {
            v9 = &a2[SDWORD2(pitem)];
            if ( !StrCmpNIW(psz1[0], v9, (int)psz1[1]) )
              break;
          }
        }
        v7 = (struct _DSA *)*((_QWORD *)this + 6);
        if ( ++v8 >= *(_DWORD *)v7 )
          return;
      }
      v4 = (char **)((char *)this + 32);
      v6 = -1LL;
      do
        ++v6;
      while ( v9[v6] );
      v5 = v9;
      goto LABEL_16;
    }
  }
}
