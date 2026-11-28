/*
 * XREFs of ?EnsureSize@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@IEAAJIH@Z @ 0x18001DE28
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z @ 0x180028220 (-_DelayStartTabtip@CServiceModule@@IEAA_NK@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180017650 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x180017FA6 (memcpy_0.c)
 */

__int64 __fastcall CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::EnsureSize(
        unsigned int *Src,
        unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // esi
  unsigned int v6; // eax
  void *v7; // rax
  void *v8; // rax
  void *v9; // rbp

  v2 = Src[42];
  v3 = 0;
  v4 = a2;
  if ( v2 < a2 )
  {
    if ( v2 < 0x7FFFFFFF )
    {
      v6 = 2 * v2;
      if ( v6 > a2 )
        v4 = v6;
      if ( *((unsigned int **)Src + 20) == Src )
      {
        v7 = operator new[](saturated_mul(v4, 0x10uLL));
        *((_QWORD *)Src + 20) = v7;
        if ( v7 )
        {
          memcpy_0(v7, Src, 16LL * Src[42]);
LABEL_10:
          Src[42] = v4;
          return v3;
        }
      }
      else
      {
        v8 = operator new[](saturated_mul(v4, 0x10uLL));
        v9 = v8;
        if ( v8 )
        {
          memcpy_0(v8, *((const void **)Src + 20), 16LL * Src[42]);
          operator delete[](*((void **)Src + 20));
          *((_QWORD *)Src + 20) = v9;
          goto LABEL_10;
        }
      }
    }
    return (unsigned int)-2147024882;
  }
  return v3;
}
