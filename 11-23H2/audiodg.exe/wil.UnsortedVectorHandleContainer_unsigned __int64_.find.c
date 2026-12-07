/*
 * XREFs of ?find@?$UnsortedVectorHandleContainer@_K@wil@@QEBA_N_KPEAPEAUMapping@?$VectorHandleContainerBase@_K@2@@Z
 * Callers:
 *     ?CreateHandle@?$RandomHandleTable@_KU?$UnsortedVectorHandleContainer@_K@wil@@URandomExGenerator@2@@wil@@QEAAJ_KPEA_K@Z
 *     ?RemoveHandle@?$RandomHandleTable@_KU?$UnsortedVectorHandleContainer@_K@wil@@URandomExGenerator@2@@wil@@QEAA_K_K@Z
 * Callees:
 *     <none>
 */

bool __fastcall wil::UnsortedVectorHandleContainer<unsigned __int64>::find(unsigned int *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // r9
  _QWORD *v4; // rcx

  v3 = (_QWORD *)*((_QWORD *)a1 + 1);
  v4 = &v3[2 * *a1];
  while ( v3 != v4 && *v3 != a2 )
  {
    v3 += 2;
  }
  *a3 = v3;
  return v3 != v4;
}
