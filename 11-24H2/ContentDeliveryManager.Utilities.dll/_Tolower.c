/*
 * XREFs of _Tolower
 * Callers:
 *     ?do_tolower@?$ctype@D@std@@MEBADD@Z
 *     ?do_tolower@?$ctype@D@std@@MEBAPEBDPEADPEBD@Z
 * Callees:
 *     __crtLCMapStringA_Stub
 *     _GetLocaleHandleByColl
 *     _GetLocaleHandleById
 */

int __cdecl Tolower(int a1, const _Ctypevec *a2)
{
  int v4; // esi
  __int64 LocaleHandleById; // rbp
  unsigned int v6; // r14d
  __int64 LocaleHandleByColl; // rax
  int result; // eax
  const __int16 **p_Table; // rdx
  unsigned int v10; // edx
  int v11; // edi
  int v12; // eax
  bool v13; // zf
  __int64 v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+30h] [rbp-38h]
  __int64 v16; // [rsp+38h] [rbp-30h]
  __int64 v17; // [rsp+40h] [rbp-28h]
  char v18; // [rsp+78h] [rbp+10h] BYREF
  char v19; // [rsp+79h] [rbp+11h]
  char v20; // [rsp+7Ah] [rbp+12h]
  unsigned __int8 v21; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int8 v22; // [rsp+81h] [rbp+19h]

  v4 = 2;
  if ( a2 )
  {
    LocaleHandleByColl = GetLocaleHandleByColl(&a2->_Page);
    v6 = *(&a2->_Page + 1);
    LocaleHandleById = LocaleHandleByColl;
  }
  else
  {
    LocaleHandleById = GetLocaleHandleById(2);
    v6 = ___lc_codepage_func();
  }
  if ( !LocaleHandleById )
  {
    if ( (unsigned int)(a1 - 65) <= 0x19 )
    {
      a1 += 32;
    }
    return a1;
  }
  if ( (unsigned int)a1 < 0x100 )
  {
    if ( !a2 )
    {
      if ( isupper(a1) )
      {
        goto LABEL_17;
      }
      return a1;
    }
    p_Table = &a2->_Table;
    if ( (a2->_Table[(unsigned __int8)a1] & 1) == 0 )
    {
      return a1;
    }
LABEL_13:
    v10 = ((unsigned int)(*p_Table)[BYTE1(a1)] >> 15) & 1;
    v11 = a1 >> 8;
    goto LABEL_14;
  }
  p_Table = &a2->_Table;
  if ( a2 )
  {
    goto LABEL_13;
  }
LABEL_17:
  v11 = a1 >> 8;
  v10 = __pctype_func()[BYTE1(a1)] & 0x8000;
LABEL_14:
  if ( v10 )
  {
    v18 = v11;
    v19 = a1;
    v20 = 0;
  }
  else
  {
    v18 = a1;
    v4 = 1;
    v19 = 0;
  }
  LODWORD(v17) = 1;
  LODWORD(v16) = v6;
  LODWORD(v15) = 3;
  LODWORD(v14) = v4;
  v12 = _crtLCMapStringA_Stub(0LL, LocaleHandleById, 256LL, (__int64)&v18, v14, (__int64)&v21, v15, v16, v17);
  if ( !v12 )
  {
    return a1;
  }
  v13 = v12 == 1;
  result = v21;
  if ( !v13 )
  {
    return v22 | (v21 << 8);
  }
  return result;
}
