/*
 * XREFs of ?Append@CParseBuffer@CRegParser@ATL@@QEAAHPEBGH@Z @ 0x180016314
 * Callers:
 *     ?PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z @ 0x1800186A8 (-PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     memcpy_s_0 @ 0x18001EBF4 (memcpy_s_0.c)
 */

__int64 __fastcall ATL::CRegParser::CParseBuffer::Append(
        ATL::CRegParser::CParseBuffer *this,
        const unsigned __int16 *a2,
        int a3)
{
  int v3; // eax
  int v6; // ecx
  int v8; // ebx
  unsigned __int64 v9; // rax
  LPVOID v10; // rax
  errno_t v11; // eax

  v3 = *(_DWORD *)this;
  v6 = *(_DWORD *)this + a3 + 1;
  if ( v6 <= v3 || v6 <= a3 )
    return 0LL;
  v8 = *((_DWORD *)this + 1);
  if ( v6 >= v8 )
  {
    while ( v8 <= 0x3FFFFFFF )
    {
      v8 *= 2;
      if ( v6 < v8 )
      {
        v9 = 2LL * (unsigned int)v8;
        if ( v9 <= 0xFFFFFFFF )
        {
          v10 = CoTaskMemRealloc(*((LPVOID *)this + 1), (unsigned int)v9);
          if ( v10 )
          {
            *((_QWORD *)this + 1) = v10;
            v3 = *(_DWORD *)this;
            *((_DWORD *)this + 1) = v8;
            goto LABEL_9;
          }
        }
        return 0LL;
      }
    }
    return 0LL;
  }
LABEL_9:
  if ( v3 < 0 || v3 >= v8 || v8 - v3 > v8 )
    return 0LL;
  v11 = memcpy_s_0((void *const)(*((_QWORD *)this + 1) + 2LL * v3), 2LL * (v8 - v3), a2, 2 * a3);
  if ( v11 )
  {
    if ( v11 == 12 )
      ATL::AtlThrowImpl(-2147024882);
    if ( v11 == 22 || v11 == 34 )
      ATL::AtlThrowImpl(-2147024809);
    if ( v11 != 80 )
      ATL::AtlThrowImpl(-2147467259);
  }
  *(_DWORD *)this += a3;
  *(_WORD *)(*((_QWORD *)this + 1) + 2LL * *(int *)this) = 0;
  return 1LL;
}
