/*
 * XREFs of ?EmitBuffers@CCaptureRenderTargetMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CCaptureRenderTargetMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?AllocateNewFragment@CBatch@DirectComposition@@SA_NPEAPEAV12@PEA_K@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     _guard_dispatch_icall_nop
 *     OpenDwmHandle
 */

bool __fastcall DirectComposition::CCaptureRenderTargetMarshaler::EmitBuffers(
        DirectComposition::CCaptureRenderTargetMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  HANDLE v4; // rax
  unsigned __int64 v5; // rsi
  __int64 v6; // rcx
  char *v7; // r15
  unsigned int v8; // ebp
  __int64 v9; // rbx
  __int64 DxgkWin32kInterface; // rax
  _OBJECT_TYPE *v11; // rax
  int v13; // [rsp+20h] [rbp-28h]
  HANDLE v14; // [rsp+50h] [rbp+8h] BYREF

  while ( (*((_DWORD *)this + 4) & 0x100) != 0 || *((_QWORD *)this + 12) < *((_QWORD *)this + 13) )
  {
    v4 = (HANDLE)(4096LL - *((_QWORD *)(*a2)[17] + 5));
    v14 = v4;
    if ( (unsigned __int64)v4 < 0x18 )
    {
      if ( !DirectComposition::CBatch::AllocateNewFragment(a2, (unsigned __int64 *)&v14) )
      {
        return *((_QWORD *)this + 12) == *((_QWORD *)this + 13);
      }
      v4 = v14;
    }
    v5 = *((_QWORD *)this + 13) - *((_QWORD *)this + 12);
    if ( v5 >= ((unsigned __int64)v4 - 16) >> 3 )
    {
      v5 = ((unsigned __int64)v4 - 16) >> 3;
    }
    v14 = 0LL;
    DirectComposition::CBatch::EnsureBatchBuffer(a2, 8 * v5 + 16, &v14);
    v7 = (char *)v14;
    *(_DWORD *)v14 = 8 * v5 + 16;
    *(_QWORD *)(v7 + 4) = 0LL;
    *((_DWORD *)v7 + 3) = 0;
    *((_DWORD *)v7 + 1) = 38;
    *((_DWORD *)v7 + 2) = *((_DWORD *)this + 8);
    v8 = 0;
    v7[12] = *((_QWORD *)this + 12) != 0LL;
    if ( v5 )
    {
      v9 = 0LL;
      do
      {
        v14 = (HANDLE)-1LL;
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v6);
        v11 = (_OBJECT_TYPE *)(*(__int64 (**)(void))(DxgkWin32kInterface + 480))();
        OpenDwmHandle(
          *(PVOID *)(*((_QWORD *)this + 11) + 8 * (v9 + *((_QWORD *)this + 12))),
          v11,
          0xF0001u,
          v9 + *((_QWORD *)this + 12),
          v13,
          &v14);
        ++v8;
        *(_QWORD *)&v7[8 * v9 + 16] = v14;
        v9 = v8;
      }
      while ( v8 < v5 );
    }
    *((_QWORD *)this + 12) += v5;
    *((_DWORD *)this + 4) &= ~0x100u;
  }
  return *((_QWORD *)this + 12) == *((_QWORD *)this + 13);
}
