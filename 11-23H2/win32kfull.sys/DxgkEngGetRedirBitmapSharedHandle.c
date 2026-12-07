/*
 * XREFs of DxgkEngGetRedirBitmapSharedHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     GreGetDxSharedSurface
 */

__int64 __fastcall DxgkEngGetRedirBitmapSharedHandle(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rcx
  Gre::Base *v4; // rcx
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8[4]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v9[32]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v10; // [rsp+98h] [rbp+18h] BYREF
  int v11; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v12; // [rsp+A8h] [rbp+28h] BYREF

  DCOBJA::DCOBJA((DCOBJA *)v8, a1);
  v3 = (_QWORD *)v8[0];
  *a2 = 0LL;
  if ( v3 )
  {
    v4 = (Gre::Base *)v3[59];
    LODWORD(v10) = 0;
    v12 = 0LL;
    GreGetDxSharedSurface(v4, a2, &v12, &v11, &v10, &v7);
    if ( v8[0] )
    {
      LODWORD(v10) = 0;
      v5 = *(_QWORD *)v8[0];
      HmgDecrementShareReferenceCountEx(v8[0], (__int64)&v10);
      if ( (_DWORD)v10 )
      {
        GrepDeleteDC(v5, 0x2000000LL);
      }
    }
  }
  return UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v9);
}
