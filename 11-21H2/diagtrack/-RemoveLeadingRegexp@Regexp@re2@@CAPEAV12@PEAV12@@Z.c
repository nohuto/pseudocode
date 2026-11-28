/*
 * XREFs of ?RemoveLeadingRegexp@Regexp@re2@@CAPEAV12@PEAV12@@Z @ 0x180292A38
 * Callers:
 *     ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x180292F0C (-Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x18028AC1C (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

struct re2::Regexp *__fastcall re2::Regexp::RemoveLeadingRegexp(struct re2::Regexp *this)
{
  re2::Regexp **v2; // rbx
  __int64 *v3; // rdx
  __int16 v4; // ax
  __int64 v5; // rbx
  struct re2::Regexp *result; // rax
  unsigned __int16 v7; // ax
  __int16 v8; // bx

  if ( *(_BYTE *)this == 2 )
    return this;
  if ( *(_BYTE *)this == 5 && *((_WORD *)this + 3) >= 2u )
  {
    v2 = (re2::Regexp **)*((_QWORD *)this + 1);
    if ( *(_BYTE *)*v2 != 2 )
    {
      re2::Regexp::Decref(*v2);
      v3 = (__int64 *)(v2 + 1);
      *v2 = 0LL;
      v4 = *((_WORD *)this + 3);
      if ( v4 == 2 )
      {
        v5 = *v3;
        *v3 = 0LL;
        re2::Regexp::Decref(this);
        return (struct re2::Regexp *)v5;
      }
      v7 = v4 - 1;
      *((_WORD *)this + 3) = v7;
      memmove_0(v2, v3, 8LL * v7);
    }
    return this;
  }
  v8 = *((_WORD *)this + 1);
  re2::Regexp::Decref(this);
  result = (struct re2::Regexp *)operator new(0x28uLL);
  *(_WORD *)result = 2;
  *((_WORD *)result + 1) = v8;
  *((_DWORD *)result + 1) = 1;
  *((_QWORD *)result + 2) = 0LL;
  *((_QWORD *)result + 1) = 0LL;
  *(_OWORD *)((char *)result + 24) = 0LL;
  return result;
}
