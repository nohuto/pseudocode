/*
 * XREFs of ?copy_ref@?$com_ptr@VCVirtualTouchpadExperienceManager@@@winrt@@AEAAXPEAVCVirtualTouchpadExperienceManager@@@Z
 * Callers:
 *     CVirtualTouchpadExperienceManager::DismissRequested$_ResumeCoro$1
 *     CVirtualTouchpadExperienceManager::ShowRequested$_ResumeCoro$1
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?unconditional_release_ref@?$com_ptr@VCVirtualTouchpadExperienceManager@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::com_ptr<CVirtualTouchpadExperienceManager>::copy_ref(__int64 *a1, __int64 a2)
{
  signed __int64 v4; // rax
  signed __int64 v5; // rtt

  if ( *a1 != a2 )
  {
    if ( *a1 )
    {
      winrt::com_ptr<CVirtualTouchpadExperienceManager>::unconditional_release_ref(a1);
    }
    *a1 = a2;
    if ( a2 )
    {
      v4 = *(_QWORD *)(a2 + 48);
      while ( v4 >= 0 )
      {
        if ( (_DWORD)v4 != 0x7FFFFFFF )
        {
          v5 = v4;
          v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 48), v4 + 1, v4);
          if ( v5 != v4 )
          {
            continue;
          }
        }
        return;
      }
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        (Microsoft::WRL::Details *)(2 * v4 + 16),
        (volatile int *)a2);
    }
  }
}
