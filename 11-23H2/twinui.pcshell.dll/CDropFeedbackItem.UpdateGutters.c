/*
 * XREFs of ?UpdateGutters@CDropFeedbackItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAnimationType@CDropFeedbackItem@@AEAA?AW4DCompThumbnailAnimation@@XZ
 *     ?_UpdateAutoGutters@CDropFeedbackItem@@AEAAXPEBUtagRECT@@W4DCompThumbnailAnimation@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDropFeedbackItem::UpdateGutters(CDropFeedbackItem *this)
{
  HWND v2; // rdx
  enum DEVICE_SCALE_FACTOR AnimationType; // eax
  enum DEVICE_SCALE_FACTOR v4; // r8d
  tagPOINT Points[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 17) != 2 )
  {
    v2 = (HWND)*((_QWORD *)this + 24);
    *(_OWORD *)&Points[0].x = *(_OWORD *)((char *)this + 76);
    MapWindowPoints(0LL, v2, Points, 2u);
    AnimationType = (unsigned int)CDropFeedbackItem::_GetAnimationType((__int64)this);
    v4 = DEVICE_SCALE_FACTOR_INVALID;
    if ( (*((_DWORD *)this + 18) & 0x200) == 0 )
    {
      v4 = AnimationType;
    }
    CDropFeedbackItem::_UpdateAutoGutters((__int64)this, (__int64)Points, v4);
  }
  return 0LL;
}
