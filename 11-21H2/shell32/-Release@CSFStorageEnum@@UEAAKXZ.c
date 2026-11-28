/*
 * XREFs of ?Release@CSFStorageEnum@@UEAAKXZ @ 0x18050C2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CSFStorageEnum@@IEAA@XZ @ 0x18050BE8C (--1CSFStorageEnum@@IEAA@XZ.c)
 */

__int64 __fastcall CSFStorageEnum::Release(CSFStorageEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CSFStorageEnum::~CSFStorageEnum(this);
    operator delete(this);
  }
  return v2;
}
