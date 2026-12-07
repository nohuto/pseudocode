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
  __int64 v13; // r8
  __int16 v14; // r9
  void **v15; // rdi
  __int64 v16; // rcx
  const void *v17; // rdx
  unsigned __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int128 v21; // [rsp+20h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-38h] BYREF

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
        v14 = 0;
        v15 = i + 13;
        if ( v2 )
        {
          tagCLS::SharedPointerFieldlpszAnsiClassName<char>::operator=(i + 13, (__int64)v12, v13, 0LL);
        }
        else
        {
          *v15 = v12;
          *((_QWORD *)i[1] + 6) = 0LL;
        }
        v16 = *(_QWORD *)(a1 + 96);
        if ( (v16 & 0xFFFFFFFFFFFF0000uLL) == 0 )
        {
          goto LABEL_33;
        }
        v19 = -1LL;
        do
        {
          ++v19;
        }
        while ( *(_WORD *)(v16 + 2 * v19) != v14 );
        v5 = 2 * v19 + 2;
        v20 = Win32AllocPoolWithQuotaZInit(v5, 2020897621LL);
        if ( (v20 & 0xFFFFFFFFFFFF0000uLL) == 0 )
        {
          v10 = v20;
        }
        *((_QWORD *)i[1] + 5) = v10;
        i[12] = (PVOID)v20;
        if ( v20 )
        {
LABEL_33:
          if ( InitLookAsideRef<tagCLS>((__int64)i) )
          {
            i[4] = 0LL;
            LockObjectAssignment((__int64)(i + 4), (__int64)v2);
            *i = *(PVOID *)(a1 + 64);
            i[8] = 0LL;
            v17 = *(const void **)(a1 + 104);
            *(_QWORD *)(a1 + 64) = i;
            memmove(*v15, v17, v11 + 1);
            v18 = (unsigned __int64)i[12];
            if ( (v18 & 0xFFFFFFFFFFFF0000uLL) != 0 )
            {
              memmove((void *)v18, *(const void **)(a1 + 96), v5);
            }
            i[11] = 0LL;
            *((_QWORD *)i[1] + 7) = 0LL;
            i[14] = 0LL;
            i[10] = 0LL;
            *(_QWORD *)&v21 = i + 10;
            *((_QWORD *)&v21 + 1) = *(_QWORD *)(a1 + 80);
            HMAssignmentLock((__int64)&v21, 0LL);
            v21 = *(_OWORD *)LockPointer(&v22, (__int64)(i + 14), *(_QWORD **)(a1 + 112));
            HMAssignmentLock((__int64)&v21, 0LL);
            *((_QWORD *)&v21 + 1) = *(_QWORD *)(a1 + 88);
            *(_QWORD *)&v21 = i + 11;
            HMAssignmentLock((__int64)&v21, 0LL);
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
        ClassFree(v2, (char *)*v15);
      }
      ClassFree(v2, i);
    }
    return 0LL;
  }
}
