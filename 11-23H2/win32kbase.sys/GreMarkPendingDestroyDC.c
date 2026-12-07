/*
 * XREFs of GreMarkPendingDestroyDC
 * Callers:
 *     DestroyCacheDC
 * Callees:
 *     ??0XDCOBJ@@QEAA@XZ
 *     ?vAltUnlockFast@XDCOBJ@@QEAAXXZ
 *     HmgShareLockEx
 */

void __fastcall GreMarkPendingDestroyDC(struct HOBJ__ *a1)
{
  struct OBJECT *v2; // rax
  HDC *v3[5]; // [rsp+20h] [rbp-28h] BYREF

  XDCOBJ::XDCOBJ((XDCOBJ *)v3);
  v2 = HmgShareLockEx(a1, 1, 0);
  v3[0] = (HDC *)v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 9) |= 0x80000u;
    XDCOBJ::vAltUnlockFast(v3);
  }
}
