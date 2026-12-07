/*
 * XREFs of NtGdiEngDeleteSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 */

__int64 __fastcall NtGdiEngDeleteSurface(HSURF a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  _BYTE v5[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]

  SURFREF::SURFREF((SURFREF *)v5, (__int64)a1);
  v2 = 0;
  if ( !v6 )
  {
    goto LABEL_8;
  }
  if ( (*(_DWORD *)(v6 + 112) & 0x40000) == 0 )
  {
    DEC_SHARE_REF_CNT();
LABEL_8:
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v5);
    return v2;
  }
  v3 = *(_QWORD *)(v6 + 144);
  if ( v3 )
  {
    GrepUnsecureVirtualMemory(v3);
    *(_QWORD *)(v6 + 144) = 0LL;
  }
  SURFREF::~SURFREF((SURFREF *)v5);
  if ( EngDeleteSurface(a1) )
  {
    return 1;
  }
  return v2;
}
