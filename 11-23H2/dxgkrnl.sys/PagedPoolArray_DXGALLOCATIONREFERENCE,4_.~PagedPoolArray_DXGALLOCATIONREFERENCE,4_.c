/*
 * XREFs of ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$03@@QEAA@XZ
 * Callers:
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 * Callees:
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??_EDXGALLOCATIONREFERENCE@@QEAAPEAXI@Z
 */

void __fastcall PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>(__int64 a1)
{
  DXGALLOCATIONREFERENCE *v2; // rcx
  unsigned int i; // ebx

  v2 = *(DXGALLOCATIONREFERENCE **)a1;
  if ( v2 == (DXGALLOCATIONREFERENCE *)(a1 + 8) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 40); ++i )
    {
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)(*(_QWORD *)a1 + 8LL * i));
    }
  }
  else if ( v2 )
  {
    DXGALLOCATIONREFERENCE::`vector deleting destructor'(v2);
  }
}
