/*
 * XREFs of ?RecordPresentDiagHistory@DISPLAY_SOURCE@@QEAAXJ_N@Z
 * Callers:
 *     DxgkPresent
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 */

void __fastcall DISPLAY_SOURCE::RecordPresentDiagHistory(DISPLAY_SOURCE *this, int a2, char a3)
{
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v6, (DISPLAY_SOURCE *)((char *)this + 3784), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v6);
  if ( *((_DWORD *)this + 998) >= 0xAu )
  {
    *((_DWORD *)this + 998) = 0;
  }
  *((_QWORD *)this + 2 * *((unsigned int *)this + 998) + 479) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  *((_DWORD *)this + 4 * *((unsigned int *)this + 998) + 960) = a2;
  *((_BYTE *)this + 16 * (unsigned int)(*((_DWORD *)this + 998))++ + 3844) = a3;
  if ( v6[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v6);
  }
}
