/*
 * XREFs of ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x18038BB50
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x180051920 (DSA_GetItem.c)
 *     SHReadImplementingClassesOfCategory @ 0x1801B464A (SHReadImplementingClassesOfCategory.c)
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18038C124 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     SHReadRequiringClassesOfCategory @ 0x18038C428 (SHReadRequiringClassesOfCategory.c)
 */

int __fastcall CSHEnumClassesOfCategories::Next(
        CSHEnumClassesOfCategories *this,
        unsigned int a2,
        struct _GUID *a3,
        unsigned int *a4)
{
  int v4; // ebx
  struct _DSA **v8; // r15
  int result; // eax
  unsigned int v10; // esi
  unsigned int i; // ebp
  __int64 v12; // r12
  unsigned int v13; // ebp
  __int64 v14; // r12
  int v15; // ebp
  int v16; // edx

  v4 = 0;
  if ( a4 )
    *a4 = 0;
  v8 = (struct _DSA **)((char *)this + 16);
  result = 1;
  v10 = 0;
  if ( !*((_QWORD *)this + 2) )
  {
    *((_DWORD *)this + 3) = 0;
    for ( i = 0; i < *((_DWORD *)this + 6); ++i )
    {
      v12 = 16LL * i;
      result = SHReadImplementingClassesOfCategory((struct _GUID *)(v12 + *((_QWORD *)this + 4)), v8);
      if ( result < 0 )
      {
        result = _WriteClassesOfCategory((const struct _GUID *)(v12 + *((_QWORD *)this + 4)), 1);
        if ( result < 0 )
          break;
        result = SHReadImplementingClassesOfCategory((struct _GUID *)(v12 + *((_QWORD *)this + 4)), v8);
        if ( result < 0 )
          break;
      }
    }
    v13 = 0;
    if ( result >= 0 )
    {
      while ( v13 < *((_DWORD *)this + 7) )
      {
        v14 = 16LL * v13;
        result = SHReadRequiringClassesOfCategory((struct _GUID *)(v14 + *((_QWORD *)this + 5)), v8);
        if ( result < 0 )
        {
          result = _WriteClassesOfCategory((const struct _GUID *)(v14 + *((_QWORD *)this + 5)), 0);
          if ( result < 0 )
            break;
          result = SHReadRequiringClassesOfCategory((struct _GUID *)(v14 + *((_QWORD *)this + 5)), v8);
          if ( result < 0 )
            break;
        }
        ++v13;
      }
    }
  }
  if ( *v8 )
  {
    v15 = *(_DWORD *)*v8;
    if ( a2 )
    {
      do
      {
        v16 = *((_DWORD *)this + 3);
        if ( v16 >= v15 )
          break;
        if ( DSA_GetItem(*v8, v16, &a3[v10]) )
          ++v10;
        ++*((_DWORD *)this + 3);
      }
      while ( v10 < a2 );
    }
    if ( a4 )
      *a4 = v10;
    LOBYTE(v4) = v10 != a2;
    return v4;
  }
  else if ( result >= 0 )
  {
    return 1;
  }
  return result;
}
