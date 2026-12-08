/*
 * XREFs of CmpCreateEmptyHiveClone
 * Callers:
 *     CmpReorganizeHive
 * Callees:
 *     CmpAllocate
 *     CmpAllocateForNonPagedHive
 *     CmpDestroyHive
 *     CmpHiveInitialize
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvHiveStartEmptyClone
 *     ObDuplicateObject
 */

__int64 __fastcall CmpCreateEmptyHiveClone(__int64 *a1, __int64 a2)
{
  _QWORD *Pool2; // rbp
  int started; // esi
  char *v6; // rax
  char *v7; // rbx
  void **v8; // r14
  unsigned int v9; // ebp
  __int64 v10; // r15
  _QWORD *v11; // rcx
  __int64 v12; // rcx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, '59MC');
  if ( Pool2 )
  {
    if ( (*(_DWORD *)(a2 + 160) & 0x2000000) != 0 )
    {
      v6 = (char *)CmpAllocateForNonPagedHive(4824LL, 0, 0x30314D43u);
    }
    else
    {
      v6 = (char *)CmpAllocate(4824LL, 0, 0x30314D43u);
    }
    v7 = v6;
    if ( v6 )
    {
      CmpHiveInitialize((__int64)v6, Pool2);
      v8 = (void **)(a2 + 1544);
      v9 = 0;
      *((_DWORD *)v7 + 1028) = *(_DWORD *)(a2 + 4112) & 0xFFFEFFFF;
      v10 = 2LL;
      while ( 1 )
      {
        if ( *v8 )
        {
          started = ObDuplicateObject(
                      (__int64)PsInitialSystemProcess,
                      *v8,
                      0LL,
                      (unsigned __int64 *)&v7[8 * v9 + 1544],
                      0,
                      512,
                      2,
                      0);
          if ( started < 0 )
          {
            break;
          }
        }
        ++v9;
        ++v8;
        if ( v9 >= 6 )
        {
          v11 = v7 + 1808;
          *((_DWORD *)v7 + 448) = *(_DWORD *)(a2 + 1792);
          *((_QWORD *)v7 + 225) = *(_QWORD *)(a2 + 1800);
          do
          {
            *v11 = *(_QWORD *)((char *)v11 + a2 - (_QWORD)v7);
            ++v11;
            --v10;
          }
          while ( v10 );
          *((_QWORD *)v7 + 517) = *(_QWORD *)(a2 + 4136);
          *((_QWORD *)v7 + 518) = *(_QWORD *)(a2 + 4144);
          *((_QWORD *)v7 + 523) = *(_QWORD *)(a2 + 4184);
          v12 = *(_QWORD *)(a2 + 4792);
          if ( v12 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 24)) <= 1 )
            {
              __fastfail(0xEu);
            }
            *((_QWORD *)v7 + 599) = *(_QWORD *)(a2 + 4792);
          }
          started = HvHiveStartEmptyClone((__int64)v7, a2);
          if ( started >= 0 )
          {
            *a1 = (__int64)v7;
            return 0;
          }
          break;
        }
      }
      CmpDestroyHive((volatile signed __int32 *)v7);
    }
    else
    {
      started = -1073741670;
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)started;
}
