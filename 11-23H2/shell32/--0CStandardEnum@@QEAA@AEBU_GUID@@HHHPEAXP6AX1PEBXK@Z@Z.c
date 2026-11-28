/*
 * XREFs of ??0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z @ 0x18064D214
 * Callers:
 *     ?Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z @ 0x18064D3D0 (-Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z.c)
 *     ?CreateInstance_IEnumConnectionPoints@@YAJPEAPEAUIEnumConnectionPoints@@KZZ @ 0x18064D4C8 (-CreateInstance_IEnumConnectionPoints@@YAJPEAPEAUIEnumConnectionPoints@@KZZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0IEnumGeneric@@QEAA@XZ @ 0x18064D2D8 (--0IEnumGeneric@@QEAA@XZ.c)
 */

CStandardEnum *__fastcall CStandardEnum::CStandardEnum(
        CStandardEnum *this,
        const struct _GUID *a2,
        int a3,
        int a4,
        int a5,
        void *a6,
        void (*a7)(void *, const void *, unsigned int))
{
  __int128 v11; // xmm0
  int v12; // ebx
  __int64 v13; // rcx

  IEnumGeneric::IEnumGeneric(this);
  *(_QWORD *)this = &CStandardEnum::`vftable';
  *((_DWORD *)this + 2) = 1;
  v11 = (__int128)*a2;
  v12 = 0;
  *((_DWORD *)this + 8) = a5;
  *((_QWORD *)this + 8) = a7;
  *((_DWORD *)this + 7) = a4;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = a3;
  *((_QWORD *)this + 6) = a6;
  *((_QWORD *)this + 7) = 0LL;
  *(_OWORD *)((char *)this + 12) = v11;
  if ( a3 && a6 && a4 > 0 )
  {
    do
    {
      v13 = *(_QWORD *)(*((_DWORD *)this + 8) * v12 + *((_QWORD *)this + 6));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      ++v12;
    }
    while ( v12 < *((_DWORD *)this + 7) );
  }
  return this;
}
