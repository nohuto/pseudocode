/*
 * XREFs of ?Show@CDropFeedbackItem@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z
 *     McTemplateU0qdddd_EventWriteTransfer
 */

void __fastcall CDropFeedbackItem::Show(CDropFeedbackItem *this)
{
  __int64 v2; // rcx

  CDropFeedbackItem::_Update((__int64)this, 0, 0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0qdddd_EventWriteTransfer(
      v2,
      &DropFeedbackItem_Show_Info,
      *((unsigned int *)this + 8),
      *((_DWORD *)this + 31),
      *((_DWORD *)this + 32),
      *((_DWORD *)this + 33),
      *((_DWORD *)this + 34));
  }
}
