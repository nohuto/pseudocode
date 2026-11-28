/*
 * XREFs of ?SetFilePointer@CMemoryByteStream@@UEAAJ_JKPEA_K@Z @ 0x1802BF1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMemoryByteStream::SetFilePointer(CMemoryByteStream *this, __int64 a2, int a3, unsigned __int64 *a4)
{
  unsigned int v4; // r10d
  int v5; // r8d
  unsigned __int64 v6; // rax

  if ( (unsigned __int64)(a2 + 0x80000000LL) > 0xFFFFFFFF )
    return (unsigned int)-2147483637;
  v4 = 0;
  if ( a3 )
  {
    v5 = a3 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
        return (unsigned int)-2147024809;
      LODWORD(a2) = *((_DWORD *)this + 6) + a2;
    }
    else
    {
      LODWORD(a2) = *((_DWORD *)this + 8) + a2;
    }
  }
  v6 = *((unsigned int *)this + 6);
  if ( (unsigned int)v6 >= (unsigned int)a2 )
    v6 = (unsigned int)a2;
  *((_DWORD *)this + 8) = v6;
  if ( a4 )
    *a4 = v6;
  return v4;
}
