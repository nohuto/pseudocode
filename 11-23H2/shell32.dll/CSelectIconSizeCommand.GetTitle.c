/*
 * XREFs of ?GetTitle@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     _ResourceStringAllocCopyExCoAlloc
 *     memcpy_0
 *     ResourceStringFindAndSizeEx
 */

__int64 __fastcall CSelectIconSizeCommand::GetTitle(
        CSelectIconSizeCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // edx
  int v5; // ebx
  size_t v6; // rdi
  unsigned int v7; // edx
  __int16 *v8; // rax
  __int16 *v9; // r8
  __int16 i; // cx
  void *v12; // [rsp+50h] [rbp+8h] BYREF
  void *Src; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v4 = *((_DWORD *)this + 7);
  if ( v4 )
  {
    v5 = ResourceStringFindAndSizeEx((HMODULE)&_ImageBase, v4, (__int64)a3, (unsigned __int64 *)&Src, &v12);
    if ( v5 >= 0 )
    {
      v6 = 2LL * (unsigned __int16)v12;
      v5 = ResourceStringAllocCopyExCoAlloc(0LL, v6 + 2, &v12);
      if ( v5 >= 0 )
      {
        memcpy_0(v12, Src, v6);
        *(_WORD *)((char *)v12 + v6) = 0;
        *a3 = (unsigned __int16 *)v12;
      }
    }
    v7 = v5;
    if ( v5 >= 0 )
    {
      v8 = (__int16 *)*a3;
      v9 = (__int16 *)*a3;
      for ( i = **a3; i; i = *v9 )
      {
        if ( i != 124 )
        {
          *v8++ = i;
        }
        ++v9;
      }
      *v8 = 0;
    }
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return v7;
}
