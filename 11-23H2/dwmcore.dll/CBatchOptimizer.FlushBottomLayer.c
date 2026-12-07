/*
 * XREFs of ?FlushBottomLayer@CBatchOptimizer@@AEAAXXZ
 * Callers:
 *     ?AppendLayer@CBatchOptimizer@@AEAAXXZ
 *     ?ContinueLayer@CBatchOptimizer@@AEAAXH@Z
 *     ?Render@CHWDrawListEntry@@UEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??$TakeItemFromCache@VCBatchCommand@@@CDrawListBatchManager@@CAJPEAV?$ShrinkableArray@PEAVCBatchCommand@@U?$UniqueLifetime@PEAVCBatchCommand@@@@@@PEAPEAVCBatchCommand@@@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??4?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCRenderingEffect@@@Z
 *     ??_GCBatchCommand@@QEAAPEAXI@Z
 *     ?AddBatchCommand@CDrawListBatchManager@@QEAAJ$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 *     ?RawAddBatchCommands@CDrawListBatchManager@@QEAAJAEBV?$span@PEAVCBatchCommand@@$0?0@gsl@@@Z
 *     ?reset@?$com_ptr_t@VCBrushRenderingGraph@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?terminate@details@gsl@@YAXXZ
 *     ModuleFailFastForHRESULT
 */

void __fastcall CBatchOptimizer::FlushBottomLayer(CBatchOptimizer *this)
{
  __int64 v1; // rax
  __int64 v2; // rsi
  char *v4; // rbx
  char *v5; // r14
  unsigned int v6; // r13d
  void (__fastcall ***v7)(_QWORD); // rdx
  char *v8; // r15
  __int64 v9; // r14
  char *v10; // r12
  unsigned int v11; // eax
  __int64 v12; // rcx
  signed __int32 v13; // ebx
  CBatchCommand *v14; // rcx
  CBatchCommand *v15; // rbx
  __int64 *v16; // r12
  unsigned __int64 v17; // rcx
  signed __int32 v18; // eax
  unsigned __int64 v19; // rbx
  gsl::details *v20; // rcx
  signed __int32 v21; // eax
  unsigned __int64 v22; // r13
  __int64 v23; // r14
  gsl::details *v24; // rcx
  signed __int32 v25; // eax
  unsigned int v26; // r12d
  CBatchCommand **v27; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v28[2]; // [rsp+28h] [rbp-18h] BYREF
  char v29; // [rsp+30h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+28h]
  CBatchCommand *v31; // [rsp+70h] [rbp+30h] BYREF

  v1 = *((int *)this + 12);
  v2 = 520 * v1;
  v4 = (char *)this + 520 * v1 + 120;
  v5 = v4;
  v6 = *((_DWORD *)this + 130 * v1 + 24);
  v7 = (void (__fastcall ***)(_QWORD))*((_QWORD *)this + 65 * v1 + 14);
  v8 = (char *)this + 520 * v1;
  if ( v7 )
  {
    v9 = *((_QWORD *)this + 5);
    if ( v9 )
    {
      wil::com_ptr_t<CRenderingEffect,wil::err_returncode_policy>::operator=((__int64 *)(v9 + 8), v7);
      v10 = (char *)this + 112;
      *(_DWORD *)(v9 + 24) += *((_DWORD *)v8 + 25);
      v5 = v4;
    }
    else
    {
      v26 = *((_DWORD *)v8 + 25);
      if ( v26 > 1 || (v5 = (char *)this + 520 * v1 + 120, *(_DWORD *)((char *)this + v2 + 104)) )
      {
        v5 = (char *)this + 520 * v1 + 120;
        v11 = v6 - v26;
        if ( v6 != v26 )
        {
          v22 = *((_QWORD *)this + 1);
          v23 = (int)v11;
          gsl::details::extent_type<-1>::extent_type<-1>((gsl::details *)&v27, (int)v11);
          *(_QWORD *)v28 = v4;
          if ( v27 == (CBatchCommand **)-1LL || !v4 && v27 )
          {
            gsl::details::terminate(v24);
            __debugbreak();
          }
          v25 = CDrawListBatchManager::RawAddBatchCommands(v22, (__int64)&v27);
          if ( v25 < 0 )
          {
            ModuleFailFastForHRESULT(v25, retaddr);
          }
          v5 = &v4[8 * v23];
          v6 = v26;
        }
        v12 = *((_QWORD *)this + 1);
        v27 = &v31;
        v31 = 0LL;
        *(_QWORD *)v28 = 0LL;
        v29 = 1;
        v13 = CDrawListBatchManager::TakeItemFromCache<CBatchCommand>(v12 + 40, v28);
        if ( v29 )
        {
          v14 = *v27;
          *v27 = *(CBatchCommand **)v28;
          if ( v14 )
          {
            CBatchCommand::`scalar deleting destructor'(v14);
          }
        }
        if ( v13 < 0 )
        {
          ModuleFailFastForHRESULT(v13, retaddr);
        }
        v15 = v31;
        *(_DWORD *)v31 = 3;
        *((_QWORD *)v15 + 1) = 0LL;
        v16 = (__int64 *)((char *)this + v2 + 112);
        *((_DWORD *)v15 + 4) = *(_DWORD *)((char *)this + v2 + 88);
        *((_BYTE *)v15 + 20) = *((_BYTE *)this + v2 + 92);
        wil::com_ptr_t<CRenderingEffect,wil::err_returncode_policy>::operator=(
          (__int64 *)v15 + 1,
          (void (__fastcall ***)(_QWORD))*v16);
        *((_DWORD *)v15 + 6) = *((_DWORD *)v8 + 25);
        v17 = *((_QWORD *)this + 1);
        *((_QWORD *)this + 5) = v31;
        v18 = CDrawListBatchManager::AddBatchCommand(v17, (__int64 *)&v31);
        if ( v18 < 0 )
        {
          ModuleFailFastForHRESULT(v18, retaddr);
        }
        if ( v31 )
        {
          CBatchCommand::`scalar deleting destructor'(v31);
        }
        goto LABEL_12;
      }
      v10 = (char *)this + 112;
    }
    v16 = (__int64 *)&v10[v2];
LABEL_12:
    wil::com_ptr_t<CBrushRenderingGraph,wil::err_returncode_policy>::reset(v16);
  }
  v19 = *((_QWORD *)this + 1);
  gsl::details::extent_type<-1>::extent_type<-1>((gsl::details *)&v27, v6);
  *(_QWORD *)v28 = v5;
  if ( v27 == (CBatchCommand **)-1LL || !v5 && v27 )
  {
    gsl::details::terminate(v20);
    JUMPOUT(0x18000CE7FLL);
  }
  v21 = CDrawListBatchManager::RawAddBatchCommands(v19, (__int64)&v27);
  if ( v21 < 0 )
  {
    ModuleFailFastForHRESULT(v21, retaddr);
  }
  *(_DWORD *)((char *)this + v2 + 96) = 0;
  *((_DWORD *)v8 + 25) = 0;
  if ( !*(_DWORD *)((char *)this + v2 + 104) )
  {
    *((_QWORD *)this + 5) = 0LL;
  }
  *(_DWORD *)((char *)this + v2 + 104) = 0;
}
