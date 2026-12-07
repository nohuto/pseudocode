/*
 * XREFs of ?SetLightingCollection@CDrawListEntryBatch@@QEAAJPEAVCHwLightCollectionBuffer@@@Z
 * Callers:
 *     ?EnsureDrawListBatch@CD2DContext@@IEAAJPEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     ?Render@CHWDrawListEntry@@UEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??$TakeItemFromCache@VCBatchCommand@@@CDrawListBatchManager@@CAJPEAV?$ShrinkableArray@PEAVCBatchCommand@@U?$UniqueLifetime@PEAVCBatchCommand@@@@@@PEAPEAVCBatchCommand@@@Z
 *     ??0?$com_ptr_t@VCHwLightCollectionBuffer@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCHwLightCollectionBuffer@@@Z
 *     ??_GCBatchCommand@@QEAAPEAXI@Z
 *     ?AddBatchCommand@CDrawListBatchManager@@QEAAJ$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 *     ?AddStateSettingCommand@CBatchOptimizer@@QEAAX$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDrawListEntryBatch::SetLightingCollection(
        struct CHwLightCollectionBuffer **this,
        struct CHwLightCollectionBuffer *a2)
{
  DWORD v2; // ebx
  struct CHwLightCollectionBuffer *v6; // rcx
  CBatchCommand *v7; // rcx
  CBatchCommand *v8; // rcx
  struct CHwLightCollectionBuffer *v9; // rax
  CBatchOptimizer *v10; // rcx
  signed __int32 v11; // eax
  __int64 v12; // rcx
  unsigned int v13[2]; // [rsp+38h] [rbp-18h] BYREF
  char v14; // [rsp+40h] [rbp-10h]
  CBatchCommand *v15; // [rsp+60h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 == this[5] )
  {
    return v2;
  }
  ++dword_1803E59DC;
  v6 = this[3];
  v15 = 0LL;
  *(_QWORD *)v13 = 0LL;
  v14 = 1;
  v2 = CDrawListBatchManager::TakeItemFromCache<CBatchCommand>((unsigned __int64)v6 + 64, v13);
  if ( v14 )
  {
    v7 = v15;
    v15 = *(CBatchCommand **)v13;
    if ( v7 )
    {
      CBatchCommand::`scalar deleting destructor'(v7);
    }
  }
  if ( (v2 & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v7, 0LL, 0, v2, 0xC5u, 0LL);
  }
  else
  {
    v8 = v15;
    *(_DWORD *)v15 = 2;
    wil::com_ptr_t<CHwLightCollectionBuffer,wil::err_returncode_policy>::com_ptr_t<CHwLightCollectionBuffer,wil::err_returncode_policy>(
      (_QWORD *)v8 + 1,
      (void (__fastcall ***)(_QWORD))a2);
    v9 = this[3];
    v10 = (CBatchOptimizer *)*((_QWORD *)v9 + 20);
    if ( v10 )
    {
      CBatchOptimizer::AddStateSettingCommand(v10, &v15);
LABEL_9:
      this[5] = a2;
      goto LABEL_10;
    }
    v11 = CDrawListBatchManager::AddBatchCommand((unsigned __int64)v9 + 24, (__int64 *)&v15);
    v2 = v11;
    if ( v11 >= 0 )
    {
      goto LABEL_9;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0xCFu, 0LL);
  }
LABEL_10:
  if ( v15 )
  {
    CBatchCommand::`scalar deleting destructor'(v15);
  }
  return v2;
}
