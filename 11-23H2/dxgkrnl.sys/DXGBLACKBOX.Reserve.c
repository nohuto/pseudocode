/*
 * XREFs of ?Reserve@DXGBLACKBOX@@QEAAPEAEI@Z
 * Callers:
 *     ?LogDisplayBlackBoxData@DISPLAYSTATECHECKER@@AEAAXPEAI@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 *__fastcall DXGBLACKBOX::Reserve(DXGBLACKBOX *this, int a2)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int8 *v7; // rbx
  _BYTE v8[24]; // [rsp+50h] [rbp-18h] BYREF

  if ( !*((_QWORD *)this + 7) )
  {
    return 0LL;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v8, (DXGBLACKBOX *)((char *)this + 8), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v8);
  v5 = *((_QWORD *)this + 7);
  v6 = *(unsigned int *)(v5 + 4);
  if ( (unsigned int)(v6 + a2) <= 0x1000 )
  {
    *(_DWORD *)(v5 + 4) = v6 + a2;
    v7 = (unsigned __int8 *)(v5 + v6);
  }
  else
  {
    WdLogSingleEntry1(2LL, 82LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGBLACKBOX::Reserve() ran out of space.",
      82LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v7 = 0LL;
  }
  if ( v8[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v8);
  }
  return v7;
}
