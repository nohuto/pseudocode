/*
 * XREFs of DxgkEngLockVisRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0MDCOBJA@@QEAA@PEAUHDC__@@H@Z
 */

__int64 __fastcall DxgkEngLockVisRgn(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0LL;
  MDCOBJA::MDCOBJA((MDCOBJA *)&v4, a1);
  if ( v4 )
  {
    v5 = 0;
    v2 = *v4;
    v1 = v4[6];
    HmgDecrementShareReferenceCountEx((__int64)v4, (__int64)&v5);
    if ( v5 )
    {
      GrepDeleteDC(v2, 0x2000000LL);
    }
  }
  return v1;
}
