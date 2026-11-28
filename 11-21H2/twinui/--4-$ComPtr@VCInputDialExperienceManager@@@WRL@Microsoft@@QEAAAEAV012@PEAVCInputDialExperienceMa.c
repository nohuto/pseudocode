/*
 * XREFs of ??4?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInputDialExperienceManager@@@Z @ 0x180075B14
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x1800748F0 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180086880 (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<CInputDialExperienceManager>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v2; // r9
  signed __int64 v4; // rax
  signed __int64 v6; // rtt
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      v4 = *(_QWORD *)(a2 + 80);
      while ( v4 >= 0 )
      {
        if ( (_DWORD)v4 != 0x7FFFFFFF )
        {
          v6 = v4;
          v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 80), v4 + 1, v4);
          if ( v6 != v4 )
            continue;
        }
        goto LABEL_6;
      }
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        (Microsoft::WRL::Details *)(2 * v4 + 16),
        (volatile int *)a2);
    }
LABEL_6:
    v7 = *a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(&v7);
  }
  return a1;
}
