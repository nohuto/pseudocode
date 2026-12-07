/*
 * XREFs of ObInitProcess
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     ExCreateHandleTable
 *     ExDupHandleTable
 *     ExEnumHandleTable
 *     ExpFreeHandleTable
 *     ExpRemoveHandleTable
 *     ExReleaseRundownProtection_0
 *     ExSweepHandleTable
 *     ObReferenceProcessHandleTable
 *     SeAuditingWithTokenForSubcategory
 */

__int64 __fastcall ObInitProcess(_EX_RUNDOWN_REF *a1, struct _KPROCESS *a2, unsigned int a3, _BYTE *a4)
{
  unsigned int *v8; // rdi
  unsigned int *HandleTable; // rbp
  int v11; // ebp
  _QWORD *v12; // rbx
  __int128 v13; // [rsp+30h] [rbp-28h] BYREF
  PVOID P; // [rsp+60h] [rbp+8h] BYREF

  P = 0LL;
  v13 = 0LL;
  if ( !a1 )
  {
    v8 = 0LL;
    HandleTable = (unsigned int *)ExCreateHandleTable(a2, 1);
    goto LABEL_3;
  }
  v8 = (unsigned int *)ObReferenceProcessHandleTable(a1);
  if ( !v8 )
  {
    return 3221225738LL;
  }
  v11 = ExDupHandleTable(a2, v8, a3, a4, (__int64 *)&P);
  if ( v11 >= 0 )
  {
    HandleTable = (unsigned int *)P;
LABEL_3:
    if ( HandleTable )
    {
      a2[1].Affinity.StaticBitmap[28] = (unsigned __int64)HandleTable;
      if ( SeAuditingWithTokenForSubcategory(124, 0LL) )
      {
        *(_QWORD *)&v13 = a2;
        *((_QWORD *)&v13 + 1) = a1;
        ExEnumHandleTable(
          HandleTable,
          (__int64 (__fastcall *)(unsigned int *, __int64 *, __int64, __int64))ObAuditInheritedHandleProcedure,
          (__int64)&v13,
          0LL);
      }
      if ( v8 )
      {
        ExReleaseRundownProtection_0(a1 + 139);
      }
      return 0LL;
    }
    else
    {
      a2[1].Affinity.StaticBitmap[28] = 0LL;
      if ( v8 )
      {
        ExReleaseRundownProtection_0(a1 + 139);
      }
      return 3221225626LL;
    }
  }
  ExReleaseRundownProtection_0(a1 + 139);
  v12 = P;
  if ( P )
  {
    ExSweepHandleTable(a2, (__int64)P, 0);
    ExpRemoveHandleTable((__int64)v12);
    ExpFreeHandleTable(v12);
  }
  return (unsigned int)v11;
}
