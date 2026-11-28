/*
 * XREFs of UrlCompareA @ 0x180136080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     sub_18005843C @ 0x18005843C (sub_18005843C.c)
 *     lstrcmpA @ 0x1800591D0 (lstrcmpA.c)
 *     sub_18005C278 @ 0x18005C278 (sub_18005C278.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

int __stdcall UrlCompareA(PCSTR psz1, PCSTR psz2, BOOL fIgnoreSlash)
{
  const WCHAR *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  const WCHAR *v10; // rdx
  __int64 v11; // rax
  int v12; // ebx
  _WORD v14[68]; // [rsp+20h] [rbp-E0h] BYREF
  PCWSTR psz1a; // [rsp+A8h] [rbp-58h]
  int v16; // [rsp+B0h] [rbp-50h]
  _WORD v17[68]; // [rsp+C0h] [rbp-40h] BYREF
  PCWSTR psz2a; // [rsp+148h] [rbp+48h]
  int v19; // [rsp+150h] [rbp+50h]

  if ( psz1 && psz2 )
  {
    v14[0] = 0;
    v16 = 65;
    psz1a = v14;
    v19 = 65;
    psz2a = v17;
    v17[0] = 0;
    sub_1800238F0(v14);
    if ( (int)sub_18005843C((__int64)v14, psz1) >= 0 )
    {
      sub_1800238F0(v17);
      if ( (int)sub_18005843C((__int64)v17, psz2) >= 0
        && (int)sub_18005C278((LPWSTR)psz1a, 0) >= 0
        && (int)sub_18005C278((LPWSTR)psz2a, 0) >= 0 )
      {
        v6 = psz1a;
        if ( fIgnoreSlash )
        {
          v7 = -1LL;
          if ( *psz1a )
          {
            v8 = -1LL;
            do
              ++v8;
            while ( psz1a[v8] );
            v9 = (unsigned int)(v8 - 1);
            if ( psz1a[v9] == 47 )
            {
              psz1a[v9] = 0;
              v6 = psz1a;
            }
          }
          v10 = psz2a;
          if ( !*psz2a )
            goto LABEL_18;
          do
            ++v7;
          while ( psz2a[v7] );
          v11 = (unsigned int)(v7 - 1);
          if ( psz2a[v11] != 47 )
            goto LABEL_18;
          psz2a[v11] = 0;
          v6 = psz1a;
        }
        v10 = psz2a;
LABEL_18:
        v12 = StrCmpW(v6, v10);
        sub_1800238F0(v17);
        sub_1800238F0(v14);
        return v12;
      }
    }
    sub_1800238F0(v17);
    sub_1800238F0(v14);
  }
  return lstrcmpA(psz1, psz2);
}
