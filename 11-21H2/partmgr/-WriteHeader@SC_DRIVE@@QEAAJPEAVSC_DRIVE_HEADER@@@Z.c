/*
 * XREFs of ?WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z @ 0x1C0005668
 * Callers:
 *     ?CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z @ 0x1C00059EC (-CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z.c)
 * Callees:
 *     ?Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z @ 0x1C0005750 (-Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1C000B8E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SC_DRIVE::WriteHeader(SC_DRIVE *this, struct SC_DRIVE_HEADER *a2)
{
  unsigned int v4; // esi
  unsigned __int8 *Pool2; // rax
  unsigned int v6; // r8d
  unsigned __int8 *v7; // rbp
  int v8; // esi
  unsigned __int8 *v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = 1 << *((_DWORD *)this + 60);
  Pool2 = (unsigned __int8 *)ExAllocatePool2(64LL, v4, 1833984851LL);
  v7 = Pool2;
  if ( Pool2 )
  {
    v10 = Pool2;
    SC_DRIVE_HEADER::Format(a2, &v10, v6);
    v8 = (*(__int64 (__fastcall **)(SC_DRIVE *, _QWORD, _QWORD, unsigned __int8 *))(*(_QWORD *)this + 64LL))(
           this,
           *((_QWORD *)this + 54),
           v4,
           v7);
    if ( v8 >= 0 )
    {
      *((_OWORD *)this + 29) = *(_OWORD *)a2;
      *((_OWORD *)this + 30) = *((_OWORD *)a2 + 1);
      *((_OWORD *)this + 31) = *((_OWORD *)a2 + 2);
      *((_OWORD *)this + 32) = *((_OWORD *)a2 + 3);
      *((_QWORD *)this + 66) = *((_QWORD *)a2 + 8);
    }
    ExFreePoolWithTag(v7, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v8;
}
