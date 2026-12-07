/*
 * XREFs of ?_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z
 * Callers:
 *     ?get_Size@CObservableItemCollection@@UEAAJPEAI@Z
 *     ?GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z
 *     WPP_SF_q
 */

__int64 __fastcall CObservableItemCollection::_GetSnapshotSize(CObservableItemCollection *this, unsigned int *a2)
{
  int CurrentSizeAndVersion; // eax
  char v5; // al
  __int64 v6; // rax
  __int64 result; // rax

  if ( !*((_BYTE *)this + 337) )
  {
    *((_BYTE *)this + 337) = 1;
    CurrentSizeAndVersion = CObservableItemCollection::_GetCurrentSizeAndVersion(
                              this,
                              (unsigned int *)this + 79,
                              (unsigned int *)this + 81);
    *((_DWORD *)this + 80) = CurrentSizeAndVersion;
    v5 = CurrentSizeAndVersion == -2147483638;
    if ( *((_BYTE *)this + 336) != v5 )
    {
      *((_BYTE *)this + 336) = v5;
      CObservableItemCollection::_SendPropertyChangedNotification(this, L"System_IsLoadingCount");
    }
    if ( *((int *)this + 80) >= 0 )
    {
      v6 = *((_QWORD *)this + 23);
      if ( v6 )
      {
        *(_BYTE *)(v6 + 109) = 1;
      }
    }
  }
  *a2 = *((_DWORD *)this + 79);
  result = *((unsigned int *)this + 80);
  if ( (int)result < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_fea04c2d41103fcae52dd3504ca0936b_Traceguids,
        (__int64)this);
    }
    *a2 = 0;
    return 0LL;
  }
  return result;
}
