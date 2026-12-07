/*
 * XREFs of __memset_spec_alt
 * Callers:
 *     <none>
 * Callees:
 *     __memset_spec_alt_repmovs
 */

void __fastcall _memset_spec_alt(char *_RCX, unsigned __int8 a2, unsigned __int64 a3)
{
  __int64 v4; // rdx
  __m128 v5; // xmm0
  char *v6; // r8
  char *v9; // r9
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r8
  __int64 *v18; // r9
  unsigned __int64 v19; // r8
  char *v20; // r9
  unsigned __int64 v21; // r8
  char *v22; // r8
  __m128 *v23; // rdx
  _OWORD *v24; // r9
  unsigned __int64 v25; // r8
  __m128 *v26; // r9

  v4 = 0x101010101010101LL * a2;
  if ( a3 >= 0x20 )
  {
    v5 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
    LOBYTE(v4) = _isa_info;
    if ( (_isa_info & 4) != 0 )
    {
      if ( a3 < 0x80 )
      {
        __asm { vinsertf128 ymm0, ymm0, xmm0, 1 }
        _R9 = (__int64)&_RCX[a3 - 32];
        __asm { vmovups ymmword ptr [rcx], ymm0 }
        _R8 = (a3 & 0x40) >> 1;
        __asm
        {
          vmovups ymmword ptr [r9], ymm0
          vmovups ymmword ptr [rcx+r8], ymm0
        }
        _R8 = -(__int64)_R8;
        __asm
        {
          vmovups ymmword ptr [r9+r8], ymm0
          vzeroupper
        }
        return;
      }
      if ( (_isa_info & 2) == 0 || a3 < 0x7D0 )
      {
        v6 = &_RCX[a3];
        __asm { vinsertf128 ymm0, ymm0, xmm0, 1 }
        _RDX = v6 - 32;
        __asm { vmovups ymmword ptr [rcx], ymm0 }
        v9 = v6 - 96;
        _RCX = (unsigned __int64)(_RCX + 32) & 0xFFFFFFFFFFFFFFE0uLL;
        v11 = (unsigned __int64)&v6[-_RCX];
        if ( v11 >= 0x80 )
        {
          v12 = v11 >> 7;
          do
          {
            __asm
            {
              vmovaps ymmword ptr [rcx], ymm0
              vmovaps ymmword ptr [rcx+20h], ymm0
            }
            _RCX += 128LL;
            --v12;
            __asm
            {
              vmovaps ymmword ptr [rcx-40h], ymm0
              vmovaps ymmword ptr [rcx-20h], ymm0
            }
          }
          while ( v12 );
        }
        _R9 = (unsigned __int64)v9 & 0xFFFFFFFFFFFFFFE0uLL;
        __asm
        {
          vmovups ymmword ptr [rdx], ymm0
          vmovaps ymmword ptr [r9], ymm0
          vmovaps ymmword ptr [r9+20h], ymm0
          vmovaps ymmword ptr [r9+40h], ymm0
          vzeroupper
        }
        return;
      }
LABEL_26:
      _memset_spec_alt_repmovs(_RCX, v4, a3);
      return;
    }
    if ( a3 >= 0x40 )
    {
      if ( (_isa_info & 2) != 0 && a3 >= 0x320 )
      {
        goto LABEL_26;
      }
      *(__m128 *)_RCX = v5;
      v22 = &_RCX[a3];
      _RCX = (char *)((unsigned __int64)(_RCX + 16) & 0xFFFFFFFFFFFFFFF0uLL);
      a3 = v22 - _RCX;
      if ( a3 >= 0x40 )
      {
        v23 = (__m128 *)&_RCX[a3 - 16];
        v24 = (_OWORD *)((unsigned __int64)&_RCX[a3 - 48] & 0xFFFFFFFFFFFFFFF0uLL);
        v25 = a3 >> 6;
        do
        {
          *(__m128 *)_RCX = v5;
          *((__m128 *)_RCX + 1) = v5;
          _RCX += 64;
          --v25;
          *((__m128 *)_RCX - 2) = v5;
          *((__m128 *)_RCX - 1) = v5;
        }
        while ( v25 );
        *v24 = v5;
        v24[1] = v5;
        v24[2] = v5;
        *v23 = v5;
        return;
      }
    }
    v26 = (__m128 *)&_RCX[a3 - 32];
    *(__m128 *)_RCX = v5;
    *((__m128 *)_RCX + 1) = v5;
    *v26 = v5;
    v26[1] = v5;
    return;
  }
  if ( a3 < 8 )
  {
    if ( a3 < 2 )
    {
      if ( a3 )
      {
        *_RCX = v4;
      }
    }
    else
    {
      v20 = &_RCX[a3 - 2];
      *(_WORD *)_RCX = v4;
      v21 = (a3 & 4) >> 1;
      *(_WORD *)v20 = v4;
      *(_WORD *)&_RCX[v21] = v4;
      *(_WORD *)&v20[-v21] = v4;
    }
  }
  else
  {
    v18 = (__int64 *)&_RCX[a3 - 8];
    *(_QWORD *)_RCX = v4;
    v19 = (a3 & 0x10) >> 1;
    *v18 = v4;
    *(_QWORD *)&_RCX[v19] = v4;
    *(__int64 *)((char *)v18 - v19) = v4;
  }
}
