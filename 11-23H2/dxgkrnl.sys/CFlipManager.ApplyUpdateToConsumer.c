/*
 * XREFs of ?ApplyUpdateToConsumer@CFlipManager@@AEAAJPEAVCFlipPresentUpdate@@@Z
 * Callers:
 *     ?ConsumerBeginProcessPresent@CFlipManager@@QEAAJPEAI0@Z
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerIFlipTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@@Z
 * Callees:
 *     ?ApplyIncrementalUpdate@CEndpointResourceStateManager@@QEAAJPEBVCFlipPresentUpdate@@@Z
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?UpdateNextConsumerPresentIdForUpdate@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@I@Z
 */

__int64 __fastcall CFlipManager::ApplyUpdateToConsumer(CFlipManager *this, struct CFlipPresentUpdate *a2)
{
  unsigned int v4; // ebx
  int v5; // eax

  if ( *((_BYTE *)this + 32) )
  {
    return 128;
  }
  else
  {
    v5 = CEndpointResourceStateManager::ApplyIncrementalUpdate((struct _LIST_ENTRY *)((char *)this + 104), a2);
    v4 = v5;
    if ( v5 < 0 )
    {
      CFlipManager::MarkAsLost((__int64)this, v5, 21, *((_QWORD *)a2 + 8));
    }
    else
    {
      CFlipManager::UpdateNextConsumerPresentIdForUpdate(this, a2, 1u);
    }
  }
  return v4;
}
