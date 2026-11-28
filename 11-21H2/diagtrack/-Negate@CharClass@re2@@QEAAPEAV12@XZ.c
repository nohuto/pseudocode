/*
 * XREFs of ?Negate@CharClass@re2@@QEAAPEAV12@XZ @ 0x18028B2B0
 * Callers:
 *     ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x18029EE60 (-PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z.c)
 * Callees:
 *     ?New@CharClass@re2@@CAPEAV12@H@Z @ 0x18028B4EC (-New@CharClass@re2@@CAPEAV12@H@Z.c)
 */

struct re2::CharClass *__fastcall re2::CharClass::Negate(re2::CharClass *this)
{
  struct re2::CharClass *result; // rax
  int v3; // r9d
  int v4; // r8d
  _DWORD *v5; // r11
  __int64 v6; // rdx
  int v7; // r8d
  __int64 v8; // rdx
  __int64 v9; // [rsp+30h] [rbp+8h]

  result = re2::CharClass::New(*((_DWORD *)this + 4) + 1);
  v3 = 0;
  v4 = 0;
  *(_BYTE *)result = *(_BYTE *)this;
  *((_DWORD *)result + 1) = 1114112 - *((_DWORD *)this + 1);
  v5 = (_DWORD *)*((_QWORD *)this + 1);
  if ( v5 == &v5[2 * *((int *)this + 4)] )
    goto LABEL_7;
  v6 = 0LL;
  do
  {
    if ( *v5 != v4 )
    {
      HIDWORD(v9) = *v5 - 1;
      ++v3;
      LODWORD(v9) = v4;
      *(_QWORD *)(v6 + *((_QWORD *)result + 1)) = v9;
      v6 += 8LL;
    }
    v7 = v5[1];
    v5 += 2;
    v4 = v7 + 1;
  }
  while ( v5 != (_DWORD *)(*((_QWORD *)this + 1) + 8LL * *((int *)this + 4)) );
  if ( v4 <= 1114111 )
  {
LABEL_7:
    v8 = v3++;
    *(_QWORD *)(*((_QWORD *)result + 1) + 8 * v8) = (unsigned int)v4 | 0x10FFFF00000000LL;
  }
  *((_DWORD *)result + 4) = v3;
  return result;
}
