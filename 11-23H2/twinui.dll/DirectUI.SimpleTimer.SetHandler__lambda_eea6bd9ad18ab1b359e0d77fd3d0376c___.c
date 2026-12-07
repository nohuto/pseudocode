/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_eea6bd9ad18ab1b359e0d77fd3d0376c___
 * Callers:
 *     ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_eea6bd9ad18ab1b359e0d77fd3d0376c___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(_QWORD *)(a1 + 8));
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = off_18046CC20;
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
