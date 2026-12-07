/*
 * XREFs of HalpSaveAndDisableEnlightenment
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptModel
 *     HalpTimerUpdateApiConsumers
 */

__int64 __fastcall HalpSaveAndDisableEnlightenment(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  char v5; // dl

  LOBYTE(a2) = a1;
  result = HalpInterruptModel(a1, a2, a3, a4);
  if ( (_DWORD)result == 1 )
  {
    dword_140C622DC = dword_140C6255C;
    qword_140C622E0 = (__int64)qword_140C62560;
    dword_140C622C4 = dword_140C62544;
    qword_140C622F0 = qword_140C62570;
    qword_140C622F8 = qword_140C62578;
    qword_140C62300 = qword_140C62580;
    qword_140C62308 = qword_140C62588;
    qword_140C62310 = qword_140C62590;
    qword_140C62318 = qword_140C62598;
    qword_140C62330 = (__int64)qword_140C625B0;
    qword_140C62358 = (__int64)qword_140C625D8;
    qword_140C62360 = (__int64)qword_140C625E0;
    qword_140C62368 = qword_140C625E8;
    qword_140C62370 = qword_140C625F0;
    qword_140C62378 = qword_140C625F8;
    qword_140C62380 = qword_140C62600;
    HalpEnlightenmentHbSaved = HalpEnlightenment;
    qword_140C62448 = (__int64)qword_140C626C8;
    qword_140C62450 = qword_140C626D0;
    qword_140C623C0 = qword_140C62640;
    qword_140C623A8 = (__int64)qword_140C62628;
    qword_140C623B0 = qword_140C62630;
    xmmword_140C622C8 = xmmword_140C62548;
    qword_140C62320 = qword_140C625A0;
    qword_140C62328 = qword_140C625A8;
    qword_140C62338 = (__int64)qword_140C625B8;
    qword_140C62340 = (__int64)qword_140C625C0;
    qword_140C62348 = (__int64)qword_140C625C8;
    qword_140C62350 = qword_140C625D0;
    qword_140C62390 = (__int64)qword_140C62610;
    qword_140C62398 = (__int64)qword_140C62618;
    qword_140C623A0 = (__int64)qword_140C62620;
    qword_140C623B8 = (__int64)qword_140C62638;
    qword_140C623C8 = qword_140C62648;
    qword_140C623D0 = qword_140C62650;
    qword_140C623D8 = qword_140C62658;
    qword_140C623E0 = qword_140C62660;
    qword_140C623E8 = qword_140C62668;
    qword_140C623F0 = qword_140C62670;
    qword_140C623F8 = qword_140C62678;
    qword_140C62400 = qword_140C62680;
    qword_140C62408 = qword_140C62688;
    qword_140C62410 = qword_140C62690;
    qword_140C62418 = qword_140C62698;
    qword_140C62420 = qword_140C626A0;
    qword_140C62428 = qword_140C626A8;
    qword_140C62430 = qword_140C626B0;
    qword_140C62438 = qword_140C626B8;
    qword_140C62440 = qword_140C626C0;
    HalpEnlightenment = 0;
    dword_140C6255C = -1;
    qword_140C62560 = 0LL;
    dword_140C62544 = 0;
    qword_140C62570 = 0LL;
    qword_140C62578 = 0LL;
    qword_140C62580 = 0LL;
    qword_140C62588 = 0LL;
    qword_140C62590 = 0LL;
    qword_140C62598 = 0LL;
    qword_140C625B0 = 0LL;
    qword_140C625D8 = 0LL;
    qword_140C625E0 = 0LL;
    qword_140C625E8 = 0LL;
    qword_140C625F0 = 0LL;
    qword_140C625F8 = 0LL;
    qword_140C62600 = 0LL;
    qword_140C626C8 = 0LL;
    qword_140C62640 = 0LL;
    if ( !v5 )
    {
      qword_140C62628 = 0LL;
    }
    qword_140C62630 = 0LL;
    xmmword_140C62548 = 0uLL;
    qword_140C625A0 = 0LL;
    qword_140C625A8 = 0LL;
    qword_140C625B8 = 0LL;
    qword_140C625C0 = 0LL;
    qword_140C625C8 = 0LL;
    qword_140C625D0 = 0LL;
    qword_140C62610 = 0LL;
    qword_140C62618 = 0LL;
    qword_140C62620 = 0LL;
    qword_140C62638 = 0LL;
    qword_140C62648 = 0LL;
    qword_140C62650 = 0LL;
    qword_140C62658 = 0LL;
    qword_140C62660 = 0LL;
    qword_140C62668 = 0LL;
    qword_140C62670 = 0LL;
    qword_140C62678 = 0LL;
    qword_140C62680 = 0LL;
    qword_140C62688 = 0LL;
    qword_140C62690 = 0LL;
    qword_140C62698 = 0LL;
    qword_140C626A0 = 0LL;
    qword_140C626A8 = 0LL;
    qword_140C626B0 = 0LL;
    qword_140C626B8 = 0LL;
    qword_140C626C0 = 0LL;
    return HalpTimerUpdateApiConsumers();
  }
  return result;
}
