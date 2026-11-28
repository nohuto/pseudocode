/*
 * XREFs of ?_InitRecycleBin@CBitBucket@@AEAAJXZ @ 0x180078C78
 * Callers:
 *     ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180078ABC (-CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBitBucket::_InitRecycleBin(void **this)
{
  HRESULT Instance; // ebx
  _QWORD *v2; // rdi

  Instance = 0;
  v2 = this + 18;
  if ( !this[18] )
  {
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_RecycleBinManager,
                 0LL,
                 &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
                 this + 18);
    if ( Instance >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 168LL))(*v2);
  }
  return (unsigned int)Instance;
}
