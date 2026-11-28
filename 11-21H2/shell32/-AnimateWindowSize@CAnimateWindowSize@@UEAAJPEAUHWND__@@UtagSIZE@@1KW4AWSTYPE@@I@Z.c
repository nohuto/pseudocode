/*
 * XREFs of ?AnimateWindowSize@CAnimateWindowSize@@UEAAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z @ 0x1803FDC90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Start@CAnimateWindowSizeWorker@@QEAAJXZ @ 0x1803FDD8C (-Start@CAnimateWindowSizeWorker@@QEAAJXZ.c)
 */

__int64 __fastcall CAnimateWindowSize::AnimateWindowSize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  unsigned int v10; // esi
  _QWORD *v11; // rax

  v10 = -2147024882;
  v11 = operator new(0x38uLL);
  if ( v11 )
  {
    *v11 = a2;
    v11[1] = a3;
    v11[2] = a4;
    *((_DWORD *)v11 + 6) = a5;
    *((_DWORD *)v11 + 7) = a6;
    *((_DWORD *)v11 + 8) = a7;
    return (unsigned int)CAnimateWindowSizeWorker::Start((DWORD_PTR)v11);
  }
  return v10;
}
