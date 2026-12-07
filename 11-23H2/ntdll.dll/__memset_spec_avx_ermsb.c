/*
 * XREFs of __memset_spec_avx_ermsb
 * Callers:
 *     <none>
 * Callees:
 *     __memset_spec_avx_ermsb_repmovsb
 */

void __fastcall _memset_spec_avx_ermsb(_OWORD *_RCX, unsigned __int8 a2, unsigned __int64 a3)
{
  __int64 v4; // rdx
  char *v5; // r8
  char *v8; // r9
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r8
  __int64 *v17; // r9
  unsigned __int64 v18; // r8
  _WORD *v19; // r9
  unsigned __int64 v20; // r8

  v4 = 0x101010101010101LL * a2;
  if ( a3 < 0x20 )
  {
    if ( a3 < 8 )
    {
      if ( a3 < 2 )
      {
        if ( a3 )
        {
          *(_BYTE *)_RCX = v4;
        }
      }
      else
      {
        v19 = (_WORD *)((char *)_RCX + a3 - 2);
        *(_WORD *)_RCX = v4;
        v20 = (a3 & 4) >> 1;
        *v19 = v4;
        *(_WORD *)((char *)_RCX + v20) = v4;
        *(_WORD *)((char *)v19 - v20) = v4;
      }
    }
    else
    {
      v17 = (__int64 *)((char *)_RCX + a3 - 8);
      *(_QWORD *)_RCX = v4;
      v18 = (a3 & 0x10) >> 1;
      *v17 = v4;
      *(_QWORD *)((char *)_RCX + v18) = v4;
      *(__int64 *)((char *)v17 - v18) = v4;
    }
  }
  else if ( a3 < 0x80 )
  {
    __asm { vinsertf128 ymm0, ymm0, xmm0, 1 }
    _R9 = (__int64)_RCX + a3 - 32;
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
  }
  else if ( a3 >= 0x7D0 )
  {
    _memset_spec_avx_ermsb_repmovsb(_RCX, v4, a3);
  }
  else
  {
    v5 = (char *)_RCX + a3;
    __asm { vinsertf128 ymm0, ymm0, xmm0, 1 }
    _RDX = v5 - 32;
    __asm { vmovups ymmword ptr [rcx], ymm0 }
    v8 = v5 - 96;
    _RCX = (unsigned __int64)(_RCX + 2) & 0xFFFFFFFFFFFFFFE0uLL;
    v10 = (unsigned __int64)&v5[-_RCX];
    if ( v10 >= 0x80 )
    {
      v11 = v10 >> 7;
      do
      {
        __asm
        {
          vmovaps ymmword ptr [rcx], ymm0
          vmovaps ymmword ptr [rcx+20h], ymm0
        }
        _RCX += 128LL;
        --v11;
        __asm
        {
          vmovaps ymmword ptr [rcx-40h], ymm0
          vmovaps ymmword ptr [rcx-20h], ymm0
        }
      }
      while ( v11 );
    }
    _R9 = (unsigned __int64)v8 & 0xFFFFFFFFFFFFFFE0uLL;
    __asm
    {
      vmovups ymmword ptr [rdx], ymm0
      vmovaps ymmword ptr [r9], ymm0
      vmovaps ymmword ptr [r9+20h], ymm0
      vmovaps ymmword ptr [r9+40h], ymm0
      vzeroupper
    }
  }
}
