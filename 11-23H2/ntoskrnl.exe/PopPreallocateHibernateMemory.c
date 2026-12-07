/*
 * XREFs of PopPreallocateHibernateMemory
 * Callers:
 *     PopEnableHiberFile
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvlpPreallocatePageListResources
 *     MmGetHighestPhysicalPage
 *     MmObtainChargesToLockPagedPool
 */

__int64 PopPreallocateHibernateMemory()
{
  __int64 v0; // rsi
  unsigned __int64 HighestPhysicalPage; // rax
  unsigned int v2; // r8d
  int v3; // r9d
  unsigned __int64 v4; // rdi
  unsigned int v5; // r8d
  unsigned int v6; // eax
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // r12
  ULONG_PTR v10; // rbp
  char *Pool2; // rax
  char *v12; // rbx
  __int64 result; // rax
  __int64 v14; // [rsp+30h] [rbp-98h]
  __int64 v15; // [rsp+58h] [rbp-70h]
  __int64 v16; // [rsp+D0h] [rbp+8h]
  __int64 v17; // [rsp+D8h] [rbp+10h]
  __int64 v18; // [rsp+E0h] [rbp+18h]
  __int64 v19; // [rsp+E8h] [rbp+20h]

  if ( dword_140C31B70 == 2 )
  {
    v0 = 102400LL;
  }
  else
  {
    v0 = v14;
  }
  HighestPhysicalPage = MmGetHighestPhysicalPage(0);
  v4 = (HighestPhysicalPage + 32) & 0xFFFFFFFFFFFFFFE0uLL;
  if ( v4 < HighestPhysicalPage || v4 > 0xFFFFFFFF )
  {
    return 3221225626LL;
  }
  v16 = v2;
  v5 = ((unsigned int)v4 >> 3) + v2;
  v17 = v5;
  v18 = (v5 + ((unsigned int)v4 >> 3) + 7) & 0xFFFFFFF8;
  v6 = ((((v5 + ((unsigned int)v4 >> 3) + 7) & 0xFFFFFFF8) + 247) & 0xFFFFFFF8) + 176;
  v19 = (((v5 + ((unsigned int)v4 >> 3) + 7) & 0xFFFFFFF8) + 247) & 0xFFFFFFF8;
  if ( v3 == 2 )
  {
    v7 = ((((v5 + ((unsigned int)v4 >> 3) + 7) & 0xFFFFFFF8) + 247) & 0xFFFFFFF8) + 176;
    v6 = ((((v5 + ((unsigned int)v4 >> 3) + 7) & 0xFFFFFFF8) + 247) & 0xFFFFFFF8) + 232;
  }
  else
  {
    v7 = v15;
  }
  v8 = v6;
  v9 = (v6 + 135) & 0xFFFFFFF8;
  if ( (HvlpFlags & 2) == 0 || (result = HvlpPreallocatePageListResources(), (int)result >= 0) )
  {
    v10 = ((((_DWORD)v9 + 4159) & 0xFFFFF000) + 0x3FFF) & 0xFFFFF000;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v10, 'rbih');
    v12 = Pool2;
    if ( Pool2 )
    {
      if ( MmObtainChargesToLockPagedPool((__int16)Pool2, v10) )
      {
        qword_140C3CE68 = (__int64)(v12 + 4096);
        Length = v10;
        qword_140C3CE50 = v12;
        qword_140C3CE60 = (__int64)v12;
        if ( dword_140C31B70 == 2 )
        {
          qword_140C3CEB8 = (__int64)&v12[v0];
        }
        else
        {
          qword_140C3CEB8 = 0LL;
        }
        LODWORD(xmmword_140C3CE80) = v4;
        *((_QWORD *)&xmmword_140C3CE80 + 1) = &v12[v16];
        LODWORD(xmmword_140C3CE70) = v4;
        *((_QWORD *)&xmmword_140C3CE70 + 1) = &v12[v17];
        qword_140C3CE90 = (__int64)&v12[v18];
        if ( dword_140C31B70 == 2 )
        {
          qword_140C3CEC0 = (__int64)&v12[v7];
        }
        else
        {
          qword_140C3CEC0 = 0LL;
        }
        qword_140C3CE98 = &v12[v9];
        Address = &v12[((_DWORD)v9 + 4159) & 0xFFFFF000];
        qword_140C3CEA8 = &v12[v8];
        qword_140C3CEB0 = (__int64)&v12[v19];
        return 0LL;
      }
      ExFreePoolWithTag(v12, 'rbih');
    }
    return 3221225626LL;
  }
  return result;
}
