/*
 * XREFs of ?InsertDependenciesInOrder@CKeyframeAnimation@@UEAAXAEBUExpressionWalkContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?AddSortedAnimation@CExpressionManager@@QEAAJPEAVCBaseExpression@@@Z
 *     ?Create@?$CWeakReference@VCResource@@@@SAJPEAVCResource@@PEAPEAV1@@Z
 *     ?InsertDependenciesForProperty@CInteractionTracker@@QEAAXAEBUExpressionWalkContext@@W4Enum@InteractionTrackerProperty@@@Z
 *     ?InsertInOrder@CBaseExpression@@QEAAXAEBUExpressionWalkContext@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     ModuleFailFastForHRESULT
 */

void __fastcall CKeyframeAnimation::InsertDependenciesInOrder(
        CKeyframeAnimation *this,
        const struct ExpressionWalkContext *a2)
{
  unsigned int i; // edi
  __int64 v5; // rcx
  _QWORD *v6; // rax
  void *v7; // rsi
  _QWORD *v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rbp
  _RTL_GENERIC_TABLE *v11; // rcx
  _QWORD *v12; // rax
  void *v13; // rdi
  _QWORD *v14; // rbx
  __int64 v15; // rbx
  unsigned int v16; // edx
  __int64 v17; // rdi
  char v18; // r15
  int v19; // eax
  char v20; // cl
  _RTL_GENERIC_TABLE *v21; // rcx
  _QWORD *v22; // rax
  void *v23; // rdi
  _QWORD *v24; // rbx
  signed __int32 v25; // eax
  bool v26; // zf
  unsigned int k; // r12d
  __int64 v28; // r8
  const char *v29; // r9
  __int64 j; // rdi
  void *v31; // rcx
  void *v32; // rcx
  __int64 v33; // rcx
  void *v34; // rcx
  __int64 m; // rbx
  __int128 v36; // [rsp+20h] [rbp-58h]
  __int128 Buffer; // [rsp+30h] [rbp-48h] BYREF
  void *v38; // [rsp+40h] [rbp-38h]
  void *retaddr; // [rsp+78h] [rbp+0h]

  for ( i = 0; i < *((_DWORD *)this + 106); ++i )
  {
    CBaseExpression::InsertInOrder(*(CBaseExpression **)(*((_QWORD *)this + 50) + 8LL * i), a2);
  }
  if ( !*((_QWORD *)this + 42) )
  {
    *((_QWORD *)this + 42) = 0LL;
    v25 = CWeakReference<CResource>::Create(this, (struct CWeakResourceReference **)this + 42);
    if ( v25 < 0 )
    {
      ModuleFailFastForHRESULT(v25, retaddr);
    }
  }
  v5 = *(_QWORD *)(*((_QWORD *)this + 2) + 424LL);
  if ( !*((_QWORD *)this + 42) )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  *(_QWORD *)&v36 = *((_QWORD *)this + 42);
  DWORD2(v36) = 31;
  v38 = 0LL;
  Buffer = v36;
  v6 = RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)(v5 + 328), &Buffer);
  v7 = v38;
  v8 = v6;
  while ( v7 )
  {
    v31 = v7;
    v7 = (void *)*((_QWORD *)v7 + 2);
    operator delete(v31);
  }
  if ( v8 )
  {
    for ( j = v8[2]; j; j = *(_QWORD *)(j + 16) )
    {
      CBaseExpression::InsertInOrder(*(CBaseExpression **)(j + 8), a2);
    }
  }
  v9 = *((_QWORD *)this + 43);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 16);
    if ( v10 )
    {
      *(_QWORD *)&v36 = *((_QWORD *)this + 43);
      DWORD2(v36) = 1;
      v11 = (_RTL_GENERIC_TABLE *)(*(_QWORD *)(*(_QWORD *)(v10 + 16) + 424LL) + 328LL);
      v38 = 0LL;
      Buffer = v36;
      v12 = RtlLookupElementGenericTable(v11, &Buffer);
      v13 = v38;
      v14 = v12;
      while ( v13 )
      {
        v32 = v13;
        v13 = (void *)*((_QWORD *)v13 + 2);
        operator delete(v32);
      }
      if ( v14 )
      {
        v15 = v14[2];
        if ( v15 )
        {
          v16 = CBaseExpression::s_recursionLevel;
          do
          {
            v17 = *(_QWORD *)(v15 + 8);
            v18 = 0;
            v19 = *(_DWORD *)(v17 + 156) + 1;
            *(_DWORD *)(v17 + 156) = v19;
            if ( v19 <= 1 )
            {
              v20 = 0;
              if ( *((_BYTE *)a2 + 8) && *(_QWORD *)(v17 + 224) != *(_QWORD *)a2 )
              {
                *(_QWORD *)(v17 + 224) = *(_QWORD *)a2;
                v20 = 1;
              }
              if ( (*(_QWORD *)(v17 + 160) != *(_QWORD *)a2 || v20) && v16 <= 0x10 )
              {
                v18 = 1;
                v26 = (*(_BYTE *)(v17 + 232) & 2) == 0;
                CBaseExpression::s_recursionLevel = v16 + 1;
                if ( v26 )
                {
                  for ( k = 0; k < *(_DWORD *)(v17 + 264); ++k )
                  {
                    CBaseExpression::InsertInOrder(*(CBaseExpression **)(*(_QWORD *)(v17 + 240) + 8LL * k), a2);
                  }
                }
                if ( *(_DWORD *)(v17 + 212) == 90 )
                {
                  v33 = *(_QWORD *)(*(_QWORD *)(v17 + 184) + 16LL);
                  if ( v33 )
                  {
                    CInteractionTracker::InsertDependenciesForProperty(v33, (__int64)a2, *(_DWORD *)(v17 + 192));
                  }
                }
                (*(void (__fastcall **)(__int64, const struct ExpressionWalkContext *))(*(_QWORD *)v17 + 200LL))(
                  v17,
                  a2);
                if ( (*(_BYTE *)(v17 + 216) & 2) != 0 )
                {
                  CExpressionManager::AddSortedAnimation(
                    *(CExpressionManager **)(*(_QWORD *)(v17 + 16) + 424LL),
                    (struct CBaseExpression *)v17,
                    v28,
                    v29);
                  v16 = CBaseExpression::s_recursionLevel;
                  *(_QWORD *)(v17 + 160) = *(_QWORD *)a2;
LABEL_31:
                  CBaseExpression::s_recursionLevel = --v16;
                  goto LABEL_17;
                }
                v16 = CBaseExpression::s_recursionLevel;
              }
            }
            *(_QWORD *)(v17 + 160) = *(_QWORD *)a2;
            if ( v18 )
            {
              goto LABEL_31;
            }
LABEL_17:
            --*(_DWORD *)(v17 + 156);
            v15 = *(_QWORD *)(v15 + 16);
          }
          while ( v15 );
        }
      }
      *(_QWORD *)&v36 = v9;
      DWORD2(v36) = 2;
      v21 = (_RTL_GENERIC_TABLE *)(*(_QWORD *)(*(_QWORD *)(v10 + 16) + 424LL) + 328LL);
      v38 = 0LL;
      Buffer = v36;
      v22 = RtlLookupElementGenericTable(v21, &Buffer);
      v23 = v38;
      v24 = v22;
      while ( v23 )
      {
        v34 = v23;
        v23 = (void *)*((_QWORD *)v23 + 2);
        operator delete(v34);
      }
      if ( v24 )
      {
        for ( m = v24[2]; m; m = *(_QWORD *)(m + 16) )
        {
          CBaseExpression::InsertInOrder(*(CBaseExpression **)(m + 8), a2);
        }
      }
    }
  }
}
