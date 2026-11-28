/*
 * XREFs of SHEnumClassesOfCategories @ 0x180316790
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Initialize@CSHEnumClassesOfCategories@@IEAAJKPEBU_GUID@@K0@Z @ 0x180315C18 (-Initialize@CSHEnumClassesOfCategories@@IEAAJKPEBU_GUID@@K0@Z.c)
 *     ?Release@CSHEnumClassesOfCategories@@UEAAKXZ @ 0x180315EB0 (-Release@CSHEnumClassesOfCategories@@UEAAKXZ.c)
 */

__int64 __fastcall SHEnumClassesOfCategories(
        unsigned int a1,
        struct _GUID *a2,
        unsigned int a3,
        struct _GUID *a4,
        CSHEnumClassesOfCategories **a5)
{
  __int64 result; // rax
  CSHEnumClassesOfCategories *v10; // rax
  CSHEnumClassesOfCategories *v11; // rbx
  unsigned int v12; // esi

  if ( !a5 )
    return 2147942487LL;
  *a5 = 0LL;
  v10 = (CSHEnumClassesOfCategories *)operator new(0x30uLL);
  v11 = v10;
  if ( !v10 )
    return 2147942414LL;
  *((_DWORD *)v10 + 3) = 0;
  *((_QWORD *)v10 + 2) = 0LL;
  *((_DWORD *)v10 + 6) = 0;
  *((_DWORD *)v10 + 7) = 0;
  *((_QWORD *)v10 + 4) = 0LL;
  *((_QWORD *)v10 + 5) = 0LL;
  *(_QWORD *)v10 = &CSHEnumClassesOfCategories::`vftable';
  *((_DWORD *)v10 + 2) = 1;
  result = CSHEnumClassesOfCategories::Initialize(v10, a1, a2, a3, a4);
  v12 = result;
  if ( (int)result >= 0 )
  {
    *a5 = v11;
  }
  else
  {
    CSHEnumClassesOfCategories::Release(v11);
    return v12;
  }
  return result;
}
