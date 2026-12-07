/*
 * XREFs of CmpInitializePreloadedHives
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     CmpHiveRootSecurityDescriptor
 *     CmpInitializePreloadedHive
 *     CmpInitializeSystemHive
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 */

__int64 __fastcall CmpInitializePreloadedHives(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  _QWORD **v4; // rax
  _QWORD *v5; // rcx
  ACL *v7; // rax
  __int64 v8; // r8
  ACL *v9; // rdi
  int v10; // eax
  _QWORD **v11; // rax
  _QWORD *v12; // r14

  v2 = 0;
  if ( a2 )
  {
    v7 = CmpHiveRootSecurityDescriptor();
    v9 = v7;
    if ( v7 )
    {
      v10 = CmpInitializeSystemHive(a1, (__int64)v7, v8);
      v2 = v10;
      if ( v10 < 0 )
      {
        KeBugCheckEx(0x67u, 1uLL, 0xCuLL, v10, 0LL);
      }
      v11 = (_QWORD **)(*(_QWORD *)(a1 + 240) + 312LL);
      v12 = *v11;
      while ( v12 != v11 )
      {
        CmpInitializePreloadedHive((__int64)v12, (__int64)v9);
        v12 = (_QWORD *)*v12;
        v11 = (_QWORD **)(*(_QWORD *)(a1 + 240) + 312LL);
      }
      ExFreePoolWithTag(v9, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    qword_140C14898 = (__int64)&CmpPreloadedHivesList;
    CmpPreloadedHivesList = (__int64)&CmpPreloadedHivesList;
    v4 = (_QWORD **)(*(_QWORD *)(a1 + 240) + 312LL);
    v5 = *v4;
    while ( v5 != v4 )
    {
      ++CmpPreloadedHivesCount;
      v5 = (_QWORD *)*v5;
      v4 = (_QWORD **)(*(_QWORD *)(a1 + 240) + 312LL);
    }
  }
  return v2;
}
