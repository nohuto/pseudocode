/*
 * XREFs of MmMapViewInSystemCache
 * Callers:
 *     CcGetVacbMiss
 * Callees:
 *     KeBugCheckEx
 *     MiAddViewsForSection
 *     MiGetSystemCacheReverseMap
 *     MiManageSubsectionView
 *     MiObtainSystemCacheView
 *     MiOffsetToProtos
 *     MiReadyReservedView
 *     MiRemoveSystemCacheReferences
 *     MiSectionControlArea
 */

__int64 __fastcall MmMapViewInSystemCache(__int64 a1, unsigned __int64 *a2, unsigned __int64 *a3)
{
  int v3; // eax
  unsigned __int64 v6; // rax
  ULONG_PTR BugCheckParameter4; // r8
  _DWORD *v8; // r9
  unsigned __int64 v9; // rdi
  int v10; // esi
  __int64 v11; // rsi
  unsigned int *v12; // rax
  unsigned __int64 v13; // r15
  __int64 v14; // r13
  unsigned __int64 v15; // r12
  __int64 result; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  _DWORD *v19; // r9
  __int64 v20; // rcx
  unsigned __int64 v21; // rdi
  _WORD *v22; // rbp
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned __int64 v26; // rbx
  _QWORD *SystemCacheReverseMap; // rdi
  __int64 *v28; // r8
  unsigned __int64 v29; // r9
  unsigned __int64 v30; // r11
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  signed __int32 v36[8]; // [rsp+0h] [rbp-88h] BYREF
  __int128 v37; // [rsp+30h] [rbp-58h]
  __int128 v38; // [rsp+40h] [rbp-48h]
  unsigned __int64 v39; // [rsp+50h] [rbp-38h]
  unsigned __int64 v40; // [rsp+90h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 56);
  v40 = 0LL;
  if ( (v3 & 0x20) != 0 )
  {
    return 3221225608LL;
  }
  v6 = MiSectionControlArea(a1);
  v9 = v6;
  v10 = BugCheckParameter4;
  if ( (*v8 & 0xFFF) != 0 )
  {
    v10 = 1;
  }
  v11 = (unsigned int)((*v8 >> 12) + v10);
  if ( !(_DWORD)v11 )
  {
    KeBugCheckEx(0x1Au, 0x103087uLL, v6, 0LL, BugCheckParameter4);
  }
  v12 = MiOffsetToProtos(v6, *a3, &v40);
  v13 = v40;
  v14 = (__int64)v12;
  v15 = v11 + v40;
  result = MiAddViewsForSection((__int64)v12, v11 + v40, 5u);
  if ( (int)result < 0 )
  {
    ++dword_140C6A2E0;
    return result;
  }
  v20 = *(_WORD *)(v9 + 60) & 0x3FF;
  v21 = *a2;
  v22 = *(_WORD **)(qword_140C67488 + 8 * v20);
  if ( *a2 )
  {
    MiReadyReservedView(v21, v17);
  }
  else
  {
    v23 = MiObtainSystemCacheView(*(_BYTE **)(qword_140C67488 + 8 * v20), v17, v18, v19);
    v21 = v23;
    if ( !v23 )
    {
      ++dword_140C6A2E0;
      MiRemoveSystemCacheReferences(v14, v15);
      return 3221225495LL;
    }
    *a2 = v23;
  }
  v25 = ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v26 = v25 + 8 * v11;
  SystemCacheReverseMap = (_QWORD *)MiGetSystemCacheReverseMap(v21, v24, v25, *(_QWORD *)(v14 + 8) + 8 * v13);
  v31 = *a3 >> 2;
  v32 = (unsigned __int64)(*v22 & 0x3FF) << 6;
  SystemCacheReverseMap[2] &= 0xFFFFFFFFFFFFFFFCuLL;
  SystemCacheReverseMap[3] = v14;
  for ( SystemCacheReverseMap[4] = v11 & 0x3F | SystemCacheReverseMap[4] & 0xC000000000000000uLL | v31 & 0x3FFFFFFFFFFF0000LL | v32;
        (unsigned __int64)v28 < v26;
        ++v28 )
  {
    if ( v29 >= v30 )
    {
      v14 = *(_QWORD *)(v14 + 16);
      v29 = *(_QWORD *)(v14 + 8);
      v35 = *(unsigned int *)(v14 + 44);
      SystemCacheReverseMap[3] |= 1uLL;
      v30 = v29 + 8 * v35;
    }
    v33 = (v29 << 16) | 0x400;
    if ( qword_140C65C00 )
    {
      v34 = (v29 << 16) | 0x410;
      if ( (qword_140C65C00 & v33) == 0 )
      {
        v34 = qword_140C65C00 | (v29 << 16) | 0x400;
      }
      v33 = v34;
    }
    *v28 = v33;
    v29 += 8LL;
  }
  _InterlockedOr(v36, 0);
  v39 = SystemCacheReverseMap[4] | 0xC000000000000000uLL;
  v37 = 0LL;
  v38 = 0LL;
  SystemCacheReverseMap[4] = v39;
  MiManageSubsectionView((__int64 *)v14, SystemCacheReverseMap, (2 * (unsigned __int8)SystemCacheReverseMap[3]) & 2 | 1);
  return 0LL;
}
