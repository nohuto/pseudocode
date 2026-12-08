/*
 * XREFs of GreCreateCompatibleDC
 * Callers:
 *     InitUserScreen
 *     NtGdiCreateCompatibleDC
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?vSetDpiScaling@DC@@QEAAXVPOINTFL@@@Z
 *     __security_check_cookie
 *     GreCreateDisplayDC
 *     GreSetLayout
 *     UserGetDesktopDC
 */

struct HOBJ__ *__fastcall GreCreateCompatibleDC(struct HOBJ__ *a1)
{
  struct HOBJ__ *v1; // rbx
  struct HOBJ__ *DisplayDC; // rax
  __int64 v3; // rax
  int v4; // r8d
  _QWORD v6[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v7[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v8[96]; // [rsp+A0h] [rbp-60h] BYREF

  v1 = 0LL;
  if ( !a1 )
  {
    return (struct HOBJ__ *)UserGetDesktopDC(1u, 0, 0);
  }
  DCOBJ::DCOBJ((DCOBJ *)v6, a1);
  if ( v6[0] )
  {
    ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v8);
    DisplayDC = GreCreateDisplayDC(*(HDEV *)(v6[0] + 48LL), 1u, 0);
    v1 = DisplayDC;
    if ( DisplayDC )
    {
      DCOBJ::DCOBJ((DCOBJ *)v7, DisplayDC);
      v3 = v6[0];
      if ( v7[0] && (*(_DWORD *)(v6[0] + 520LL) & 1) != 0 )
      {
        DC::vSetDpiScaling(v7[0], *(_QWORD *)(v6[0] + 524LL));
        v3 = v6[0];
      }
      v4 = *(_DWORD *)(*(_QWORD *)(v3 + 976) + 108LL);
      if ( (v4 & 7) != 0 )
      {
        GreSetLayout(v1, -1, v4);
      }
      DCOBJ::~DCOBJ((DCOBJ *)v7);
    }
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v8);
  }
  DCOBJ::~DCOBJ((DCOBJ *)v6);
  return v1;
}
