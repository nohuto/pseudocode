/*
 * XREFs of ?_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z @ 0x18063D5D8
 * Callers:
 *     SHGetUserPictureBytes @ 0x18063E4F8 (SHGetUserPictureBytes.c)
 * Callees:
 *     ?AddUserPictureElementSize@@YAJIPEAK@Z @ 0x18063CAC8 (-AddUserPictureElementSize@@YAJIPEAK@Z.c)
 */

__int64 __fastcall _GetPicture(
        unsigned int a1,
        const unsigned __int16 *a2,
        const struct _USER_PICTURE_ELEMENTS *a3,
        unsigned int a4,
        const unsigned __int8 **a5,
        unsigned int *a6,
        const unsigned __int16 **a7)
{
  const WCHAR *lpString2; // r15
  const unsigned __int8 *v9; // rbp
  unsigned int v10; // r12d
  unsigned int v11; // edi
  int v12; // r14d
  char *v13; // rsi
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r11
  int v16; // ecx
  _DWORD *v17; // r9
  unsigned int v18; // r10d
  unsigned __int64 v19; // rcx
  int v20; // ebx
  unsigned int v22; // [rsp+30h] [rbp-48h]
  const unsigned __int16 *v23; // [rsp+38h] [rbp-40h]
  unsigned int v24; // [rsp+80h] [rbp+8h] BYREF
  PCNZWCH lpString1; // [rsp+88h] [rbp+10h]
  unsigned int v26; // [rsp+98h] [rbp+20h]

  lpString1 = a2;
  v24 = a1;
  v26 = 0;
  lpString2 = 0LL;
  v23 = 0LL;
  v9 = 0LL;
  *a5 = 0LL;
  v10 = 0;
  v22 = 0;
  *a6 = 0;
  *a7 = 0LL;
  if ( a4 < 0x14 )
    return (unsigned int)-2147023890;
  if ( *(_DWORD *)a3 != 1 )
    return (unsigned int)-2147023890;
  v11 = *((_DWORD *)a3 + 1);
  if ( v11 - 1 > 8 )
    return (unsigned int)-2147023890;
  v12 = 0;
  v13 = (char *)a3 + a4;
  if ( !v11 )
    return (unsigned int)-2147023890;
  while ( 1 )
  {
    v24 = 0;
    if ( (int)AddUserPictureElementSize(0, &v24) < 0 || v14 < v15 || v14 > (unsigned __int64)&v13[-v24] )
      break;
    v16 = *(_DWORD *)(v14 + 4);
    v24 = 0;
    if ( (int)AddUserPictureElementSize(v16, &v24) >= 0
      && (v19 = ((unsigned __int64)v17 + v24 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      v20 = 0;
      if ( v19 < (unsigned __int64)v17 || v19 > (unsigned __int64)v13 || !v18 || (v18 & 3) != 0 )
        return (unsigned int)-2147023890;
      if ( *v17 )
      {
        if ( *v17 == 1 )
        {
          v9 = (const unsigned __int8 *)(v17 + 2);
          v10 = v18;
        }
        else if ( *v17 == 2 )
        {
          v22 = v18;
          v23 = (const unsigned __int16 *)(v17 + 2);
        }
      }
      else
      {
        lpString2 = (const WCHAR *)(v17 + 2);
        v26 = v18;
      }
    }
    else
    {
      v20 = -2147467259;
    }
    if ( ++v12 >= v11 )
      goto LABEL_25;
  }
  v20 = -2147023890;
LABEL_25:
  if ( v20 >= 0 )
  {
    if ( v22 + v10 + v26 <= a4 && v9 && lpString2 )
    {
      if ( !lpString1 || CompareStringW(0x7Fu, 1u, lpString1, -1, lpString2, -1) == 2 )
      {
        *a5 = v9;
        *a6 = v10;
        *a7 = v23;
      }
      else
      {
        return (unsigned int)-2147024894;
      }
      return (unsigned int)v20;
    }
    return (unsigned int)-2147023890;
  }
  return (unsigned int)v20;
}
