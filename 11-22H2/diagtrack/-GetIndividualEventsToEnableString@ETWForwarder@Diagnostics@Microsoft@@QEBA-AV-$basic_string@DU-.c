/*
 * XREFs of ?GetIndividualEventsToEnableString@ETWForwarder@Diagnostics@Microsoft@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1802B4158
 * Callers:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1800B55E4 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800564D0 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800A9A00 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x180131420 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180131420.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::ETWForwarder::GetIndividualEventsToEnableString(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  _QWORD *v4; // rsi
  _QWORD *v5; // r14
  _QWORD *v6; // rax
  size_t v7; // r8
  char *v9[4]; // [rsp+30h] [rbp-50h] BYREF
  char *v10[4]; // [rsp+50h] [rbp-30h] BYREF

  *a2 = 0LL;
  a2[2] = 0LL;
  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  v3 = 1;
  v4 = *(_QWORD **)(a1 + 120);
  v5 = *(_QWORD **)(a1 + 128);
  while ( v4 != v5 )
  {
    if ( a2[2] )
    {
      v6 = std::operator+<char>(v9, (__int64)", ", v4);
      v3 |= 4u;
    }
    else
    {
      v6 = std::string::string(v10, (__int64)v4);
      v3 |= 2u;
    }
    v7 = v6[2];
    if ( v6[3] >= 0x10uLL )
      v6 = (_QWORD *)*v6;
    std::string::append(a2, v6, v7);
    if ( (v3 & 4) != 0 )
    {
      v3 &= ~4u;
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v9);
    }
    if ( (v3 & 2) != 0 )
    {
      v3 &= ~2u;
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v10);
    }
    v4 += 5;
  }
  return a2;
}
