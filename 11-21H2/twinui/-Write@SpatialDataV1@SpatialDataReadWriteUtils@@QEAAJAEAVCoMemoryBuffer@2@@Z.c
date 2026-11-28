/*
 * XREFs of ?Write@SpatialDataV1@SpatialDataReadWriteUtils@@QEAAJAEAVCoMemoryBuffer@2@@Z @ 0x1802E1C88
 * Callers:
 *     ?WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@@Z @ 0x1802E1D60 (-WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z @ 0x1802CA00C (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z.c)
 *     ??4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802CB4C0 (--4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall SpatialDataReadWriteUtils::SpatialDataV1::Write(
        SpatialDataReadWriteUtils::SpatialDataV1 *this,
        struct SpatialDataReadWriteUtils::CoMemoryBuffer *a2)
{
  _BYTE *v4; // rbx
  unsigned int v5; // esi
  SpatialDataReadWriteUtils::SpatialDataV1 *v6; // rdx
  SpatialDataReadWriteUtils::SpatialDataV1 *v7; // rcx
  char v8; // al
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer((SpatialDataReadWriteUtils::CoMemoryBuffer *)v10, 0x20u);
  v4 = pv;
  v5 = 0;
  if ( pv )
  {
    v6 = (SpatialDataReadWriteUtils::SpatialDataV1 *)((char *)this + 4);
    v7 = this;
    do
    {
      v8 = *(_BYTE *)v7;
      v7 = (SpatialDataReadWriteUtils::SpatialDataV1 *)((char *)v7 + 1);
      *v4++ = v8;
    }
    while ( v7 != v6 );
    *(_DWORD *)v4 = *(_DWORD *)v6;
    *((_DWORD *)v4 + 1) = *((_DWORD *)this + 2);
    v4[8] = *((_BYTE *)this + 12);
    *(_DWORD *)(v4 + 9) = *((_DWORD *)this + 4);
    *(_DWORD *)(v4 + 13) = *((_DWORD *)this + 5);
    *(_DWORD *)(v4 + 17) = *((_DWORD *)this + 6);
    *(_DWORD *)(v4 + 21) = *((_DWORD *)this + 7);
    SpatialDataReadWriteUtils::CoMemoryBuffer::operator=((__int64)a2, (__int64)v10);
    v4 = pv;
  }
  else
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE1,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\SpatialDataReadWriteUtils.h",
      (const char *)0x8007000ELL);
  }
  CoTaskMemFree(v4);
  return v5;
}
