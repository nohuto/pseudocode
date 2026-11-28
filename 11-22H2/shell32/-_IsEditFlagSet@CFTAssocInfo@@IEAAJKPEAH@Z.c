/*
 * XREFs of ?_IsEditFlagSet@CFTAssocInfo@@IEAAJKPEAH@Z @ 0x1805C21A0
 * Callers:
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x1805BFAB0 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z @ 0x1805C2074 (-_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::_IsEditFlagSet(CFTAssocInfo *this, int a2, unsigned int *a3)
{
  unsigned int v4; // ebx
  __int64 result; // rax
  int v7; // edi
  int v8; // edi
  int v9; // edi
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi
  unsigned int v14; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  v14 = 0;
  result = CFTAssocInfo::_GetProgIDEditFlags(this, &v14);
  if ( (int)result >= 0 )
    v4 = v14;
  else
    result = 1LL;
  v7 = a2 - 1;
  if ( !v7 )
  {
    v4 >>= 16;
    goto LABEL_20;
  }
  v8 = v7 - 31;
  if ( !v8 )
  {
    v4 >>= 8;
    goto LABEL_13;
  }
  v9 = v8 - 32;
  if ( !v9 )
  {
    v4 >>= 9;
    goto LABEL_13;
  }
  v10 = v9 - 64;
  if ( !v10 )
  {
    v4 >>= 3;
    goto LABEL_13;
  }
  v11 = v10 - 128;
  if ( !v11 )
  {
    v4 >>= 4;
LABEL_13:
    LOBYTE(v4) = ~(_BYTE)v4;
    goto LABEL_20;
  }
  v12 = v11 - 1792;
  if ( v12 )
  {
    v13 = v12 - 2048;
    if ( !v13 )
    {
      v4 >>= 1;
      goto LABEL_20;
    }
    if ( v13 != 12288 )
      return result;
    v4 >>= 2;
    goto LABEL_13;
  }
LABEL_20:
  *a3 = v4 & 1;
  return result;
}
