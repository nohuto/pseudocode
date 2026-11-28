/*
 * XREFs of ?AddRuneToString@Regexp@re2@@AEAAXH@Z @ 0x1802C62F0
 * Callers:
 *     ?LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z @ 0x1802C6E68 (-LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z.c)
 *     ?MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z @ 0x1802CC744 (-MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18016B1F4 (--_U@YAPEAX_K@Z.c)
 */

void __fastcall re2::Regexp::AddRuneToString(re2::Regexp *this, int a2)
{
  int v3; // edi
  int v4; // ecx
  char *v6; // rsi
  size_t v7; // rax
  __int64 v8; // r8

  v3 = 0;
  v4 = *((_DWORD *)this + 6);
  if ( v4 )
  {
    if ( v4 >= 8 && ((v4 - 1) & v4) == 0 )
    {
      v6 = (char *)*((_QWORD *)this + 4);
      v7 = 8LL * v4;
      if ( !is_mul_ok(2 * v4, 4uLL) )
        v7 = -1LL;
      *((_QWORD *)this + 4) = operator new[](v7);
      if ( *((int *)this + 6) > 0 )
      {
        v8 = 0LL;
        do
        {
          ++v3;
          *(_DWORD *)(v8 + *((_QWORD *)this + 4)) = *(_DWORD *)&v6[v8];
          v8 += 4LL;
        }
        while ( v3 < *((_DWORD *)this + 6) );
      }
      operator delete[](v6);
    }
  }
  else
  {
    *((_QWORD *)this + 4) = operator new[](0x20uLL);
  }
  *(_DWORD *)(*((_QWORD *)this + 4) + 4LL * (int)(*((_DWORD *)this + 6))++) = a2;
}
