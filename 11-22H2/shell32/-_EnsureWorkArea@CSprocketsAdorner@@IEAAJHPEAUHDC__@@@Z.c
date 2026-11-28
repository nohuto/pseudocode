/*
 * XREFs of ?_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z @ 0x180571494
 * Callers:
 *     ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1801D31D0 (-Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x1800AAF28 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CSprocketsAdorner::_EnsureWorkArea(CSprocketsAdorner *this, LONG a2, HDC a3)
{
  int v6; // edi
  void *v7; // rcx
  struct tagSIZE v9; // [rsp+40h] [rbp+8h] BYREF

  v6 = -2147024882;
  if ( !*((_QWORD *)this + 18) )
    *((_QWORD *)this + 18) = CreateCompatibleDC(a3);
  if ( !*((_QWORD *)this + 19) )
    *((_QWORD *)this + 19) = CreateCompatibleDC(a3);
  if ( *((_QWORD *)this + 18) && *((_QWORD *)this + 19) )
  {
    v6 = 0;
    v7 = (void *)*((_QWORD *)this + 16);
    if ( v7 )
    {
      if ( a2 <= *((_DWORD *)this + 34) )
        return (unsigned int)v6;
      DeleteObject(v7);
      *((_QWORD *)this + 16) = 0LL;
      *((_DWORD *)this + 34) = 0;
    }
    v9.cx = a2;
    v9.cy = a2;
    v6 = Create32BitHBITMAP(0LL, &v9, 0LL, (HBITMAP *)this + 16);
    if ( v6 >= 0 )
      *((_DWORD *)this + 34) = a2;
  }
  return (unsigned int)v6;
}
