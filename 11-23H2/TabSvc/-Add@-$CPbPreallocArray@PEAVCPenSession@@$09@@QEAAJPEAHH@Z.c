/*
 * XREFs of ?Add@?$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAHH@Z @ 0x1800186D0
 * Callers:
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180004474 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000FF9C (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000FFF4 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1800136E2 (memcpy_0.c)
 */

__int64 __fastcall CPbPreallocArray<CPenSession *,10>::Add(unsigned int *Src, _DWORD *a2)
{
  unsigned int v2; // eax
  unsigned int v5; // esi
  unsigned int v6; // eax
  int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // ebp
  void *v10; // rax
  void *v11; // rax
  void *v12; // r14

  v2 = Src[23];
  v5 = v2 + 1;
  if ( v2 + 1 < v2 )
    return (unsigned int)-2147024882;
  v6 = Src[22];
  v7 = 0;
  if ( v6 < v5 )
  {
    if ( v6 >= 0x7FFFFFFF )
    {
LABEL_4:
      v7 = -2147024882;
      goto LABEL_14;
    }
    v8 = 2 * v6;
    v9 = v5;
    if ( v8 > v5 )
      v9 = v8;
    if ( *((unsigned int **)Src + 10) == Src )
    {
      v10 = operator new[](saturated_mul(v9, 8uLL));
      *((_QWORD *)Src + 10) = v10;
      if ( !v10 )
        goto LABEL_4;
      memcpy_0(v10, Src, 8LL * Src[22]);
    }
    else
    {
      v11 = operator new[](saturated_mul(v9, 8uLL));
      v12 = v11;
      if ( !v11 )
        goto LABEL_4;
      memcpy_0(v11, *((const void **)Src + 10), 8LL * Src[22]);
      operator delete[](*((void **)Src + 10));
      *((_QWORD *)Src + 10) = v12;
    }
    Src[22] = v9;
  }
  Src[23] = v5;
LABEL_14:
  if ( v7 >= 0 )
    *a2 = Src[23] - 1;
  return (unsigned int)v7;
}
