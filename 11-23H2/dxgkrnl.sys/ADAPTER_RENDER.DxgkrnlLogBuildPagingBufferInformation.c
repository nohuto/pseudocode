/*
 * XREFs of ?DxgkrnlLogBuildPagingBufferInformation@ADAPTER_RENDER@@AEAAXJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 * Callers:
 *     ?DdiBuildPagingBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 * Callees:
 *     <none>
 */

void __fastcall ADAPTER_RENDER::DxgkrnlLogBuildPagingBufferInformation(
        ADAPTER_RENDER *this,
        int a2,
        struct _DXGKARG_BUILDPAGINGBUFFER *a3)
{
  DXGK_BUILDPAGINGBUFFER_OPERATION Operation; // eax
  __int64 v5; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  SIZE_T TransferSize; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rax

  Operation = a3->Operation;
  v5 = a2;
  if ( Operation == DXGK_OPERATION_UPDATE_PAGE_TABLE )
  {
    v6 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
    v6[3] = v5;
    v6[4] = a3->Fill.FillSize;
    v6[5] = a3->UpdatePageTable.hProcess;
    v6[6] = a3->Transfer.Destination.SegmentId;
    this = (ADAPTER_RENDER *)a3->UpdatePageTable.NumPageTableEntries;
    v6[7] = this;
LABEL_3:
    v7 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
    v7[3] = v5;
    v7[4] = a3->Transfer.hAllocation;
    v7[5] = a3->Transfer.TransferOffset;
    this = (ADAPTER_RENDER *)a3->Transfer.TransferSize;
    v7[6] = this;
LABEL_4:
    v8 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
    v8[3] = v5;
    v8[4] = a3->Transfer.hAllocation;
    v8[5] = a3->Transfer.Source.SegmentId & 1;
    v8[6] = a3->Transfer.TransferOffset;
    TransferSize = a3->Transfer.TransferSize;
LABEL_5:
    v8[7] = TransferSize;
  }
  else if ( Operation == DXGK_OPERATION_FLUSH_TLB )
  {
    v10 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
    v10[3] = v5;
    v10[4] = a3->Transfer.TransferSize;
    v10[5] = a3->ReadPhysical.SegmentId;
    v10[6] = a3->Fill.FillSize;
  }
  else
  {
    switch ( Operation )
    {
      case DXGK_OPERATION_TRANSFER:
      case DXGK_OPERATION_SPECIAL_LOCK_TRANSFER:
        v8 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
        v8[3] = v5;
        v8[4] = a3->Transfer.hAllocation;
        v8[5] = a3->Transfer.Source.SegmentAddress.QuadPart;
        v8[6] = a3->Transfer.Destination.SegmentId;
        TransferSize = a3->Transfer.Destination.SegmentAddress.QuadPart;
        goto LABEL_5;
      case DXGK_OPERATION_FILL:
        v12 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
        v12[3] = v5;
        v12[4] = a3->Transfer.hAllocation;
        v12[5] = a3->Transfer.Source.SegmentId;
        v12[6] = a3->Transfer.Source.SegmentAddress.QuadPart;
        break;
      case DXGK_OPERATION_DISCARD_CONTENT:
        v13 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
        v13[3] = v5;
        v13[4] = a3->Transfer.hAllocation;
        v13[5] = a3->DiscardContent.SegmentId;
        v13[6] = a3->Transfer.TransferSize;
        break;
      case DXGK_OPERATION_READ_PHYSICAL:
      case DXGK_OPERATION_WRITE_PHYSICAL:
        v14 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
        v14[3] = v5;
        v14[4] = a3->ReadPhysical.SegmentId;
        v14[5] = a3->Fill.FillSize;
        break;
      case DXGK_OPERATION_MAP_APERTURE_SEGMENT:
      case DXGK_OPERATION_UNMAP_APERTURE_SEGMENT:
        v11 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
        v11[3] = v5;
        v11[4] = a3->Transfer.hAllocation;
        v11[5] = a3->Fill.FillSize;
        v11[6] = a3->Fill.FillPattern;
        break;
      case DXGK_OPERATION_VIRTUAL_TRANSFER:
        v15 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
        v15[3] = v5;
        v15[4] = a3->Transfer.hAllocation;
        v15[5] = a3->MapApertureSegment.OffsetInPages;
        v15[6] = a3->Transfer.Source.SegmentAddress.QuadPart;
        break;
      case DXGK_OPERATION_VIRTUAL_FILL:
        v16 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
        v16[3] = v5;
        v16[4] = a3->Transfer.hAllocation;
        v16[5] = a3->Transfer.Source.SegmentAddress.QuadPart;
        break;
      case DXGK_OPERATION_INIT_CONTEXT_RESOURCE:
        goto LABEL_3;
      case DXGK_OPERATION_NOTIFY_RESIDENCY:
        goto LABEL_4;
      default:
        v17 = WdLogNewEntry5_WdTrace(this);
        *(_QWORD *)(v17 + 24) = v5;
        *(_QWORD *)(v17 + 32) = a3->Operation;
        break;
    }
  }
}
