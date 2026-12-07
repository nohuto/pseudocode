/*
 * XREFs of ??1CCpuMemoryBuffer@@UEAA@XZ
 * Callers:
 *     ??_ECCpuMemoryBuffer@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCCpuMemoryBufferFactory@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AERTFree@@YAXPEAX0@Z
 */

void __fastcall CCpuMemoryBuffer::~CCpuMemoryBuffer(CCpuMemoryBuffer *this, volatile int *a2, __int64 a3)
{
  void *v4; // rcx

  *(_QWORD *)this = &CCpuMemoryBuffer::`vftable';
  v4 = (void *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    AERTFree(v4, *(PVOID *)(*((_QWORD *)this + 2) + 16LL), a3);
  }
  wil::com_ptr_t<CCpuMemoryBufferFactory,wil::err_returncode_policy>::~com_ptr_t<CCpuMemoryBufferFactory,wil::err_returncode_policy>(
    (__int64 *)this + 2,
    a2);
  *((_DWORD *)this + 3) = -1073741823;
}
