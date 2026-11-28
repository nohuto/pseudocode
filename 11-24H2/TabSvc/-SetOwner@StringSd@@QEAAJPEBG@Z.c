/*
 * XREFs of ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x18000FD10
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x180024EB0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z @ 0x180028220 (-_DelayStartTabtip@CServiceModule@@IEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@UEAAHXZ @ 0x180034430 (-Initialize@CPenSession@@UEAAHXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180016CB4 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x180017FA6 (memcpy_0.c)
 */

__int64 __fastcall StringSd::SetOwner(StringSd *this, const unsigned __int16 *a2)
{
  int v3; // ecx
  unsigned int v4; // eax
  unsigned __int64 v5; // rcx
  unsigned int v6; // eax
  void *v7; // rax
  void *v8; // rbp
  _DWORD *v9; // r14
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // ecx
  void *v15; // rax
  void *v16; // rdi
  __int64 v17; // rdx

  v3 = *((_DWORD *)this + 2);
  if ( (unsigned int)(0x7FFFFFFF - v3) >= 3 )
  {
    v4 = *((_DWORD *)this + 3);
    if ( v4 <= 0x3FFFFFFF )
    {
      v5 = (unsigned int)(v3 + 3);
      if ( (unsigned int)v5 > v4 )
      {
        v6 = 2 * v4;
        if ( (unsigned int)v5 <= v6 )
          v5 = v6;
        *((_DWORD *)this + 3) = v5;
        v7 = operator new(saturated_mul(v5, 2uLL));
        v8 = v7;
        if ( !v7 )
          return 2147500037LL;
        if ( *(_QWORD *)this )
          memcpy_0(v7, *(const void **)this, 2LL * *((unsigned int *)this + 2));
        operator delete(*(void **)this);
        *(_QWORD *)this = v8;
      }
      v9 = (_DWORD *)((char *)this + 8);
      v10 = *(_QWORD *)this + 2LL * *((unsigned int *)this + 2);
      *(_DWORD *)v10 = *(_DWORD *)L"O:";
      *(_WORD *)(v10 + 4) = aO[2];
      v11 = *((_DWORD *)this + 2) + 2;
      *((_DWORD *)this + 2) = v11;
      if ( (unsigned int)(0x7FFFFFFF - v11) >= 3 )
      {
        v12 = *((_DWORD *)this + 3);
        if ( v12 <= 0x3FFFFFFF )
        {
          v13 = v11 + 3;
          if ( v13 <= v12 )
          {
LABEL_19:
            v17 = *(_QWORD *)this + 2LL * (unsigned int)*v9;
            *(_DWORD *)v17 = *(_DWORD *)L"SY";
            *(_WORD *)(v17 + 4) = aSy[2];
            *v9 += 2;
            return 0LL;
          }
          v14 = 2 * v12;
          if ( v13 <= v14 )
            v13 = v14;
          *((_DWORD *)this + 3) = v13;
          v15 = operator new(saturated_mul(v13, 2uLL));
          v16 = v15;
          if ( v15 )
          {
            if ( *(_QWORD *)this )
              memcpy_0(v15, *(const void **)this, 2LL * (unsigned int)*v9);
            operator delete(*(void **)this);
            *(_QWORD *)this = v16;
            v9 = (_DWORD *)((char *)this + 8);
            goto LABEL_19;
          }
        }
      }
    }
  }
  return 2147500037LL;
}
