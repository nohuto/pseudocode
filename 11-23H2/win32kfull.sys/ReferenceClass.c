/*
 * XREFs of ReferenceClass
 * Callers:
 *     xxxCreateWindowEx
 * Callees:
 *     ??$InitLookAsideRef@UtagCLS@@@@YAEPEAUtagCLS@@@Z
 *     ??4?$SharedMixedObjectPointerFieldpcls@UtagCLS@@@tagWND@@QEAAPEAUtagCLS@@PEAU2@@Z
 *     ??4?$SharedPointerFieldlpszAnsiClassName@D@tagCLS@@QEAAPEADPEAD@Z
 *     ?ClassAlloc@@YAPEAXPEAUtagDESKTOP@@KK@Z
 *     ?ClassAllocString@@YAPEAXQEAUtagDESKTOP@@KK@Z
 *     ?ClassFree@@YAXPEAUtagDESKTOP@@PEAD@Z
 *     ?ClassFree@@YAXPEAUtagDESKTOP@@PEAUtagCLS@@@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPoolPointerFieldspicnSm@UtagCURSOR@@@tagCLS@@PEAX@Z
 *     memmove
 */

__int64 __fastcall ReferenceClass(__int64 a1, __int64 a2)
{
  PVOID *v2; // rbx
  __int64 v5; // r12
  PVOID *i; // rsi
  PVOID *v8; // rax
  PVOID v9; // rcx
  __int64 v10; // r15
  __int64 v11; // r14
  PVOID v12; // rax
  __int16 v13; // r9
  void **v14; // rdi
  __int64 v15; // rcx
  const void *v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int128 v20; // [rsp+20h] [rbp-48h] BYREF
  __int64 v21; // [rsp+30h] [rbp-38h] BYREF

  v2 = *(PVOID **)(a2 + 24);
  v5 = 0LL;
  if ( *(PVOID **)(a1 + 32) == v2 )
  {
    ++*(_DWORD *)(a1 + 72);
    return 1LL;
  }
  else
  {
    for ( i = *(PVOID **)(a1 + 64); i; i = (PVOID *)*i )
    {
      if ( i[4] == v2 )
      {
        goto LABEL_19;
      }
    }
    v8 = (PVOID *)ClassAlloc(*(PVOID **)(a2 + 24), *(_DWORD *)(*(_QWORD *)(a1 + 8) + 12LL) + 88);
    i = v8;
    if ( v8 )
    {
      v9 = v8[1];
      *((_OWORD *)v8 + 2) = *(_OWORD *)(a1 + 32);
      *((_OWORD *)v8 + 3) = *(_OWORD *)(a1 + 48);
      *((_OWORD *)v8 + 4) = *(_OWORD *)(a1 + 64);
      *((_OWORD *)v8 + 5) = *(_OWORD *)(a1 + 80);
      v8[12] = *(PVOID *)(a1 + 96);
      memmove(v9, *(const void **)(a1 + 8), *(int *)(*(_QWORD *)(a1 + 8) + 12LL) + 88LL);
      v10 = -1LL;
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( *(_BYTE *)(*(_QWORD *)(a1 + 104) + v11) );
      v12 = ClassAllocString(v2, (int)v11 + 1);
      if ( v12 )
      {
        v13 = 0;
        v14 = i + 13;
        if ( v2 )
        {
          tagCLS::SharedPointerFieldlpszAnsiClassName<char>::operator=(i + 13, (__int64)v12);
        }
        else
        {
          *v14 = v12;
          *((_QWORD *)i[1] + 6) = 0LL;
        }
        v15 = *(_QWORD *)(a1 + 96);
        if ( (v15 & 0xFFFFFFFFFFFF0000uLL) == 0 )
        {
          goto LABEL_33;
        }
        v18 = -1LL;
        do
        {
          ++v18;
        }
        while ( *(_WORD *)(v15 + 2 * v18) != v13 );
        v5 = 2 * v18 + 2;
        v19 = Win32AllocPoolWithQuotaZInit(v5, 2020897621LL);
        if ( (v19 & 0xFFFFFFFFFFFF0000uLL) == 0 )
        {
          v10 = v19;
        }
        *((_QWORD *)i[1] + 5) = v10;
        i[12] = (PVOID)v19;
        if ( v19 )
        {
LABEL_33:
          if ( InitLookAsideRef<tagCLS>((__int64)i) )
          {
            i[4] = 0LL;
            LockObjectAssignment((__int64)(i + 4), (__int64)v2);
            *i = *(PVOID *)(a1 + 64);
            i[8] = 0LL;
            v16 = *(const void **)(a1 + 104);
            *(_QWORD *)(a1 + 64) = i;
            memmove(*v14, v16, v11 + 1);
            v17 = (unsigned __int64)i[12];
            if ( (v17 & 0xFFFFFFFFFFFF0000uLL) != 0 )
            {
              memmove((void *)v17, *(const void **)(a1 + 96), v5);
            }
            i[11] = 0LL;
            *((_QWORD *)i[1] + 7) = 0LL;
            i[14] = 0LL;
            i[10] = 0LL;
            *(_QWORD *)&v20 = i + 10;
            *((_QWORD *)&v20 + 1) = *(_QWORD *)(a1 + 80);
            HMAssignmentLock((__int64)&v20, 0LL);
            v20 = *(_OWORD *)LockPointer(&v21, (__int64)(i + 14), *(_QWORD **)(a1 + 112));
            HMAssignmentLock((__int64)&v20, 0LL);
            *((_QWORD *)&v20 + 1) = *(_QWORD *)(a1 + 88);
            *(_QWORD *)&v20 = i + 11;
            HMAssignmentLock((__int64)&v20, 0LL);
            i[6] = 0LL;
            *((_DWORD *)i + 18) = 0;
LABEL_19:
            ++*(_DWORD *)(a1 + 72);
            ++*((_DWORD *)i + 18);
            tagWND::SharedMixedObjectPointerFieldpcls<tagCLS>::operator=((_QWORD *)(a2 + 136), (__int64)i);
            return 1LL;
          }
          Win32FreePool(i[12]);
        }
        ClassFree(v2, (char *)*v14);
      }
      ClassFree(v2, i);
    }
    return 0LL;
  }
}
