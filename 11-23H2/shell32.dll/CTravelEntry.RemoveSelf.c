/*
 * XREFs of ?RemoveSelf@CTravelEntry@@QEAAXXZ
 * Callers:
 *     ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z
 *     ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z
 * Callees:
 *     ?Release@CTravelEntry@@UEAAKXZ
 */

void __fastcall CTravelEntry::RemoveSelf(CTravelEntry *this)
{
  __int64 v1; // r8
  char *v2; // rdx

  v1 = *((_QWORD *)this + 16);
  v2 = (char *)this + 120;
  if ( v1 )
  {
    *(_QWORD *)(v1 + 120) = *(_QWORD *)v2;
  }
  if ( *(_QWORD *)v2 )
  {
    *(_QWORD *)(*(_QWORD *)v2 + 128LL) = *((_QWORD *)this + 16);
  }
  *(_QWORD *)v2 = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  CTravelEntry::Release(this);
}
