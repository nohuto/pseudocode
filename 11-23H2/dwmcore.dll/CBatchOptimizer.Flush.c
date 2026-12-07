/*
 * XREFs of ?Flush@CBatchOptimizer@@QEAAXXZ
 * Callers:
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?CloseCurrentDrawListEntryBatch@CDrawListBatchManager@@IEAA?AV?$com_ptr_t@VCDrawListEntryBatch@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?FillShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@@Z
 * Callees:
 *     ??$TakeItemFromCache@VCBatchCommand@@@CDrawListBatchManager@@CAJPEAV?$ShrinkableArray@PEAVCBatchCommand@@U?$UniqueLifetime@PEAVCBatchCommand@@@@@@PEAPEAVCBatchCommand@@@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??4?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCRenderingEffect@@@Z
 *     ??_GCBatchCommand@@QEAAPEAXI@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCBatchCommand@@$0A@@@QEAAJPEFBQEAVCBatchCommand@@I@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?DiscardEmptyLayers@CBatchOptimizer@@AEAAXHI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RawAddBatchCommands@CDrawListBatchManager@@QEAAJAEBV?$span@PEAVCBatchCommand@@$0?0@gsl@@@Z
 *     ?TryMergeOneLayer@CBatchOptimizer@@AEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     ModuleFailFastForHRESULT
 */

