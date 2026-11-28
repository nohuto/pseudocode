/*
 * XREFs of ?Initialize@CSHEnumClassesOfCategories@@IEAAJKPEBU_GUID@@K0@Z @ 0x18038BA28
 * Callers:
 *     SHEnumClassesOfCategories @ 0x1801B4580 (SHEnumClassesOfCategories.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 */

__int64 __fastcall CSHEnumClassesOfCategories::Initialize(
        CSHEnumClassesOfCategories *this,
        unsigned int a2,
        const struct _GUID *a3,
        unsigned int a4,
        const struct _GUID *Src)
{
  unsigned __int64 v6; // rdi
  __int64 v8; // rsi
  void *v10; // rax
  void *v11; // rax

  v6 = a4;
  v8 = a2;
  if ( !*((_QWORD *)this + 2) && !*((_QWORD *)this + 4) && !*((_QWORD *)this + 5) )
  {
    if ( a2 )
    {
      if ( !a3 )
        return 2147942487LL;
      if ( !a4 )
      {
LABEL_11:
        v10 = operator new(saturated_mul(a2, 0x10uLL));
        *((_QWORD *)this + 4) = v10;
        if ( !v10 )
          return 2147942414LL;
        memcpy_0(v10, a3, 16 * v8);
LABEL_13:
        *((_DWORD *)this + 6) = v8;
        if ( !(_DWORD)v6 )
        {
LABEL_16:
          *((_DWORD *)this + 7) = v6;
          return 0LL;
        }
        v11 = operator new(saturated_mul(v6, 0x10uLL));
        *((_QWORD *)this + 5) = v11;
        if ( v11 )
        {
          memcpy_0(v11, Src, 16 * v6);
          goto LABEL_16;
        }
        return 2147942414LL;
      }
    }
    else if ( !a4 )
    {
      return 2147942487LL;
    }
    if ( !Src )
      return 2147942487LL;
    if ( !a2 )
      goto LABEL_13;
    goto LABEL_11;
  }
  return 1LL;
}
