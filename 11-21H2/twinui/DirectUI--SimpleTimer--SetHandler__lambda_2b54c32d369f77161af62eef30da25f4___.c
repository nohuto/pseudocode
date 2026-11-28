/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___ @ 0x180125ED8
 * Callers:
 *     ?DismissUI@CHostedFlow@@UEAAJXZ @ 0x180126730 (-DismissUI@CHostedFlow@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = off_180453BD0;
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
