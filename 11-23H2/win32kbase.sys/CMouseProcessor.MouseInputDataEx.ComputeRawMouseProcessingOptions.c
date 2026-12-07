/*
 * XREFs of ?ComputeRawMouseProcessingOptions@MouseInputDataEx@CMouseProcessor@@QEBA?AW4RawMouseProcessingOptions@@XZ
 * Callers:
 *     ?QueueMouseEvent@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEBU_SUBPIXELS@@PEBUtagUIPI_INFO_INT@@PEBUtagPOINT@@@Z
 * Callees:
 *     ?TestCommitMouseAndCursorPositionResult@MouseInputDataEx@CMouseProcessor@@QEBA_NW4_CommitMousePosAndMoveResult@@@Z
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     _guard_dispatch_icall_nop
 *     IsEditionPostRawMouseInputMessageSupported
 */

__int64 __fastcall CMouseProcessor::MouseInputDataEx::ComputeRawMouseProcessingOptions(__int64 a1)
{
  int v2; // ebx
  int v3; // edi
  int v4; // ebp
  int v5; // edi
  unsigned int v6; // ebx

  v2 = *(_DWORD *)(a1 + 88) == 0 ? 0x20 : 0;
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 4096) )
  {
    v2 |= 2u;
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 128) )
  {
    v2 |= 8u;
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 32) )
  {
    v2 |= 1u;
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 2048) )
  {
    v2 |= 0x40u;
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 0x4000) )
  {
    v2 |= 0x100u;
  }
  v3 = v2 | 4;
  if ( (*(_BYTE *)(a1 + 2) & 8) == 0 )
  {
    v3 = v2;
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 1024) )
  {
    v3 |= 0x400u;
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 16) )
  {
    v3 |= 0x80u;
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 0x8000) )
  {
    v3 |= 0x200u;
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 8) )
  {
    v3 |= 0x2000u;
  }
  if ( *(_DWORD *)(a1 + 88)
    || CMouseProcessor::MouseInputDataEx::TestCommitMouseAndCursorPositionResult(a1, 8)
    || (unsigned int)IsEditionPostRawMouseInputMessageSupported() == -1073741637 )
  {
    v3 |= 0x10u;
  }
  v4 = v3 | 0x800;
  if ( *(_DWORD *)(a1 + 88) != 4 )
  {
    v4 = v3;
  }
  v5 = 0;
  if ( !qword_1C028ED98 )
  {
    goto LABEL_34;
  }
  if ( (int)qword_1C028ED98() >= 0 )
  {
    if ( qword_1C028EDA0 )
    {
      v5 = qword_1C028EDA0();
      goto LABEL_31;
    }
LABEL_34:
    v6 = v4;
    goto LABEL_35;
  }
LABEL_31:
  v6 = v4;
  if ( v5 && CMouseProcessor::MouseInputDataEx::TestCommitMouseAndCursorPositionResult(a1, 2) )
  {
    v6 = v4 | 0x1000;
  }
LABEL_35:
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 0x20000) )
  {
    v6 |= 0x10000u;
  }
  return v6;
}
