/*
 * XREFs of ??0SC_DRIVE@@QEAA@XZ @ 0x1C0007370
 * Callers:
 *     ??0PM_DRIVE@@QEAA@XZ @ 0x1C001F4B0 (--0PM_DRIVE@@QEAA@XZ.c)
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ @ 0x1C0009860 (--0SC_DISK@@QEAA@XZ.c)
 *     memset @ 0x1C000BC00 (memset.c)
 */

SC_DRIVE *__fastcall SC_DRIVE::SC_DRIVE(SC_DRIVE *this)
{
  SC_DRIVE *result; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  _OWORD v6[5]; // [rsp+20h] [rbp-58h] BYREF

  SC_DISK::SC_DISK(this);
  *(_QWORD *)this = &SC_DRIVE::`vftable';
  *((_WORD *)this + 188) = 0;
  *((_BYTE *)this + 379) = 0;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *(GUID *)((char *)this + 380) = GUID_NULL;
  *((_QWORD *)this + 52) = 0LL;
  *((_DWORD *)this + 106) = 0;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  memset(v6, 0, 0x48uLL);
  result = this;
  v3 = v6[1];
  *((_OWORD *)this + 29) = v6[0];
  *((_QWORD *)this + 67) = 0LL;
  v4 = v6[2];
  *((_OWORD *)this + 30) = v3;
  *((_BYTE *)this + 544) = 0;
  v5 = v6[3];
  *((_OWORD *)this + 31) = v4;
  *((_QWORD *)this + 69) = 0LL;
  *(_QWORD *)&v4 = *(_QWORD *)&v6[4];
  *((_OWORD *)this + 32) = v5;
  *((_QWORD *)this + 66) = v4;
  *((_DWORD *)this + 137) = 0;
  return result;
}
