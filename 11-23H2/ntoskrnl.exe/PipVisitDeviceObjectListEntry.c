/*
 * XREFs of PipVisitDeviceObjectListEntry
 * Callers:
 *     PipSortDeviceObjectList
 *     PipVisitDeviceObjectListEntry
 * Callees:
 *     PiEnumerateDependentListEntry
 *     PiGetDependentList
 *     PipIsDeviceInDeviceObjectList
 *     PipVisitDeviceObjectListEntry
 */

__int64 __fastcall PipVisitDeviceObjectListEntry(_DWORD *a1, int *a2, int *a3)
{
  int v5; // eax
  __int64 v7; // rbp
  __int64 i; // rdi
  int *v9; // rcx
  _QWORD *v10; // rax
  __int64 *DependentList; // r14
  __int64 *v12; // rdi
  int v13; // eax
  __int64 v15[7]; // [rsp+20h] [rbp-38h] BYREF
  char v16; // [rsp+60h] [rbp+8h] BYREF
  int *v17; // [rsp+78h] [rbp+20h] BYREF

  v15[0] = 0LL;
  v17 = 0LL;
  v5 = a1[4];
  if ( (v5 & 2) == 0 )
  {
    a1[4] = v5 | 2;
    if ( *(_QWORD *)a1 )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 312LL) + 40LL);
    }
    else
    {
      v7 = 0LL;
    }
    for ( i = 0LL; (unsigned int)i < *a2; i = (unsigned int)(i + 1) )
    {
      v9 = &a2[4 * i + 4 + 2 * i];
      v10 = *(_QWORD **)v9;
      v17 = v9;
      if ( v10 )
      {
        v10 = *(_QWORD **)(v10[39] + 40LL);
      }
      if ( v10[2] == v7 || (v10[81] & 0xFFFFFFFFFFFFFFFEuLL) == v7 )
      {
        PipVisitDeviceObjectListEntry(v9, a2, a3);
      }
    }
    DependentList = PiGetDependentList(*(_QWORD *)a1);
    v12 = (__int64 *)*DependentList;
    while ( v12 != DependentList )
    {
      PiEnumerateDependentListEntry((__int64)v12, (__int64)v15, (__int64)&v16);
      v12 = (__int64 *)*v12;
      if ( v15[0] && PipIsDeviceInDeviceObjectList(a2, v15[0], &v17) )
      {
        PipVisitDeviceObjectListEntry(v17, a2, a3);
      }
    }
    v13 = *a3;
    a1[3] = *a3;
    *a3 = v13 + 1;
  }
  return 0LL;
}
