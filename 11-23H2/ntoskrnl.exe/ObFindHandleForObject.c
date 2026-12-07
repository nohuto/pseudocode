/*
 * XREFs of ObFindHandleForObject
 * Callers:
 *     <none>
 * Callees:
 *     ExEnumHandleTable
 *     ExReleaseRundownProtection_0
 *     ObReferenceProcessHandleTable
 */

bool __fastcall ObFindHandleForObject(_EX_RUNDOWN_REF *a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  bool v9; // bl
  unsigned int *v10; // rcx
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v9 = 0;
  v10 = (unsigned int *)ObReferenceProcessHandleTable(a1);
  if ( v10 )
  {
    if ( a2 )
    {
      v12[0] = a2 - 48;
    }
    else
    {
      v12[0] = 0LL;
    }
    v12[1] = a3;
    v12[2] = a4;
    v9 = (unsigned __int8)ExEnumHandleTable(
                            v10,
                            (__int64 (__fastcall *)(unsigned int *, __int64 *, __int64, __int64))ObpEnumFindHandleProcedure,
                            (__int64)v12,
                            a5) != 0;
    ExReleaseRundownProtection_0(a1 + 139);
  }
  return v9;
}
