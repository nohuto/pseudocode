/*
 * XREFs of ?Read@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x1802BF0A0
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

__int64 __fastcall CMemoryByteStream::Read(CMemoryByteStream *this, void *a2, unsigned int a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v6; // edi
  __int64 v9; // rdx

  v4 = 0;
  v6 = a3;
  if ( a2 )
  {
    if ( *((_QWORD *)this + 2) )
    {
      v9 = *((unsigned int *)this + 8);
      if ( *((_DWORD *)this + 6) - (int)v9 < a3 )
        v6 = *((_DWORD *)this + 6) - v9;
      memcpy_0(a2, (const void *)(*((_QWORD *)this + 2) + v9), v6);
      *((_DWORD *)this + 8) += v6;
    }
    else
    {
      v6 = 0;
    }
    if ( a4 )
      *a4 = v6;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}
