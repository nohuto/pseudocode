/*
 * XREFs of ?_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x1805DCF80
 * Callers:
 *     ?GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x1805DBADC (-GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z.c)
 * Callees:
 *     ILClone @ 0x1800A4180 (ILClone.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ILCreateFromPathEx @ 0x1801AADA8 (ILCreateFromPathEx.c)
 *     PathQualifyDef @ 0x1802D4874 (PathQualifyDef.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall _GetPIDLFromDDEArgs(
        int a1,
        const unsigned __int16 *a2,
        const unsigned int *a3,
        struct _SHDDEERR *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  LPITEMIDLIST v5; // rsi
  __int64 v6; // rcx
  unsigned __int16 *v9; // r8
  const WCHAR *v10; // rbx
  ITEMIDLIST *v11; // rdi
  PWSTR v12; // rax
  DWORD v13; // ebp
  const ITEMIDLIST *v14; // rax
  ITEMIDLIST *v15; // rbx
  __int64 v16; // rdx
  LPITEMIDLIST v17; // [rsp+30h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-248h] BYREF

  v5 = 0LL;
  v6 = (unsigned int)(a1 + 1);
  if ( *a3 < (unsigned int)v6 )
    return 0LL;
  _mm_lfence();
  v9 = (unsigned __int16 *)&a2[a3[v6]];
  if ( *v9 == 58 )
  {
    v10 = v9 + 1;
    v11 = (ITEMIDLIST *)StrToIntW(v9 + 1);
    v12 = StrChrW(v10, 0x3Au);
    if ( v12 )
    {
      v13 = StrToIntW(v12 + 1);
      v14 = (const ITEMIDLIST *)SHLockShared(v11, v13);
      v15 = (ITEMIDLIST *)v14;
      if ( v14 )
      {
        v5 = ILClone(v14);
        SHUnlockShared(v15);
      }
      SHFreeShared(v11, v13);
    }
    else if ( v11 )
    {
      v5 = ILClone(v11);
      *a5 = (struct _ITEMIDLIST_ABSOLUTE *)v11;
    }
  }
  else if ( (int)StringCchCopyW((char *)pszPath, 260LL, (char *)v9) >= 0 )
  {
    if ( !PathIsURLW(pszPath) )
      PathQualifyDef((char *)pszPath, v16, 0LL, 1);
    v17 = 0LL;
    ILCreateFromPathEx(pszPath, v16, 2u, &v17, 0LL);
    v5 = v17;
    if ( !v17 && a4 )
    {
      *(_DWORD *)a4 = 30310;
      StringCchCopyW((char *)a4 + 4, 260LL, (char *)pszPath);
    }
  }
  return (struct _ITEMIDLIST_ABSOLUTE *)v5;
}