void __fastcall CBatchOptimizer::Flush(CBatchOptimizer *this)
{
  int v2; // eax
  __int64 v3; // rcx
  unsigned __int64 *v4; // r9
  _QWORD *v5; // r8
  int *v6; // r13
  unsigned __int64 *v7; // r10
  char *v8; // rsi
  void (__fastcall ***v9)(_QWORD); // rdx
  unsigned int v10; // r12d
  char *v11; // r15
  __int64 v12; // rbp
  unsigned int v13; // ebp
  signed int v14; // eax
  unsigned __int64 v15; // rcx
  signed __int32 v16; // ebp
  CBatchCommand *v17; // rcx
  __int64 v18; // r14
  void (__fastcall ***v19)(_QWORD); // rcx
  signed __int32 v20; // eax
  __int64 v21; // rcx
  DWORD v22; // ebp
  unsigned __int64 v23; // r14
  unsigned int v24; // eax
  unsigned int v25; // ebp
  __int64 v26; // rdx
  int v27; // eax
  int v28; // r10d
  _DWORD *v29; // r8
  unsigned __int64 v31; // r12
  __int64 v32; // r15
  signed __int32 v33; // eax
  signed __int32 v34; // eax
  DWORD v35; // ebp
  __int64 v36; // rcx
  _QWORD v37[2]; // [rsp+30h] [rbp-78h] BYREF
  CBatchCommand **v38; // [rsp+40h] [rbp-68h]
  unsigned int v39[2]; // [rsp+48h] [rbp-60h] BYREF
  char v40; // [rsp+50h] [rbp-58h]
  void *retaddr; // [rsp+A8h] [rbp+0h]
  _QWORD *v42; // [rsp+B0h] [rbp+8h]
  unsigned __int64 *v43; // [rsp+B8h] [rbp+10h]
  __int64 v44; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v45; // [rsp+C8h] [rbp+20h] BYREF

  while ( *((_BYTE *)this + 4240) )
  {
    if ( *((_DWORD *)this + 8) <= 1u )
    {
      break;
    }
    CBatchOptimizer::TryMergeOneLayer(this);
  }
  v2 = *((_DWORD *)this + 8);
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = *((int *)this + v2 + 11);
      if ( *((_DWORD *)this + 130 * v3 + 25) )
      {
        break;
      }
      CBatchOptimizer::DiscardEmptyLayers(this, v2 - 1, 1u);
      v2 = *((_DWORD *)this + 8);
      if ( !v2 )
      {
        goto LABEL_46;
      }
    }
    v4 = (unsigned __int64 *)((char *)this + 8);
    v5 = (_QWORD *)((char *)this + 40);
    v43 = (unsigned __int64 *)((char *)this + 8);
    v42 = (_QWORD *)((char *)this + 40);
    v6 = (int *)((char *)this + 48);
    v7 = (unsigned __int64 *)((char *)this + 8);
    while ( 1 )
    {
      v8 = (char *)this + 520 * *v6;
      v9 = (void (__fastcall ***)(_QWORD))*((_QWORD *)v8 + 14);
      v10 = *((_DWORD *)v8 + 24);
      v11 = v8 + 120;
      if ( !v9 )
      {
        goto LABEL_22;
      }
      v12 = *v5;
      if ( *v5 )
      {
        break;
      }
      v13 = *((_DWORD *)v8 + 25);
      if ( v13 > 1 || (v7 = v4, v43 = v4, *((_DWORD *)v8 + 26)) )
      {
        v11 = v8 + 120;
        v14 = v10 - v13;
        if ( v10 != v13 )
        {
          v31 = *v7;
          v32 = v14;
          gsl::details::extent_type<-1>::extent_type<-1>((gsl::details *)v37, v14);
          v37[1] = v8 + 120;
          if ( v37[0] == -1LL || v8 == (char *)-120LL && v37[0] )
          {
            ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
            __debugbreak();
          }
          v33 = CDrawListBatchManager::RawAddBatchCommands(v31, (__int64)v37);
          if ( v33 < 0 )
          {
            ModuleFailFastForHRESULT(v33, retaddr);
          }
          v7 = v43;
          v11 = &v8[8 * v32 + 120];
          v10 = v13;
        }
        v15 = *v7 + 40;
        v44 = 0LL;
        v38 = (CBatchCommand **)&v44;
        *(_QWORD *)v39 = 0LL;
        v40 = 1;
        v16 = CDrawListBatchManager::TakeItemFromCache<CBatchCommand>(v15, v39);
        if ( v40 )
        {
          v17 = *v38;
          *v38 = *(CBatchCommand **)v39;
          if ( v17 )
          {
            CBatchCommand::`scalar deleting destructor'(v17);
          }
        }
        if ( v16 < 0 )
        {
          ModuleFailFastForHRESULT(v16, retaddr);
        }
        v18 = v44;
        *(_QWORD *)(v44 + 8) = 0LL;
        *(_DWORD *)v18 = 3;
        *(_DWORD *)(v18 + 16) = *((_DWORD *)v8 + 22);
        *(_BYTE *)(v18 + 20) = v8[92];
        v19 = (void (__fastcall ***)(_QWORD))*((_QWORD *)v8 + 14);
        *(_QWORD *)(v18 + 8) = v19;
        if ( v19 )
        {
          (**v19)(v19);
        }
        *(_DWORD *)(v18 + 24) = *((_DWORD *)v8 + 25);
        v45 = v44;
        *v42 = v44;
        v20 = DynArray<CBatchCommand *,0>::AddMultipleAndSet(*v43, &v45, 1u);
        v22 = v20;
        if ( v20 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v21, 0LL, 0, v20, 0x91u, 0LL);
          ModuleFailFastForHRESULT(v22, retaddr);
        }
        v44 = 0LL;
        goto LABEL_19;
      }
LABEL_20:
      v3 = *((_QWORD *)v8 + 14);
      *((_QWORD *)v8 + 14) = 0LL;
      if ( v3 )
      {
        (*(void (__fastcall **)(__int64, void (__fastcall ***)(_QWORD), _QWORD *, unsigned __int64 *))(*(_QWORD *)v3 + 8LL))(
          v3,
          v9,
          v5,
          v4);
        v4 = (unsigned __int64 *)((char *)this + 8);
      }
LABEL_22:
      v23 = *v4;
      v43 = v4;
      if ( !v11 && v10 )
      {
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
        __debugbreak();
      }
      v24 = *(_DWORD *)(v23 + 24);
      v25 = v24 + v10;
      if ( v24 + v10 < v24 )
      {
        v35 = -2147024362;
        MilInstrumentationCheckHR_MaybeFailFast(v3, 0LL, 0, 0x80070216, 0xB5u, 0LL);
LABEL_55:
        MilInstrumentationCheckHR_MaybeFailFast(v36, 0LL, 0, v35, 0xA2u, 0LL);
        ModuleFailFastForHRESULT(v35, retaddr);
      }
      if ( v25 > *(_DWORD *)(v23 + 20) )
      {
        v34 = DynArrayImpl<0>::AddMultipleAndSet(v23, 8u, v10, v11);
        v35 = v34;
        if ( v34 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v3, 0LL, 0, v34, 0xC0u, 0LL);
          goto LABEL_55;
        }
      }
      else
      {
        memcpy_0((void *)(*(_QWORD *)v23 + 8LL * v24), v11, 8LL * v10);
        *(_DWORD *)(v23 + 24) = v25;
      }
      *((_QWORD *)v8 + 12) = 0LL;
      if ( *((_DWORD *)v8 + 26) )
      {
        v5 = (_QWORD *)((char *)this + 40);
      }
      else
      {
        v5 = v42;
        *v42 = 0LL;
      }
      *((_DWORD *)v8 + 26) = 0;
      v26 = 0LL;
      v42 = v5;
      v27 = *((_DWORD *)this + 8) - 1;
      if ( *((_DWORD *)this + 8) != 1 )
      {
        v28 = *v6;
        v29 = (_DWORD *)((char *)this + 48);
        do
        {
          ++v26;
          *v29 = v29[1];
          ++v29;
        }
        while ( v26 != v27 );
        v5 = v42;
        *((_DWORD *)this + v27 + 12) = v28;
      }
      if ( (*((_DWORD *)this + 8))-- == 1 )
      {
        goto LABEL_34;
      }
      v7 = v43;
      v4 = (unsigned __int64 *)((char *)this + 8);
    }
    wil::com_ptr_t<CRenderingEffect,wil::err_returncode_policy>::operator=((__int64 *)(v12 + 8), v9);
    *(_DWORD *)(v12 + 24) += *((_DWORD *)v8 + 25);
LABEL_19:
    v4 = (unsigned __int64 *)((char *)this + 8);
    goto LABEL_20;
  }
LABEL_46:
  v6 = (int *)((char *)this + 48);
LABEL_34:
  *((_OWORD *)this + 1) = SharedStateLayer::StateBlock::kBlank;
  *((_BYTE *)this + 4240) = 0;
  *v6 = 0;
  *((_DWORD *)this + 13) = 1;
  *((_DWORD *)this + 14) = 2;
  *((_DWORD *)this + 15) = 3;
  *((_DWORD *)this + 16) = 4;
  *((_DWORD *)this + 17) = 5;
  *((_DWORD *)this + 18) = 6;
  *((_DWORD *)this + 19) = 7;
}
