/*
 * XREFs of NtGdiCreateMetafileDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     GreCreateDisplayDC
 *     UserGetDesktopDC
 */

struct HOBJ__ *__fastcall NtGdiCreateMetafileDC(struct HOBJ__ *a1)
{
  struct HOBJ__ *DisplayDC; // rbx
  _QWORD v3[9]; // [rsp+20h] [rbp-48h] BYREF

  DisplayDC = 0LL;
  if ( !a1 )
  {
    return (struct HOBJ__ *)UserGetDesktopDC(2u, 1, 0);
  }
  DCOBJ::DCOBJ((DCOBJ *)v3, a1);
  if ( v3[0] )
  {
    DisplayDC = GreCreateDisplayDC(*(HDEV *)(v3[0] + 48LL), 2u, 1);
  }
  DCOBJ::~DCOBJ((DCOBJ *)v3);
  return DisplayDC;
}
