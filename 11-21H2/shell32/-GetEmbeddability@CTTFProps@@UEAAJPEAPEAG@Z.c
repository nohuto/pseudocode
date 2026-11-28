/*
 * XREFs of ?GetEmbeddability@CTTFProps@@UEAAJPEAPEAG@Z @ 0x180105B90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::GetEmbeddability(CTTFProps *this, unsigned __int16 **a2)
{
  unsigned __int16 *v4; // rsi
  unsigned int v5; // ebp
  unsigned int v6; // ebx
  unsigned __int16 *v7; // rax
  unsigned __int16 v8; // cx
  WCHAR Buffer[256]; // [rsp+20h] [rbp-228h] BYREF

  if ( *((_DWORD *)this + 13) )
  {
    *a2 = 0LL;
    v4 = (unsigned __int16 *)&unk_1806921B2;
    v5 = 0;
    v6 = 0;
    while ( 1 )
    {
      v7 = *a2;
      if ( *a2 )
        break;
      v8 = *((_WORD *)this + 32);
      if ( (v8 & *(v4 - 1)) != 0 || v8 == *(v4 - 1) )
      {
        LoadStringW(g_hinst, *v4, Buffer, 256);
        v7 = SysAllocString(Buffer);
        *a2 = v7;
      }
      ++v5;
      v4 += 2;
      if ( v5 >= 5 )
      {
        if ( v7 )
          return v6;
        return (unsigned int)-2147467259;
      }
    }
  }
  else
  {
    *a2 = 0LL;
    return (unsigned int)-2147467259;
  }
  return v6;
}
