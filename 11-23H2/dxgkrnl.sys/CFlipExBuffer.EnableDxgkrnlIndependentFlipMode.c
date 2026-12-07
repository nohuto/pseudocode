/*
 * XREFs of ?EnableDxgkrnlIndependentFlipMode@CFlipExBuffer@@IEAAJIIPEBIPEAH@Z
 * Callers:
 *     ?SetIndependentFlip@CFlipExBuffer@@UEAAJ_N0IIPEBIPEAH@Z
 * Callees:
 *     ?OpenDxSurfaceHandle@CBufferRealization@@QEBAJ_N0PEAPEAX@Z
 *     DxgkSetIndependentFlipMode
 *     memset
 */

__int64 __fastcall CFlipExBuffer::EnableDxgkrnlIndependentFlipMode(
        CFlipExBuffer *this,
        int a2,
        unsigned int a3,
        const unsigned int *a4,
        int *a5)
{
  unsigned int v5; // edi
  int v10; // ebp
  CBufferRealization *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v15; // [rsp+50h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp+8h] BYREF

  v5 = 0;
  v10 = -1073741275;
  if ( *((_DWORD *)this + 68) )
  {
    v11 = (CBufferRealization *)(*((_QWORD *)this + 32) - 8LL);
    Handle = 0LL;
    v10 = CBufferRealization::OpenDxSurfaceHandle(v11, 0, 1u, &Handle);
    if ( v10 >= 0 )
    {
      v12 = *((_QWORD *)this + 2);
      v15 = *((_QWORD *)this + 1);
      v10 = DxgkSetIndependentFlipMode(Handle, (__int64)&v15, v12, 1, a2, a3, (__int64)a4, a5, (__int64)this + 536);
      if ( v10 < 0 )
      {
        ObCloseHandle(Handle, 0);
      }
      else
      {
        *((_QWORD *)this + 68) = Handle;
        *((_DWORD *)this + 96) = 1;
        *((_DWORD *)this + 154) = a3;
        *((_DWORD *)this + 155) = a2;
        memset((char *)this + 552, 0, 0x40uLL);
        for ( ; a3; a3 >>= 1 )
        {
          if ( (a3 & 1) != 0 )
          {
            v13 = v5++;
            *((_DWORD *)this + v13 + 138) = a4[v13];
          }
        }
      }
    }
  }
  return (unsigned int)v10;
}
