/*
 * XREFs of ?Create@CCommandBatch@@SAJIPEAPEAV1@@Z
 * Callers:
 *     ?EnsureSize@CChannel@@AEAAJI@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 * Callees:
 *     ??_GCCommandBatch@@QEAAPEAXI@Z
 *     ?AllocateNewBlock@CDataStreamWriter@@IEAAJI@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RoundUpToAlignDWORD@@YAJPEAI@Z
 */

__int64 __fastcall CCommandBatch::Create(unsigned int a1, struct CCommandBatch **a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rcx
  CDataStreamWriter *v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  signed __int32 v8; // edi
  signed __int32 NewBlock; // eax
  __int64 v10; // rcx
  unsigned int v11; // esi
  __int64 v13; // rcx
  unsigned int v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = a1;
  v3 = DefaultHeap::AllocClear(0x50uLL);
  v5 = (CDataStreamWriter *)v3;
  if ( !v3 )
  {
    v11 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v4, 0LL, 0, 0x8007000E, 0x25u, 0LL);
    return v11;
  }
  v3[4] = 0LL;
  *((_DWORD *)v3 + 10) = 0;
  *((_DWORD *)v3 + 11) = 0;
  v3[6] = 0LL;
  *((_DWORD *)v3 + 14) = 0;
  v3[1] = v3;
  *v3 = v3;
  v6 = v3 + 2;
  v14 = 512;
  v6[1] = v6;
  *v6 = v6;
  v8 = RoundUpToAlignDWORD(&v14);
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, v8, 0x164u, 0LL);
    goto LABEL_8;
  }
  NewBlock = CDataStreamWriter::AllocateNewBlock(v5, v14);
  v8 = NewBlock;
  if ( NewBlock < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, NewBlock, 0x165u, 0LL);
LABEL_8:
    v11 = v8;
    MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v8, 0x27u, 0LL);
    CCommandBatch::`scalar deleting destructor'((struct _LIST_ENTRY *)v5);
    return v11;
  }
  v11 = NewBlock;
  *a2 = v5;
  return v11;
}
