/*
 * XREFs of ?AddRef@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAKXZ @ 0x180014B80
 * Callers:
 *     ?AddRef@JumpListBrokered@StartScreen@UI@Internal@Windows@@W7EAAKXZ @ 0x1800E8B00 (-AddRef@JumpListBrokered@StartScreen@UI@Internal@Windows@@W7EAAKXZ.c)
 *     ?AddRef@JumpListBrokered@StartScreen@UI@Internal@Windows@@WBA@EAAKXZ @ 0x1800E8B20 (-AddRef@JumpListBrokered@StartScreen@UI@Internal@Windows@@WBA@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::AddRef(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 7);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 7, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return Microsoft::WRL::Details::SafeUnknownIncrementReference(
           (Microsoft::WRL::Details *)(2 * v1 + 16),
           (volatile int *)((unsigned __int64)v1 >> 63));
}
