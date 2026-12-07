/*
 * XREFs of ?W32PidDCOwnerFast@XDCOBJ@@QEAAKXZ
 * Callers:
 *     GreSaveDCInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall XDCOBJ::W32PidDCOwnerFast(XDCOBJ *this)
{
  return *(_DWORD *)(HmgPentryFromPobjFast(*((_QWORD *)this + 2), *(_QWORD *)this) + 8) & 0xFFFFFFFE;
}
