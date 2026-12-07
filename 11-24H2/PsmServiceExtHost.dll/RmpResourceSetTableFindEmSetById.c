/*
 * XREFs of ?RmpResourceSetTableFindEmSetById@@YAJPEAU_RM_OBJECT_TABLE@@_KPEAPEAVResourceSet@ExecutionModel@@@Z
 * Callers:
 *     ?RmSrvResourceSetExternalResourcePriorities@@YAJPEAU_RM_SERVICE_GLOBALS@@_KKPEAU_ResourceInfo@ExecutionModel@@@Z
 *     ?RmSrvResourceSetReleaseResources@@YAJPEAU_RM_SERVICE_GLOBALS@@_K@Z
 * Callees:
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall RmpResourceSetTableFindEmSetById(
        _RTL_SRWLOCK *a1,
        __int64 a2,
        struct ExecutionModel::ResourceSet **a3)
{
  __int64 v4; // rsi
  __int64 v7; // r10
  __int64 v8; // rbx
  __int64 v9; // r11
  int v10; // r9d
  int v11; // ebx
  int v12; // edi
  struct ExecutionModel::ResourceSet *v13; // rcx

  v4 = 0LL;
  RtlAcquireSRWLockShared(a1 + 2);
  v7 = 0LL;
  v8 = -1LL << (BYTE4(a1->Ptr) & 0x1F);
  v9 = v8 & (HIBYTE(a2)
           + 37
           * (BYTE6(a2)
            + 37
            * (BYTE5(a2)
             + 37
             * (BYTE4(a2)
              + 37 * (BYTE3(a2) + 37 * (BYTE2(a2) + 37 * (BYTE1(a2) + 37 * ((unsigned __int8)a2 + 11623883LL))))))));
LABEL_2:
  if ( v7 )
  {
    goto LABEL_5;
  }
  v10 = HIDWORD(a1->Ptr) >> 5;
  if ( v10 )
  {
    v7 = (__int64)a1[1].Ptr
       + 8
       * ((37
         * (BYTE6(v9)
          + 37
          * (BYTE5(v9)
           + 37
           * (BYTE4(v9) + 37 * (BYTE3(v9) + 37 * (BYTE2(v9) + 37 * (BYTE1(v9) + 37 * ((unsigned __int8)v9 + 11623883)))))))
         + HIBYTE(v9)) & (unsigned int)(v10 - 1));
LABEL_5:
    while ( 1 )
    {
      v7 = *(_QWORD *)v7;
      if ( (v7 & 1) != 0 )
      {
        break;
      }
      if ( v9 == (v8 & *(_QWORD *)(v7 + 8)) )
      {
        if ( !v7 )
        {
          break;
        }
        if ( a2 == *(_QWORD *)(v7 + 32) )
        {
          v11 = 0;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v7 + 16)) <= 1 )
          {
            __fastfail(0xEu);
          }
          v4 = v7;
          goto LABEL_11;
        }
        goto LABEL_2;
      }
    }
  }
  v11 = -1073741275;
LABEL_11:
  RtlReleaseSRWLockShared(a1 + 2);
  v12 = 0;
  if ( v11 < 0 )
  {
    v12 = v11;
    v4 = 0LL;
  }
  if ( v12 >= 0 )
  {
    v13 = *(struct ExecutionModel::ResourceSet **)(v4 + 48);
    *a3 = v13;
    (*(void (__fastcall **)(struct ExecutionModel::ResourceSet *))(*(_QWORD *)v13 + 8LL))(v13);
    v12 = 0;
  }
  if ( v4 )
  {
    RmpObjectRelease((char *)v4);
  }
  return (unsigned int)v12;
}
