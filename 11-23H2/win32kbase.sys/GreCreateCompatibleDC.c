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
  __int64 v4; // r8
  int v5; // r8d
  _QWORD v7[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v8[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v9[96]; // [rsp+A0h] [rbp-60h] BYREF

  v1 = 0LL;
  if ( !a1 )
  {
    return (struct HOBJ__ *)UserGetDesktopDC(1u, 0, 0);
  }
  DCOBJ::DCOBJ((DCOBJ *)v7, a1);
  if ( v7[0] )
  {
    ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v9);
    DisplayDC = GreCreateDisplayDC(*(HDEV *)(v7[0] + 48LL), 1u, 0);
    v1 = DisplayDC;
    if ( DisplayDC )
    {
      DCOBJ::DCOBJ((DCOBJ *)v8, DisplayDC);
      v3 = v7[0];
      if ( v8[0] )
      {
        v4 = *(unsigned int *)(v7[0] + 520LL);
        if ( (v4 & 1) != 0 )
        {
          DC::vSetDpiScaling(v8[0], *(_QWORD *)(v7[0] + 524LL), v4);
          v3 = v7[0];
        }
      }
      v5 = *(_DWORD *)(*(_QWORD *)(v3 + 976) + 108LL);
      if ( (v5 & 7) != 0 )
      {
        GreSetLayout(v1, -1, v5);
      }
      DCOBJ::~DCOBJ((DCOBJ *)v8);
    }
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v9);
  }
  DCOBJ::~DCOBJ((DCOBJ *)v7);
  return v1;
}
