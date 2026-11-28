/*
 * XREFs of ?Append@ShStrW@@QEAAJPEBG@Z @ 0x1800F8DBC
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x1800FE430 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 * Callees:
 *     lstrlenW_0 @ 0x180010D00 (lstrlenW_0.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1801DAF20 (-SetSize@ShStrW@@QEAAJK@Z.c)
 */

__int64 __fastcall ShStrW::Append(ShStrW *this, LPCWSTR lpString)
{
  __int64 v4; // rbx
  unsigned int v5; // eax
  unsigned __int64 v6; // rbp
  __int64 result; // rax
  __int64 v8; // r9
  __int64 v9; // rdx
  _WORD *v10; // rax
  __int64 v11; // rcx
  char *v12; // r8
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  signed __int64 v15; // rsi
  __int16 v16; // ax
  char *v17; // rax

  if ( !lpString )
    return 2147942487LL;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(*((_QWORD *)this + 17) + 2 * v4) );
  v5 = lstrlenW_0(lpString);
  v6 = v5;
  result = ShStrW::SetSize(this, (unsigned int)v4 + v5 + 1);
  if ( (int)result < 0 )
    return result;
  v8 = *((unsigned int *)this + 36);
  if ( (unsigned __int64)(v8 - 1) > 0x7FFFFFFE )
    return 2147942487LL;
  v9 = (unsigned int)v8;
  v10 = (_WORD *)*((_QWORD *)this + 17);
  do
  {
    if ( !*v10 )
      break;
    ++v10;
    --v9;
  }
  while ( v9 );
  result = v9 == 0 ? 0x80070057 : 0;
  if ( v9 )
    v11 = v8 - v9;
  else
    v11 = 0LL;
  if ( !v9 )
    return result;
  if ( v6 > 0x7FFFFFFE )
    return 2147942487LL;
  v12 = (char *)(*((_QWORD *)this + 17) + 2 * v11);
  v13 = v8 - v11;
  if ( v8 != v11 )
  {
    v14 = v6;
    v15 = (char *)lpString - v12;
    do
    {
      if ( !v14 )
        break;
      v16 = *(_WORD *)&v12[v15];
      if ( !v16 )
        break;
      *(_WORD *)v12 = v16;
      --v14;
      v12 += 2;
      --v13;
    }
    while ( v13 );
  }
  v17 = v12 - 2;
  if ( v13 )
    v17 = v12;
  *(_WORD *)v17 = 0;
  return v13 == 0 ? 0x8007007A : 0;
}
