/*
 * XREFs of ?GetTitle@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18004B7E0
 * Callers:
 *     <none>
 * Callees:
 *     ResourceStringFindAndSizeEx @ 0x18004B8A4 (ResourceStringFindAndSizeEx.c)
 *     _ResourceStringAllocCopyExCoAlloc @ 0x180058080 (_ResourceStringAllocCopyExCoAlloc.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 */

__int64 __fastcall CSelectIconSizeCommand::GetTitle(
        CSelectIconSizeCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int v4; // ebx
  size_t v5; // rdi
  unsigned int v6; // edx
  __int16 *v7; // rax
  __int16 *v8; // r8
  __int16 i; // cx
  void *v11; // [rsp+50h] [rbp+8h] BYREF
  void *Src; // [rsp+60h] [rbp+18h]

  *a3 = 0LL;
  if ( *((_DWORD *)this + 7) )
  {
    v4 = ResourceStringFindAndSizeEx((HMODULE)&_ImageBase, (__int64)&v11);
    if ( v4 >= 0 )
    {
      v5 = 2LL * (unsigned __int16)v11;
      v4 = ResourceStringAllocCopyExCoAlloc(0LL, v5 + 2, &v11);
      if ( v4 >= 0 )
      {
        memcpy_0(v11, Src, v5);
        *(_WORD *)((char *)v11 + v5) = 0;
        *a3 = (unsigned __int16 *)v11;
      }
    }
    v6 = v4;
    if ( v4 >= 0 )
    {
      v7 = (__int16 *)*a3;
      v8 = (__int16 *)*a3;
      for ( i = **a3; i; i = *v8 )
      {
        if ( i != 124 )
          *v7++ = i;
        ++v8;
      }
      *v7 = 0;
    }
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return v6;
}
