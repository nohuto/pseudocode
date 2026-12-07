/*
 * XREFs of ?EmitCreate@CDDisplayRenderTargetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CDDisplayRenderTargetMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     _guard_dispatch_icall_nop
 *     OpenDwmHandle
 */

char __fastcall DirectComposition::CDDisplayRenderTargetMarshaler::EmitCreate(
        DirectComposition::CDDisplayRenderTargetMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  __int64 DxgkWin32kInterface; // rax
  _OBJECT_TYPE *v5; // rax
  __int64 v6; // r9
  char *v7; // rcx
  int v9; // [rsp+20h] [rbp-18h]
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  HANDLE v11; // [rsp+50h] [rbp+18h] BYREF

  if ( (*((_DWORD *)this + 4) & 0x20) == 0 )
  {
    return 1;
  }
  v11 = (HANDLE)-1LL;
  if ( *((_QWORD *)this + 10) )
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(this);
    v5 = (_OBJECT_TYPE *)(*(__int64 (**)(void))(DxgkWin32kInterface + 496))();
    OpenDwmHandle(*((PVOID *)this + 10), v5, 0x1F0000u, v6, v9, &v11);
  }
  v10 = 0LL;
  if ( DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x3CuLL, &v10) )
  {
    v7 = (char *)v10;
    *(_DWORD *)v10 = 60;
    *((_DWORD *)v7 + 1) = 126;
    *((_DWORD *)v7 + 2) = *((_DWORD *)this + 8);
    *((_DWORD *)v7 + 5) = *((_DWORD *)this + 16);
    *(_QWORD *)(v7 + 12) = *((_QWORD *)this + 7);
    *((_DWORD *)v7 + 6) = *((_DWORD *)this + 17);
    *(_QWORD *)(v7 + 28) = v11;
    *((_DWORD *)v7 + 9) = *((_DWORD *)this + 22);
    *((_DWORD *)v7 + 10) = *((_DWORD *)this + 23);
    *(_QWORD *)(v7 + 44) = *(_QWORD *)((char *)this + 132);
    *((_DWORD *)v7 + 13) = *((_DWORD *)this + 37);
    *((_DWORD *)this + 4) &= ~0x20u;
    return 1;
  }
  return 0;
}
