/*
 * XREFs of DxgkEngAccumD3DPresentBounds
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bOffsetSubtract@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 */

__int64 __fastcall DxgkEngAccumD3DPresentBounds(__int64 a1, _DWORD *a2)
{
  __int64 v3; // r8
  __int64 v4; // rbx
  _DWORD v6[4]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v7[4]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v8[32]; // [rsp+50h] [rbp-20h] BYREF
  int v9; // [rsp+90h] [rbp+20h] BYREF

  DCOBJA::DCOBJA((DCOBJA *)v7, a1);
  if ( v7[0] )
  {
    v6[0] = *a2;
    v6[1] = a2[1];
    v6[2] = a2[2];
    v6[3] = a2[3];
    if ( !ERECTL::bEmpty((ERECTL *)v6) && (*(_DWORD *)(v3 + 36) & 0xE0) != 0 )
    {
      ERECTL::bOffsetSubtract((ERECTL *)v6, (const struct _POINTL *)(v3 + 8 * ((*(_DWORD *)(v3 + 40) & 1) + 127LL)), 0);
      XDCOBJ::vAccumulate((XDCOBJ *)v7, (struct ERECTL *)v6);
      v3 = v7[0];
    }
    if ( v3 )
    {
      v9 = 0;
      v4 = *(_QWORD *)v3;
      HmgDecrementShareReferenceCountEx(v3, (__int64)&v9);
      if ( v9 )
      {
        GrepDeleteDC(v4, 0x2000000LL);
      }
    }
  }
  return UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v8);
}
