/*
 * XREFs of ?HMAllocateIsolatedType@@YAPEAXE@Z
 * Callers:
 *     ?HMAllocateUserOrIsolatedType@@YAPEAX_KGE@Z
 * Callees:
 *     ?Allocate@?$CTypeIsolation@$0BEAAA@$0KA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0BFAAA@$0BFA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0KAAA@$0KA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?HMTagToIsolatedType@@YA?AW4UserTypeIsolationCountedType@@E@Z
 */

PVOID __fastcall HMAllocateIsolatedType(unsigned __int8 a1)
{
  int v1; // eax
  int v2; // eax
  __int64 v3; // rcx
  PVOID result; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx

  v1 = HMTagToIsolatedType(a1) - 1;
  if ( v1 )
  {
    v2 = v1 - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        v5 = *((_QWORD *)gpUserTypeIsolation + 3);
        result = 0LL;
        if ( v5 )
        {
          return NSInstrumentation::CTypeIsolation<81920,160>::Allocate(v5);
        }
      }
      else
      {
        return 0LL;
      }
    }
    else
    {
      v3 = *((_QWORD *)gpUserTypeIsolation + 2);
      result = 0LL;
      if ( v3 )
      {
        return NSInstrumentation::CTypeIsolation<86016,336>::Allocate(v3);
      }
    }
  }
  else
  {
    v6 = *((_QWORD *)gpUserTypeIsolation + 1);
    result = 0LL;
    if ( v6 )
    {
      return NSInstrumentation::CTypeIsolation<40960,160>::Allocate(v6);
    }
  }
  return result;
}
