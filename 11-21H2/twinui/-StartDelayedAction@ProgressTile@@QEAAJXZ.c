/*
 * XREFs of ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x180394910
 * Callers:
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x1803901F8 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1801266A4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180127C38 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_6303bdb98b014513756cb7844297cea0___ @ 0x180393B20 (DirectUI--SimpleTimer--SetHandler__lambda_6303bdb98b014513756cb7844297cea0___.c)
 */

__int64 __fastcall ProgressTile::StartDelayedAction(ProgressTile *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx
  void **v4; // rsi
  int v5; // ebx
  ProgressTile *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (__int64)v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    *((_DWORD *)v2 + 5) = 0;
    *((_DWORD *)v2 + 4) = 1065353216;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = (void **)*((_QWORD *)this + 58);
  *((_QWORD *)this + 58) = 0LL;
  if ( v4 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v4);
    operator delete(v4[1]);
    operator delete(v4);
  }
  *((_QWORD *)this + 58) = v3;
  if ( v3 )
  {
    v7 = this;
    v5 = DirectUI::SimpleTimer::SetHandler__lambda_6303bdb98b014513756cb7844297cea0___(v3, &v7);
    if ( v5 >= 0 )
      DirectUI::SimpleTimer::DelayedStart(
        *((DirectUI::SimpleTimer **)this + 58),
        *(float *)(*((_QWORD *)this + 58) + 16LL));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
