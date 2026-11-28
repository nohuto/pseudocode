/*
 * XREFs of SHEnumClassesOfCategories @ 0x1801B4580
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Initialize@CSHEnumClassesOfCategories@@IEAAJKPEBU_GUID@@K0@Z @ 0x18038BA28 (-Initialize@CSHEnumClassesOfCategories@@IEAAJKPEBU_GUID@@K0@Z.c)
 *     ?Release@CSHEnumClassesOfCategories@@UEAAKXZ @ 0x18038BCC0 (-Release@CSHEnumClassesOfCategories@@UEAAKXZ.c)
 */

int __fastcall SHEnumClassesOfCategories(
        unsigned int a1,
        struct _GUID *a2,
        unsigned int a3,
        struct _GUID *a4,
        CSHEnumClassesOfCategories **a5)
{
  int result; // eax
  CSHEnumClassesOfCategories *v10; // rax
  CSHEnumClassesOfCategories *v11; // rbx
  int v12; // esi

  if ( !a5 )
    return -2147024809;
  *a5 = 0LL;
  v10 = (CSHEnumClassesOfCategories *)operator new(0x30uLL);
  v11 = v10;
  if ( !v10 )
    return -2147024882;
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
  if ( result >= 0 )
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
