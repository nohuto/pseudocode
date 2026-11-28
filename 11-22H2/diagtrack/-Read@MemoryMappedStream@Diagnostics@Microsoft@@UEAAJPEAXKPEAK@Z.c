/*
 * XREFs of ?Read@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z @ 0x1800A7E50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?MapAccessExceptionFilter@MemoryMappedStream@Diagnostics@Microsoft@@CAJJPEBU_EXCEPTION_POINTERS@@PEBX_K_N@Z @ 0x18020EFB4 (-MapAccessExceptionFilter@MemoryMappedStream@Diagnostics@Microsoft@@CAJJPEBU_EXCEPTION_POINTERS@.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::Read(
        Microsoft::Diagnostics::MemoryMappedStream *this,
        void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned __int64 v5; // rdi
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rdx

  v5 = a3;
  v8 = 0LL;
  if ( a4 )
    *a4 = 0;
  v9 = *((_QWORD *)this + 3);
  if ( v9 < *((_QWORD *)this + 2) )
    v8 = *((_QWORD *)this + 2) - v9;
  if ( v8 < v5 )
    LODWORD(v5) = v8;
  if ( !(_DWORD)v5 )
    return 1LL;
  memcpy_0(a2, (const void *)(v9 + *((_QWORD *)this + 1)), (unsigned int)v5);
  *((_QWORD *)this + 3) += (unsigned int)v5;
  if ( a4 )
    *a4 = v5;
  return 0LL;
}
