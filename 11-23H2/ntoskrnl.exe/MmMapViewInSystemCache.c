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
  unsigned int *v12; // r13
  unsigned __int64 v13; // r12
  __int64 result; // rax
  int v15; // edx
  __int64 v16; // rcx
  unsigned __int64 v17; // rdi
  _WORD *v18; // rbp
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rbx
  _QWORD *SystemCacheReverseMap; // rdi
  __int64 *v22; // r8
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // r11
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  signed __int32 v30[8]; // [rsp+0h] [rbp-88h] BYREF
  __int128 v31; // [rsp+30h] [rbp-58h]
  __int128 v32; // [rsp+40h] [rbp-48h]
  unsigned __int64 v33; // [rsp+50h] [rbp-38h]
  unsigned __int64 v34; // [rsp+90h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 56);
  v34 = 0LL;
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
  v12 = MiOffsetToProtos(v6, *a3, &v34);
  v13 = v11 + v34;
  result = MiAddViewsForSection((__int64)v12, v11 + v34, 5u);
  if ( (int)result < 0 )
  {
    ++dword_140C6A2E0;
    return result;
  }
  v16 = *(_WORD *)(v9 + 60) & 0x3FF;
  v17 = *a2;
  v18 = *(_WORD **)(qword_140C67488 + 8 * v16);
  if ( *a2 )
  {
    MiReadyReservedView(v17, v15);
  }
  else
  {
    v19 = MiObtainSystemCacheView(*(_BYTE **)(qword_140C67488 + 8 * v16));
    v17 = v19;
    if ( !v19 )
    {
      ++dword_140C6A2E0;
      MiRemoveSystemCacheReferences((__int64)v12, v13);
      return 3221225495LL;
    }
    *a2 = v19;
  }
  v20 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL + 8 * v11;
  SystemCacheReverseMap = (_QWORD *)MiGetSystemCacheReverseMap(v17);
  v25 = *a3 >> 2;
  v26 = (unsigned __int64)(*v18 & 0x3FF) << 6;
  SystemCacheReverseMap[2] &= 0xFFFFFFFFFFFFFFFCuLL;
  SystemCacheReverseMap[3] = v12;
  for ( SystemCacheReverseMap[4] = v11 & 0x3F | SystemCacheReverseMap[4] & 0xC000000000000000uLL | v25 & 0x3FFFFFFFFFFF0000LL | v26;
        (unsigned __int64)v22 < v20;
        ++v22 )
  {
    if ( v23 >= v24 )
    {
      v12 = (unsigned int *)*((_QWORD *)v12 + 2);
      v23 = *((_QWORD *)v12 + 1);
      v29 = v12[11];
      SystemCacheReverseMap[3] |= 1uLL;
      v24 = v23 + 8 * v29;
    }
    v27 = (v23 << 16) | 0x400;
    if ( qword_140C65C00 )
    {
      v28 = (v23 << 16) | 0x410;
      if ( (qword_140C65C00 & v27) == 0 )
      {
        v28 = qword_140C65C00 | (v23 << 16) | 0x400;
      }
      v27 = v28;
    }
    *v22 = v27;
    v23 += 8LL;
  }
  _InterlockedOr(v30, 0);
  v33 = SystemCacheReverseMap[4] | 0xC000000000000000uLL;
  v31 = 0LL;
  v32 = 0LL;
  SystemCacheReverseMap[4] = v33;
  MiManageSubsectionView((__int64 *)v12, SystemCacheReverseMap, (2 * (unsigned __int8)SystemCacheReverseMap[3]) & 2 | 1);
  return 0LL;
}
