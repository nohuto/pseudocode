/*
 * XREFs of ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?OnAttach@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 *     DirectUI::SimpleTimer::SetHandler__lambda_eea6bd9ad18ab1b359e0d77fd3d0376c___
 */

__int64 __fastcall CRearrangeBehavior::OnAttach(CRearrangeBehavior *this, struct DirectUI::Element *a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rbx
  __int64 *v5; // rsi
  CRearrangeBehavior *v7; // [rsp+30h] [rbp+8h] BYREF

  *((_QWORD *)this + 5) = a2;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = (__int64)v3;
  if ( v3 )
  {
    *v3 = 0LL;
    v3[1] = 0LL;
    *((_DWORD *)v3 + 5) = -1;
    *((_DWORD *)v3 + 4) = 1028443341;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = (__int64 *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v5 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v5);
    operator delete(v5[1]);
    operator delete((__int64)v5);
  }
  *((_QWORD *)this + 4) = v4;
  if ( !v4 )
  {
    return 2147942414LL;
  }
  v7 = this;
  return DirectUI::SimpleTimer::SetHandler__lambda_eea6bd9ad18ab1b359e0d77fd3d0376c___(v4, &v7);
}
