/*
 * XREFs of ?MoveResourcesSysCommandHelper@VIDMM_GLOBAL@@QEAAJIW4VIDMM_MOVE_RESOURCES_OPERATION@@I_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@11W4VIDMM_DEFRAGMENT_DIRECTION@@@Z
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ?EnsureFlipQueuesSuspendedForMove@VIDMM_GLOBAL@@QEAAXXZ
 *     ?GetActiveVprEnd@VIDMM_SEGMENT@@QEBA_KXZ
 *     ?MoveResources@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_MOVE_RESOURCES_OPERATION@@I_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@22W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?TrimAllMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAXXZ
 *     ?TrimMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAXPEA_K@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall VIDMM_GLOBAL::MoveResourcesSysCommandHelper(
        VIDMM_GLOBAL *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int64 a5,
        int a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        int a9)
{
  int v10; // r15d
  __int64 v11; // rdi
  VIDMM_SEGMENT *v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r12
  int v20; // ebp
  __int64 v21; // r14
  __int64 v22; // rax
  __int64 v23; // rcx
  VIDMM_SEGMENT *v24; // rdi
  unsigned __int64 ActiveVprEnd; // rbx
  __int64 v26; // rcx
  void (__fastcall *v27)(VIDMM_SEGMENT *, unsigned __int64, _QWORD); // rax
  unsigned __int64 v28; // rdx
  __int64 v30; // [rsp+20h] [rbp-78h]
  __int64 v31; // [rsp+60h] [rbp-38h] BYREF
  char v32; // [rsp+B0h] [rbp+18h] BYREF

  v31 = 0LL;
  v10 = a3;
  v11 = a2;
  v32 = 0;
  if ( (unsigned int)(a3 - 3) <= 1 )
  {
    VIDMM_GLOBAL::EnsureFlipQueuesSuspendedForMove(a1);
    v19 = *((_QWORD *)a1 + 5028);
    v20 = 0;
    v21 = 1616 * v11;
    if ( !*(_DWORD *)(1616 * v11 + v19 + 32) )
    {
      return 0;
    }
    while ( 1 )
    {
      v22 = *((_QWORD *)a1 + 464);
      v23 = (unsigned int)(v20 + *(_DWORD *)(*((_QWORD *)a1 + 5028) + v21 + 28));
      v24 = *(VIDMM_SEGMENT **)(v22 + 8 * v23);
      if ( v10 == 3 )
      {
        VIDMM_SEGMENT::TrimAllMarkedForEvictionAllocations(*(VIDMM_SEGMENT **)(v22 + 8 * v23), v17, v18);
        if ( (*((_BYTE *)v24 + 82) & 1) == 0 )
        {
          v27 = *(void (__fastcall **)(VIDMM_SEGMENT *, unsigned __int64, _QWORD))(*(_QWORD *)v24 + 128LL);
LABEL_13:
          v28 = 0LL;
          goto LABEL_14;
        }
        ActiveVprEnd = VIDMM_SEGMENT::GetActiveVprEnd(v24);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 128LL))(v26, 0LL);
        v27 = *(void (__fastcall **)(VIDMM_SEGMENT *, unsigned __int64, _QWORD))(*(_QWORD *)v24 + 128LL);
      }
      else
      {
        if ( (*((_BYTE *)v24 + 82) & 1) == 0 )
        {
          v27 = *(void (__fastcall **)(VIDMM_SEGMENT *, unsigned __int64, _QWORD))(*(_QWORD *)v24 + 136LL);
          goto LABEL_13;
        }
        ActiveVprEnd = VIDMM_SEGMENT::GetActiveVprEnd(*(VIDMM_SEGMENT **)(v22 + 8 * v23));
        (*(void (__fastcall **)(VIDMM_SEGMENT *, _QWORD))(*(_QWORD *)v24 + 136LL))(v24, 0LL);
        v27 = *(void (__fastcall **)(VIDMM_SEGMENT *, unsigned __int64, _QWORD))(*(_QWORD *)v24 + 136LL);
      }
      v28 = ActiveVprEnd;
LABEL_14:
      v27(v24, v28, *((_QWORD *)v24 + 6));
      if ( (unsigned int)++v20 >= *(_DWORD *)(v21 + v19 + 32) )
      {
        return 0;
      }
    }
  }
  v13 = *(VIDMM_SEGMENT **)(*((_QWORD *)a1 + 464) + 8LL * a4);
  a5 = *((_QWORD *)v13 + 6);
  VIDMM_SEGMENT::TrimMarkedForEvictionAllocations(v13, &a5, a3);
  v15 = VIDMM_GLOBAL::MoveResources(a1, v14, v10, a4, v30, a6, a7, a8, a9, &v32, &v31);
  v16 = v15;
  if ( v15 < 0 )
  {
    WdLogSingleEntry1(3LL, v15);
  }
  return v16;
}
